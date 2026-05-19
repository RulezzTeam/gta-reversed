# Android vs Windows Comparison Guide

The project relies on two decompiled sources:

- **Windows (`reversed/gta_sa_exe/`)** — the target platform's actual binary. Authoritative for **x86 logic and behavior**.
- **Android (`libGTASA/`)** — has DWARF debug symbols (original names of classes, methods, fields, parameters, locals). Authoritative for **names and readability**.

This guide describes how to use both effectively and what to do when they disagree.

## The Rule of Two Sources

| Question | Source |
| -------- | ------ |
| What does the function do? | **Windows** `code.c` |
| What are the parameters called? | **Android** `code.c` |
| What are the local variables called? | **Android** `code.c` |
| What is the field's real name? | **Android** `classes/<Class>.md` or `code.c` |
| What is the field's type? | Check both; prefer current header type if equal `sizeof` |
| What is the vtable slot order? | Check both; they should match |
| What is the global's symbol name? | **Android** `global_variables/` |
| What addresses to use in `RH_ScopedInstall`? | **Windows** (project hooks the Windows binary) |
| What instruction set details? | **Windows** (x86; Android is ARM) |

Whenever you write recovered C++:

```cpp
// 0x6C4760  ← Windows address
void CHeli::FindSwatPositionRelativeToHeli(  // ← name from Android
    CVector& position,                        // ← name from Android
    int32    swatNumber                       // ← name from Android
) {
    // ← logic from Windows code.c
    // ← variable names where possible from Android code.c
}
```

## What May Differ Between Sources

### 1. Addresses — always different
- Windows uses an absolute address in `gta_sa.exe`'s image (e.g. `0x6C4760`).
- Android uses an offset inside `libGTASA.so` (e.g. `0x7945ec`).
- Never compare across platforms by address.

### 2. Field names — may differ
- Android symbol: `numOtherCars`.
- Windows decompilation: just `*(float*)0xC0BC30` (no symbol).
- Project header: `m_NumOther_Cars` (legacy naming).
- **Rule**: keep the project header's name; add `// libGTASA: numOtherCars` comment if the Android name differs.

### 3. Field types — may differ in narrow cases
- Same `sizeof`, different type (e.g. `int32` ↔ `float`).
- **Rule**: match the project header. If equal size, the type doesn't matter for layout; choose whatever makes semantic use clearer.

### 4. Platform-specific code
- Android has JNI bridges, OpenGL ES, ARM-specific intrinsics.
- Windows has D3D9 / DirectInput / DirectSound, x86 SIMD intrinsics.
- **Rule**: skip platform-specific code from the wrong platform. For PC build, take the Windows version.

### 5. Logic divergence
- Sometimes Android has a fix or workaround Windows lacks (or vice versa).
- **Rule**: take the Windows logic for behavioral parity with the original PC game. Document the divergence in a code comment:
  ```cpp
  // libGTASA differs: also clamps to [0, 100] before the branch.
  // We follow the Windows code for PC compatibility.
  ```

### 6. Struct field offsets
- For 32-bit Windows vs 32-bit Android ARM, alignment rules usually agree — but not always for `double` and large unions.
- **Rule**: project headers use Windows layout (we hook into a Windows binary). Trust the `static_assert(sizeof(...))` in the project header.

## Comparison Procedure for a Class

To compare an entire class:

### Step 1: Enumerate Android methods

```
Glob "libGTASA/functions/CHeli_*/code.c"
```

Each folder represents one method. Collect names.

### Step 2: Enumerate Windows methods

```
Glob "reversed/gta_sa_exe/functions/CHeli_*/method.md"
```

(Or look in `reversed/gta_sa_exe/classes/CHeli/CHeli.md` if present.)

### Step 3: Compare lists

Build a table:

| Method | Windows? | Android? | In project header? | Notes |
| ------ | -------- | -------- | ------------------ | ----- |
| `BlowUpCar` | ✓ | ✓ | ✓ | both have it; check sig |
| `WindowsOnlyHelper` | ✓ | ✗ | ✓ | likely platform |
| `AndroidOnlyHelper` | ✗ | ✓ | ✗ | skip — not on PC |

