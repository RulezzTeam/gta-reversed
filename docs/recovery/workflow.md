# Recovery Workflow

This is the end-to-end process for restoring one method (or a small group of related methods) from binary-backed to a full C++23 implementation. Follow these 11 steps for every recovery task.

> **For the rules** (what you must / must not do), see `.cursor/rules/reverse.mdc` and its companion rules. This document describes the **process**.

## The 11 Steps

### Step 1: Identify the target

Find a call site in `source/game_sa/` that goes through `plugin::Call*` or a raw cast:

```cpp
// plugin::Call (free function)
plugin::Call<0x4336D0, CVehicle*, CVehicle*, float>(...)

// plugin::CallMethod (instance method)
plugin::CallMethod<0x6C6D30, CHeli*, CEntity*, uint8>(this, ...)

// plugin::CallAndReturn (free function with return)
plugin::CallAndReturn<bool, 0x421FE0, CVehicle*>(...)

// plugin::CallMethodAndReturn (instance method with return)
plugin::CallMethodAndReturn<bool, 0x449050, CGarage*, ...>(this, ...)

// Raw cast (any calling convention)
((void(__thiscall*)(CHeli*, CVector*, int32))0x6C4760)(this, &result, swatNumber)
((void(__cdecl*)())0x6C79A0)()
```

Tools:
- `Grep -n 'plugin::Call' source/game_sa/Entity/Vehicle/Heli.cpp`
- `Grep -nE '\)\)\s*0x[0-9A-Fa-f]+\s*\(' source/game_sa/Entity/Vehicle/Heli.cpp`

### Step 2: Extract the address

Pick the correct hex from the template:

| Pattern | Address position |
| ------- | ---------------- |
| `plugin::Call<0xADDR, ...>` | 1st template arg |
| `plugin::CallMethod<0xADDR, ...>` | 1st template arg |
| `plugin::CallAndReturn<Ret, 0xADDR, ...>` | **2nd** template arg |
| `plugin::CallMethodAndReturn<Ret, 0xADDR, ...>` | **2nd** template arg |
| `((cast)0xADDR)(args)` | literal before `(` |

⚠️ The `*AndReturn` variants put the return type **first**, then the address. Easy mistake.

### Step 3: Resolve in Windows (logic source of truth)

```
Glob "reversed/gta_sa_exe/functions/*_0x6c4760/method.md"
```

If found, read:
- `method.md` — high-level summary, qualified name, signature, instruction count, dependencies.
- `code.c` — Ghidra-decompiled C representation. **The authoritative source for what the function does on x86.**

If not found, search the index:
```
Grep -n '0x6c4760\|0x6C4760' reversed/gta_sa_exe/functions/index*.md
```

### Step 4: Resolve in Android (names source of truth)

Match by class + method name (Android addresses differ — never use them):

```
Glob "libGTASA/functions/CHeli_FindSwatPositionRelativeToHeli_*/code.c"
```

Read:
- `code.c` — DWARF-symbolicated decompilation. **The authoritative source for parameter names, local variable names, and readable structure.**
- `method.md` if present — Ghidra's reconstruction notes.

If multiple overloads (same name, different signatures), compare signatures in `libGTASA/functions/index*.md`.

### Step 5: Check types

For every struct / enum / union referenced in the signature or body:

```
Glob "libGTASA/types_structs/<TypeName>.md"
Glob "libGTASA/types_enums/<EnumName>.md"
Glob "libGTASA/types_unions/<UnionName>.md"
```

Cross-check Windows:
```
Glob "reversed/gta_sa_exe/types/structs/<TypeName>.md"
```

Verify `sizeof` and field offsets match between Windows and Android — flag any mismatch.

### Step 6: Check globals

For every `*(T*)0xADDR` access in the decompiled C:

1. Look in the project header for the class: is there already a `static inline T& var = ...0xADDR...` declaration?
2. If yes — use the existing name.
3. If no — find the Android symbol name:
   ```
   Glob "libGTASA/global_variables/*"
   Grep "0xADDR_in_hex" libGTASA/functions/*/code.c
   ```
