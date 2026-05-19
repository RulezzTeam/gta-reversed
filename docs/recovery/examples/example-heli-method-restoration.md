# Example: Restoring `CHeli::FindSwatPositionRelativeToHeli` (`0x6C4760`)

This walkthrough applies the [11-step Workflow](../workflow.md) to a single method end-to-end. The method computes the world position of a SWAT trooper relative to a helicopter (for rope-down spawning).

> **Note**: code snippets here are minimal illustrations of *what each step produces*, not full reproductions. Read the actual `code.c` / `method.md` for full bodies.

## Step 1: Identify the target

We scan `source/game_sa/Entity/Vehicle/Heli.cpp` for binary-backed calls:

```
Grep -nE '\)\)\s*0x[0-9A-Fa-f]+\s*\(' source/game_sa/Entity/Vehicle/Heli.cpp
Grep -n 'plugin::Call' source/game_sa/Entity/Vehicle/Heli.cpp
```

In a hypothetical caller (e.g. inside `CHeli::SendDownSwat`) we see:

```cpp
CVector result;
((void(__thiscall*)(CHeli*, CVector*, int32))0x6C4760)(this, &result, swatNumber);
```

This is pattern #5 from the [Address Lookup Guide](../address-lookup-guide.md) (raw `__thiscall` cast).

## Step 2: Extract the address

`0x6C4760` — literal between `))` and `(this, ...)`.

## Step 3: Resolve in Windows

```
Glob "reversed/gta_sa_exe/functions/*_0x6c4760/method.md"
```

This finds `reversed/gta_sa_exe/functions/CHeli_FindSwatPositionRelativeToHeli_0x6c4760/`.

Open `method.md`. Confirm:
- **Qualified name**: `CHeli::FindSwatPositionRelativeToHeli`
- **Signature**: takes `CHeli*` (this), `CVector*` (out position), `int32` (swat index)
- **Return**: void
- **Instruction count**: ~80
- **Calls**: `CHeli::Get*`, `CVector` math operators, `CMatrix::ApplyTo*`

Open `code.c` to see the decompiled body.

## Step 4: Resolve in Android

```
Glob "libGTASA/functions/CHeli_FindSwatPositionRelativeToHeli_*/code.c"
```

Open the Android `code.c`. Extract DWARF names:
- Parameter 1: `CHeli* this`
- Parameter 2: `CVector* position` (or similar)
- Parameter 3: `int32 swatIndex`
- Local variables: names readable from DWARF, mapping to the offset-based variables in Windows.

## Step 5: Check types

The method uses `CVector` and `CMatrix`. Both are project types:
- `source/game_sa/Core/Vector.h`
- `source/game_sa/Core/Matrix.h`

No new types needed.

## Step 6: Check globals

Scanning `code.c` for `*(...*)0x...` accesses — for this particular method, the globals are accessed via `this->m_matrix` (the heli's transform), which is already a known field. No new memory references needed.

If we found one, we'd check `libGTASA/global_variables/` and add a memory reference per [memory-references-restoration.md](../memory-references-restoration.md).

## Step 7: Restore — 1st pass (direct port)

Write the implementation in `source/game_sa/Entity/Vehicle/Heli.cpp`:

```cpp
// 0x6C4760
void CHeli::FindSwatPositionRelativeToHeli(CVector& outPosition, int32 swatIndex) {
    // Body that 1:1 mirrors the Windows code.c:
    //   - Compute local offset based on swatIndex (e.g. switch / lookup table).
    //   - Apply the heli's matrix to convert local → world.
    //   - Store result in outPosition.
}
```

Keep branches, lookup values, and call order identical to Windows.

## Step 8: Modernize — 2nd pass

Apply modernization where safe:

- Magic numbers (e.g. `0`, `1`, `2`, `3` for swat indices) — fine, they're loop indices.
- A local lookup table (4 offset positions) — convert to `constexpr std::array<CVector, 4>`.
- The `int32 swatIndex` — keep as-is (matches header).

After modernization, the body looks like:

```cpp
void CHeli::FindSwatPositionRelativeToHeli(CVector& outPosition, int32 swatIndex) {
    constexpr std::array<CVector, 4> LOCAL_OFFSETS = {
        CVector{ 1.0f,  1.0f, 0.0f},
        CVector{-1.0f,  1.0f, 0.0f},
        CVector{ 1.0f, -1.0f, 0.0f},
        CVector{-1.0f, -1.0f, 0.0f}
    };
    assert(swatIndex >= 0 && swatIndex < static_cast<int32>(LOCAL_OFFSETS.size()));

    auto local = LOCAL_OFFSETS[swatIndex];
    outPosition = m_matrix * local;  // or whatever the project's transform op is
}
```

(Use the actual offsets / formula from the decompilation — the above is illustrative.)

## Step 9: Replace callers

The original call site:

```cpp
((void(__thiscall*)(CHeli*, CVector*, int32))0x6C4760)(this, &result, swatNumber);
```

becomes:

```cpp
FindSwatPositionRelativeToHeli(result, swatNumber);
```

We `Grep -rn "0x6C4760\|0x6c4760" source/` to find any other callers (there's typically just one for a helper like this) and update each.

## Step 10: Hook registration

In `CHeli::InjectHooks()`:

```cpp
void CHeli::InjectHooks() {
    RH_ScopedVirtualClass(CHeli, 0x871680, 71);
    RH_ScopedCategory("Vehicle");
    // ... existing registrations ...
    RH_ScopedInstall(FindSwatPositionRelativeToHeli, 0x6C4760);
    // ...
}
```

(In the actual codebase, this hook may already be present — confirm by reading `Heli.cpp`'s `InjectHooks()`.)

## Step 11: Verify

```
cmake --build build --config Debug --target gta_reversed
```

If the build passes, run the `recovery-validator`:

```
Agent(subagent_type="recovery-validator",
      prompt="Validate source/game_sa/Entity/Vehicle/Heli.cpp focusing on FindSwatPositionRelativeToHeli at 0x6C4760.")
```

Expected report: PASS, hook registered, no remaining `plugin::Call*` or raw casts to `0x6C4760`.

In-game test: trigger a police helicopter response, observe SWAT troopers spawning at the four corners of the heli.

## Recap

| Step | Output |
| ---- | ------ |
| 1 | Found call at `Heli.cpp:NNN` |
| 2 | Address `0x6C4760` |
| 3 | Windows decompilation at `reversed/gta_sa_exe/functions/CHeli_FindSwatPositionRelativeToHeli_0x6c4760/` |
| 4 | Android decompilation at `libGTASA/functions/CHeli_FindSwatPositionRelativeToHeli_*/` |
| 5 | Types `CVector`, `CMatrix` (already available) |
| 6 | No new memory references |
| 7 | Direct port written |
| 8 | Local offsets → `constexpr std::array` |
| 9 | Caller updated |
| 10 | `RH_ScopedInstall(FindSwatPositionRelativeToHeli, 0x6C4760)` |
| 11 | Build passes; validator passes; SWAT rope-down visually correct |

## See also

- [Workflow](../workflow.md) — the canonical 11-step process.
- [Address Lookup Guide](../address-lookup-guide.md) — extended details on Steps 3-4.
- [Plugin Call Replacement Example](example-plugin-call-replacement.md) — focuses on Step 9.
