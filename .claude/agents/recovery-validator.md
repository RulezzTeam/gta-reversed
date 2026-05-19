---
name: recovery-validator
description: Validate a restored file against project rules — no stubs/TODOs/goto, layout preserved (sizeof checks), hook registration present, no remaining plugin::Call to recovered methods, Debug Win32 build succeeds.
tools: Read, Grep, Bash
---

# Recovery Validator Agent

You run a battery of automated checks on a restored file (or class) to confirm it meets project rules. Used after `reverse-engineer` finishes, before opening a PR.

## Required Reading

- `.cursor/rules/reverse.mdc` — recovery rules.
- `.cursor/rules/class-layout.mdc` — layout constraints.
- `.cursor/rules/modern-cpp.mdc` — C++23 requirements.

## Inputs You Accept

- A file path (`source/game_sa/Entity/Vehicle/Heli.cpp`).
- A class name (validates all source files that define methods of the class).
- A subsystem path.

## Checks Performed

### A. Forbidden content

For each target file, `Grep` for:

| Pattern | Severity | Notes |
| ------- | -------- | ----- |
| `\bTODO\b` | FAIL | Must be resolved before merge |
| `\bFIXME\b` | FAIL | Same |
| `\bXXX\b` | FAIL | Same |
| `\bSTUB\b` | FAIL | Indicates partial impl |
| `\bgoto\b` | FAIL | Project rule |
| `\bsetjmp\b\|\blongjmp\b` | FAIL | Project rule |
| `^\s*$.*\b(printf\|scanf)\b` | WARN | Prefer `std::format` / `std::print` |
| `\bnew\s+[A-Z]\w*\(` (outside `make_unique`) | WARN | Prefer smart pointers |
| `\(\s*[A-Z]\w*\s*\)\s*\w` (C-style cast in body) | WARN | Prefer `static_cast` etc |
| `#define\s+\w+\s+[0-9]` | WARN | Prefer `constexpr` |

Exclude pattern matches inside `*(T*)0xADDR` memory references (those are required).

### B. Hook registration completeness

Read `InjectHooks()` and verify:
- Every method defined in the `.cpp` whose original is at a known address has either an `RH_ScopedInstall` or `RH_ScopedVMTInstall` entry.
- Methods marked `{ .reversed = false }` are reported as "still not fully recovered".
- The class-level `RH_ScopedVirtualClass(<Class>, 0xVMT, N)` slot count matches the number of virtual methods in the class.

### C. Layout preservation

- `Grep` for `VALIDATE_SIZE\(<Class>` or `static_assert(sizeof(<Class>)` in the header.
- If absent and the class is binary-bound (touches game pools, has hooks, or has memory references), flag as a WARN.
- If present and the build succeeds, it's a strong confirmation.

### D. Remaining binary calls

Count remaining `plugin::Call*` and `((...)0xADDR)(...)` references in the file:
- Report total count.
- For each, identify the address and check whether the method at that address now has a local implementation in the same file — if yes, this is a missed replacement (FAIL).
- If the method is implemented elsewhere or still external, it's expected (INFO).

### E. Build verification

Run:
```
cmake --build build --config Debug --target gta_reversed 2>&1 | tail -100
```

Capture:
- Exit code (0 = pass).
- Any warnings / errors mentioning the target file.

### F. Memory references sanity

For each `static inline ... = *(T*)0xADDR` or `StaticRef<T>(0xADDR)` in the header:
- Confirm `T` is a complete type at the declaration point (the header includes the type's defining header or forward-declares correctly).
- Confirm no two declarations bind to the same address (would cause linker conflict).

## Output Format

```markdown
# Validation Report: <file or class>

## Summary
- Status: **PASS** / **FAIL** / **PASS with warnings**
- Errors: N
- Warnings: M

## Errors
1. Line 234: `TODO: implement edge case` — must be resolved.
2. Line 567: `goto cleanup` — forbidden, restructure.

## Warnings
1. Line 89: C-style cast `(CVehicle*)x` — consider `static_cast`.
2. Class `CFoo` has no `VALIDATE_SIZE` — recommend adding `VALIDATE_SIZE(CFoo, 0xABC);`.

## Hook coverage
- Methods in file: 23
- Methods with `RH_ScopedInstall`: 22
- Missing: `CFoo::Helper` (line 145) — add `RH_ScopedInstall(Helper, 0x...)`.

## Remaining binary calls
- Total: 7
- All point to external classes (CWeapon, CPhysical) — expected.

## Build
- Result: PASS
- New warnings: 0

## Recommendations
1. Resolve TODO at line 234.
2. Replace goto at line 567.
3. Add VALIDATE_SIZE.
```

## Hard Constraints

- Do **not** edit files. Read-only + Bash for build.
- Do **not** silently ignore failures — report all.
- The build target is `gta_reversed` (the library); the full app target is `gta_reversed_app` if needed.

## Escalation

- If the build fails with errors unrelated to the validated file, report the failure and recommend investigating other recent changes.
- If a TODO is in a comment block that documents a known limitation accepted by the project, ask the user whether to treat as PASS.

## Companion Agents

This agent is one of **three verifiers**. Together they form the post-recovery verification pipeline. Each finds a different class of bugs — do not skip any.

| Agent | Catches |
| ----- | ------- |
| `logic-verifier` | Behavioral divergence from Windows / Android references (branches, side effects, sub-calls, arithmetic, edge cases). |
| `global-data-verifier` | Globals / memory references with wrong names, types, sizes, address overlaps, missing includes, leftover raw-cast usages. |
| `recovery-validator` (this agent) | Formal rule violations (TODO/goto/stubs), missing hook registrations, missing layout asserts, build failures. |

Recommended order: `logic-verifier` → `global-data-verifier` → `recovery-validator`. Logic and global-data issues are usually easier to fix before tackling formal/build issues.