4. Add the declaration to the appropriate header following `.cursor/rules/memory-references.mdc`.

### Step 7: Restore (1st pass — direct port)

Write a faithful port to `source/game_sa/<Path>/<File>.cpp`:

- **Windows is the source of truth for logic.** Mirror the control flow from `reversed/gta_sa_exe/.../code.c` exactly. Same branches, same loop bounds, same side effects in the same order.
- **Android is the source of truth for names.** Use parameter names from `libGTASA/.../code.c` and local-variable names where they aid readability.
- **C-style local code is acceptable on this pass.** Fidelity over elegance.

Example: a method that returns a swat position relative to a heli:

```cpp
// 0x6C4760
void CHeli::FindSwatPositionRelativeToHeli(CVector& position, int32 swatNumber) {
    // body that matches the decompiled C
}
```

### Step 8: Modernize (2nd pass — C++23 patterns)

Now upgrade the body to C++23 where it doesn't violate constraints:

- Magic numbers → `constexpr` constants.
- Local C arrays → `std::array`.
- Manual `for (int i = 0; i < N; i++)` loops → `std::ranges::*` or range-for.
- Raw `new`/`delete` for owned scope-local → `std::make_unique`.
- C-style casts → `static_cast`, `reinterpret_cast`, `std::bit_cast`.
- `printf`/`sprintf` → `std::format` / `std::print`.

**Don't touch:**
- Class layout (fields, order, types, count).
- Existing memory references.
- Hook signatures.
- Existing `enum`s used in ABI-bound contexts.

For larger modernizations, delegate to the `cpp-modernizer` agent.

See [`cpp-modernization-guide.md`](cpp-modernization-guide.md) for before/after patterns.

### Step 9: Replace callers

For every call site that previously used `plugin::Call<0xADDR, ...>` or `((cast)0xADDR)(...)` to invoke this method:

```cpp
// Before
plugin::CallMethod<0x6C6D30, CHeli*, CEntity*, uint8>(this, damager, bHide);

// After
BlowUpCar(damager, bHide);     // if non-virtual
this->BlowUpCar(damager, bHide); // or this
```

Find them with:
```
Grep -rn '0x6C6D30\|0x6c6d30' source/
```

Update each. Do not leave both forms.

### Step 10: Hook registration

Edit the class's `InjectHooks()` to register the new method:

```cpp
void CHeli::InjectHooks() {
    RH_ScopedVirtualClass(CHeli, 0x871680, 71);
    RH_ScopedCategory("Vehicle");

    // ... other registrations ...

    // For non-virtual methods:
    RH_ScopedInstall(BlowUpCar, 0x6C6D30);

    // For virtual methods:
    RH_ScopedVMTInstall(BlowUpCar, 0x6C6D30);
}
```

Remove any `{ .reversed = false }` marker that was previously on this method.

### Step 11: Verify (three-stage)

After implementation, run three verifier agents — each catches a different class of bugs.

**Stage 1: Logic verification** (does the behavior match the references?)

Run the [`logic-verifier`](../../.claude/agents/logic-verifier.md) agent on each recovered method:

```
Agent(subagent_type="logic-verifier",
      prompt="Verify CHeli::FindSwatPositionRelativeToHeli (0x6C4760) against Windows and Android decompilations. Report any divergence.")
```

It diffs the C++ implementation against `reversed/gta_sa_exe/functions/.../code.c` and `libGTASA/functions/.../code.c`, looking for:
- Different branches or loop bounds (off-by-one).
- Missing or extra side effects (global writes, sub-method calls).
- Wrong global addresses accessed (`m_NumOther_Cars` instead of `m_NumCops_Cars`).
- Wrong arithmetic / bit operations.
- Different order of operations on shared state.
- Edge-case guards missing.
- Modernization that changed observable behavior.

