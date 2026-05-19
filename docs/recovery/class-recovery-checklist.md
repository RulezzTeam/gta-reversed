# Class Recovery Checklist

Use this checklist when restoring an entire class (a contained unit of recovery work — usually one PR). Apply the [Workflow](workflow.md) for each individual method; this list covers the class-wide concerns.

## Pre-flight

- [ ] Pick a class from `docs/recovery/windows_android_recovery_master_plan.md`. Prefer one with a clear scope (few external dependencies, contained file set).
- [ ] Confirm the class hasn't been claimed (search recent PRs / issues / `git log` for the class name).
- [ ] Open an issue using `task-template.md` to claim it.

## Inventory

- [ ] Read the project header(s): `source/game_sa/<Path>/<Class>.h` (and split headers if any).
- [ ] Read the project `.cpp`(s): `source/game_sa/<Path>/<Class>.cpp`.
- [ ] Read the Windows class doc: `reversed/gta_sa_exe/classes/<Class>/<Class>.md`.
- [ ] Read the Android class doc: `libGTASA/classes/<Class>.md`.
- [ ] List all methods of the class:
  - Windows: `Glob "reversed/gta_sa_exe/functions/<Class>_*/method.md"`.
  - Android: `Glob "libGTASA/functions/<Class>_*/code.c"`.
- [ ] List all binary-backed calls in `<Class>.cpp`:
  - `Grep -n 'plugin::Call' source/game_sa/<Path>/<Class>.cpp`.
  - `Grep -nE '\)\)\s*0x[0-9A-Fa-f]+\s*\(' source/game_sa/<Path>/<Class>.cpp`.
- [ ] Run `android-windows-comparator` agent to produce a gap report.

## Memory References

- [ ] List all `*(T*)0xADDR` and `StaticRef<T>(0xADDR)` declarations in the header.
- [ ] For each address, confirm the type matches Android symbol type (run `memory-ref-restorer` for the full list).
- [ ] Add any missing memory references (globals/statics accessed in methods but not yet declared as typed names).
- [ ] Update required `#include`s in the header.
- [ ] Replace raw-cast usages in other `.cpp` files with the typed name (Grep across `source/`).

## Method Recovery (per method)

For each method that is still binary-backed:

- [ ] Resolve the Windows address (see [Address Lookup Guide](address-lookup-guide.md)).
- [ ] Resolve the Android counterpart by name.
- [ ] Cross-reference types in `libGTASA/types_*`.
- [ ] Implement the method body (Step 7 of workflow).
- [ ] Modernize (Step 8).
- [ ] Replace `plugin::Call*` call sites in the project (Step 9).
- [ ] Register the hook in `InjectHooks()` (Step 10).
- [ ] Remove `{ .reversed = false }` if present.

## Class-Level Layout

- [ ] Verify `VALIDATE_SIZE(<Class>, 0xNNN)` is present in the header. If not, add it.
- [ ] Verify field order, types, and count are unchanged from the original.
- [ ] If the class has virtual methods, verify `RH_ScopedVirtualClass(<Class>, 0xVMTADDR, N_SLOTS)` matches the original vtable.
- [ ] Verify all `RH_ScopedVMTInstall` entries are in the right slot order.

## Build & Test

- [ ] Build Debug Win32: `cmake --build build --config Debug --target gta_reversed`.
- [ ] Fix any errors / warnings related to your changes.

## Post-Recovery Verification (mandatory — three stages)

### Stage 1: Logic verification

For each recovered method, run [`logic-verifier`](../../.claude/agents/logic-verifier.md):

- [ ] No `CONTROL-FLOW` findings (branches / loops match references).
- [ ] No `SIDE-EFFECT` findings (all global / member writes preserved in order).
- [ ] No `CALL-MISMATCH` findings (sub-calls match, with right arguments).
- [ ] No `GLOBAL-ACCESS` findings (right addresses, right access widths).
- [ ] No `RETURN-VALUE` findings (return values computed correctly in every path).
- [ ] No `EDGE-CASE` findings (null / range guards preserved).
- [ ] No `ARITHMETIC` findings (bit ops, casts, precedence preserved).
- [ ] `ORDER`, `MODERNIZATION-DRIFT`, `HIDDEN-ASSUMPTION` reviewed and documented if accepted.

### Stage 2: Global data verification

If memory references were touched, run [`global-data-verifier`](../../.claude/agents/global-data-verifier.md):