### Step 4: Spot-check method bodies

Open both decompilations side by side for a few methods. Note:
- Identical structure → great, recovery is straightforward.
- Diverging branches → flag for closer reading.
- Different sub-function calls → may indicate the same logic with different inlining.

### Step 5: Compare fields

Open:
- `source/game_sa/Entity/Vehicle/Heli.h` — current project state.
- `reversed/gta_sa_exe/classes/CHeli/CHeli.md` — Windows class doc.
- `libGTASA/classes/CHeli.md` — Android class doc.

For each field, compare:
- Name (project vs Android — propose rename if `field_XXX`).
- Type (project vs Windows vs Android — flag mismatch).
- Offset (must match Windows; Android usually agrees).

### Step 6: Compare globals

For each `*(T*)0xADDR` in Windows `code.c` files for this class:
- Find the Android symbol via `libGTASA/global_variables/`.
- Add to the class header as a memory reference (see `memory-references-restoration.md`).

### Step 7: Compare vtable

If the class has virtual methods:
- Read the vtable section in `reversed/gta_sa_exe/classes/CHeli/CHeli.md`.
- Read `libGTASA/classes/CHeli.md` for the same.
- Slot order must match.
- The project's `RH_ScopedVirtualClass(<Class>, 0xVMTADDR, N_SLOTS)` confirms the slot count.

## Tooling

Delegate the entire comparison to the `android-windows-comparator` agent:

```
Agent("android-windows-comparator", "Produce a gap report for CHeli class. Compare methods, fields, globals, and vtable.")
```

The agent returns a structured report you can use to plan recovery work.

## Decision Tree for Disagreements

```
Source A says X, source B says Y. What do?
│
├─ Is it an address?                  → Use Windows. (We hook the Windows binary.)
├─ Is it logic / control flow?        → Use Windows (PC behavior).
├─ Is it a parameter / local name?    → Use Android (DWARF gives real names).
├─ Is it a field name?                → Use project header (existing convention); comment Android name.
├─ Is it a field type (same sizeof)?  → Use project header; document if Android differs.
├─ Is it a field type (different sizeof)? → STOP. Verify which is correct; never change sizeof.
├─ Is it platform-specific code?      → Use the platform that matches your build (Windows for PC).
└─ Is it vtable order?                → Both should match. If they don't, investigate carefully — Windows wins.
```

## Common Comparison Scenarios

### Scenario 1: Android has a method Windows doesn't

The method is likely Android-only (often touch input, JNI, OpenGL ES). Do **not** add it to the project — we don't run on Android, and adding it would mean an extra slot in the vtable, breaking layout.

### Scenario 2: Windows has a method Android doesn't

Likely Windows-only (often D3D9, DirectInput, Win32 file I/O). **Recover from Windows alone** — `code.c` is the only source.

### Scenario 3: Android symbol has clearer naming

```
Windows decompile: void FUN_006c5400(int param_1, int param_2);
Android code.c:    void CHeli::AdjustRotorSpeed(int targetRpm, int currentRpm);
```

→ The function is `CHeli::AdjustRotorSpeed`. Use the Android name. The address (`0x6c5400`) comes from Windows.

### Scenario 4: Same name, different bodies

If Windows `code.c` and Android `code.c` for the same method differ significantly:
1. Read both carefully.
2. Identify the specific divergence (a branch, an extra check, a different formula).
3. Use Windows for PC behavior.
4. Add a `// Note: libGTASA differs here — ...` comment for future maintainers.

### Scenario 5: Field renamed between platforms

```
Project header:   int32 m_nFlags;
Android symbol:   mState
```

Keep `m_nFlags`. Add comment:
```cpp
int32 m_nFlags; // libGTASA: mState
```

## See also

- `.cursor/rules/reverse.mdc` — overall recovery rules.
- [Workflow](workflow.md) — 11-step recovery process.
- [Address Lookup Guide](address-lookup-guide.md) — resolving addresses.
- [Memory References Restoration](memory-references-restoration.md) — globals from both sources.