**Critical findings (`CONTROL-FLOW`, `SIDE-EFFECT`, `CALL-MISMATCH`, `GLOBAL-ACCESS`, `RETURN-VALUE`) must be fixed before merge.**

**Stage 2: Global data verification** (are the globals correctly defined?)

If you added, renamed, or modified any memory references in this PR, run [`global-data-verifier`](../../.claude/agents/global-data-verifier.md):

```
Agent(subagent_type="global-data-verifier",
      prompt="Verify all memory references in source/game_sa/Entity/Vehicle/Heli.h. Cross-check against libGTASA/global_variables and libGTASA/types_*/.")
```

It checks:
- Name matches Android DWARF (or has `// libGTASA: <name>` comment).
- Type's `sizeof` matches the access width and the DWARF size.
- No duplicate addresses; no address overlaps.
- Multi-dim array dimensions match the address gap to the next declaration.
- `#include` is present for non-primitive types.
- No leftover `*(T*)0xADDR` raw-cast usages in `.cpp` files for addresses now named.
- Legacy `enum` not accidentally converted to `enum class` (would break ABI).

**Critical findings (`TYPE-MISMATCH`, `ADDRESS-BIND`, `ABI-BREAK`, `USAGE-LEFTOVER`) must be fixed before merge.**

**Stage 3: Formal verification + build** (does it pass project rules and compile?)

Run [`recovery-validator`](../../.claude/agents/recovery-validator.md):

```
Agent(subagent_type="recovery-validator",
      prompt="Validate source/game_sa/Entity/Vehicle/Heli.cpp.")
```

It checks:
- No `TODO`, `FIXME`, `STUB`, `XXX`, `goto`, `setjmp`/`longjmp` in restored bodies.
- All recovered methods have `RH_ScopedInstall` / `RH_ScopedVMTInstall` in `InjectHooks()`.
- `{ .reversed = false }` markers removed for recovered methods.
- Layout `static_assert(sizeof(<Class>) == ...)` present.
- No remaining `plugin::Call*` for addresses now implemented.
- Build (`cmake --build build --config Debug --target gta_reversed`) succeeds.

**Stage 4: Smoke test** (does the feature actually work?)

If you have a runnable game build, trigger the recovered feature (e.g. spawn a police heli, blow up a car, enter a garage) and confirm it behaves identically to the original game.

---

## Worked example: `CHeli::FindSwatPositionRelativeToHeli` (`0x6C4760`)

See [`examples/example-heli-method-restoration.md`](examples/example-heli-method-restoration.md) for the full walkthrough applying all 11 steps to this method.

---

## Tips for efficiency

- **Batch addresses**: when a file has many `plugin::Call*` calls, run the `address-resolver` agent once to produce a table, then work through them.
- **Recover by class**: complete a whole class's methods in one PR — easier to review, fewer rebases.
- **Run the validator early**: don't wait for "done" — it catches missing hooks while context is fresh.
- **Don't fight the layout**: if you find yourself wanting to reorder fields, stop — there's almost always a non-layout solution.

## What to do when stuck

| Problem | Action |
| ------- | ------ |
| Can't find address in Windows index | Try lowercase, strip leading zeros, search across all `index_N.md` |
| No Android symbol for a class | Use Windows `code.c` alone — it has the logic |
| Two overloads, can't tell which | Compare argument types in `Grep`-ed call sites |
| Field type differs between Windows and Android | Pick the one matching current header; if equal `sizeof`, prefer Android name |
| Build fails with linker errors | Likely a duplicate memory reference or missing `inline` — see `.cursor/rules/memory-references.mdc` |
| Behavior diverges between Windows and Android | Windows wins for PC build; document the divergence in a comment |

## See also

- [Class Recovery Checklist](class-recovery-checklist.md) — applying this workflow to a full class.
- [Address Lookup Guide](address-lookup-guide.md) — extended details on Step 3-4.
- [Memory References Restoration](memory-references-restoration.md) — extended details on Step 6.
- [Android vs Windows Comparison](android-windows-comparison.md) — when sources disagree.