- [ ] No `ADDRESS-BIND` findings (no duplicate/overlapping addresses).
- [ ] No `NAME-DRIFT` findings without `// libGTASA: <name>` comment.
- [ ] No `TYPE-MISMATCH` findings (sizeof and access width agree).
- [ ] No `TYPE-WIDTH` findings (forbidden size changes).
- [ ] No `ARRAY-DIM` findings (multi-dim dimensions match address gaps).
- [ ] No `MISSING-INCLUDE` findings (all required headers included).
- [ ] No `CONST-VS-REF` findings (no accidental value-copies instead of references).
- [ ] No `LINKAGE` findings (`static inline` correct).
- [ ] No `ABI-BREAK` findings (legacy enums not converted to enum class).
- [ ] No `CROSS-SOURCE-DIFF` blockers (Windows and Android type info reconciled).
- [ ] No `USAGE-LEFTOVER` findings (no leftover raw-cast usages in `.cpp` files).

### Stage 3: Formal verification

Run [`recovery-validator`](../../.claude/agents/recovery-validator.md):

- [ ] No `TODO` / `FIXME` / `STUB` / `XXX` / `goto` / `setjmp` / `longjmp` in restored bodies.
- [ ] All recovered methods registered via `RH_ScopedInstall` / `RH_ScopedVMTInstall`.
- [ ] All `{ .reversed = false }` markers removed for recovered methods.
- [ ] `VALIDATE_SIZE(<Class>, ...)` present and passing.
- [ ] No remaining `plugin::Call*` for addresses now locally implemented.
- [ ] Build clean (no new warnings).

### Stage 4: In-game smoke test

- [ ] Trigger the recovered feature in-game and confirm behavior matches the original.

## Code Quality

- [ ] No `TODO`, `FIXME`, `STUB`, `XXX` in restored methods.
- [ ] No `goto`, `setjmp`/`longjmp`.
- [ ] No C-style casts in restored bodies (use `static_cast`, `reinterpret_cast`, `std::bit_cast`).
- [ ] No `printf`/`sprintf` in restored bodies (use `std::format` / `std::print`).
- [ ] No `NULL` (use `nullptr`).
- [ ] No raw `new`/`delete` for owned resources (use `std::make_unique` / RAII).
- [ ] No magic numbers in restored bodies (use `constexpr` constants).
- [ ] Loops over containers use range-based `for` or `rng::*` algorithms.
- [ ] Member functions that don't mutate are marked `const`.
- [ ] Functions returning a value of interest are marked `[[nodiscard]]`.
- [ ] All hooks are noexcept (or behave as if).

## Documentation

- [ ] Each non-obvious comment explains *why*, not *what*.
- [ ] Fields with different Android names carry `// libGTASA: <name>` comments.
- [ ] No "// added for X PR" or "// used by Y" — those rot.
- [ ] If a bug was fixed during recovery, mark with `notsa::bugfixes`.

## PR Submission

- [ ] Update `docs/ReversedClasses.md` if the class is now fully recovered.
- [ ] PR title: `Recover <Class>` (or `Recover <Class>::<Method>` for partial).
- [ ] PR body uses `task-template.md` structure.
- [ ] PR includes:
  - Summary of recovered methods.
  - List of memory references touched.
  - Validation output (build + validator).
  - Test notes.

## After Merge

- [ ] Confirm no regressions reported.
- [ ] Update any external trackers if the project uses them.

---

## Quick "Stuck" Reference

| You can't... | Try |
| ------------ | --- |
| Find a method's Windows address | Check `reversed/gta_sa_exe/classes/<Class>/<Class>.md` for the method list. |
| Find a method's Android counterpart | Try `Glob "libGTASA/functions/*<Method>*/code.c"` — may match by method name alone. |
| Match overloads | Compare argument types from the project header. |
| Understand a global | Grep for the address in both `reversed/` and `libGTASA/`; check `code.c` of any caller. |
| Build (linker error) | Likely duplicate memory reference; check for `static inline T& ... = ...0xADDR` in two headers. |
| Build (size mismatch error) | A layout change slipped in; revert the suspected change. |
| Match vtable slots | Both `reversed/.../classes/<Class>/<Class>.md` and `libGTASA/classes/<Class>.md` list the vtable; they should agree. |

## See also

- [Workflow](workflow.md) — per-method process.
- [Parallelization Strategy](parallelization-strategy.md) — how classes are divided among contributors.
- [Task Template](task-template.md) — PR/issue format.
