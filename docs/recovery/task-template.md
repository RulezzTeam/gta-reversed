# Task Template

Use this template to open a recovery issue and the matching pull request. Copy-paste, fill in, and submit.

---

## Issue Template

```markdown
# Recover <Class> (or <Class>::<Method>)

## Scope
- Class: `<Class>`
- Files involved:
  - `source/game_sa/<Path>/<Class>.h`
  - `source/game_sa/<Path>/<Class>.cpp`
  - (and any other files that contain call sites to be replaced)

## Inventory
- Binary-backed methods: N (list)
- Methods marked `{ .reversed = false }`: M (list)
- Memory references to add or rename: K
- Estimated PR size: small (< 200 LoC) / medium (< 800 LoC) / large (> 800 LoC)

## References
- Windows class doc: `reversed/gta_sa_exe/classes/<Class>/<Class>.md`
- Android class doc: `libGTASA/classes/<Class>.md`
- Master plan entry: `docs/recovery/windows_android_recovery_master_plan.md` line ~<NN>

## Claim
- Owner: @<your-handle>
- Target merge: <date>

## Dependencies
- Blocked by: (any other recovery work that must land first)
- Blocks: (any work waiting on this)
```

---

## Pull Request Template

```markdown
# Recover <Class>

## Summary

Restored N methods of `<Class>` from binary-backed (`plugin::Call*` / raw casts) to full C++23 implementations.

## Methods Recovered

| Method | Address | Type | Notes |
| ------ | ------- | ---- | ----- |
| `FindSwatPositionRelativeToHeli` | 0x6C4760 | non-virtual | |
| `BlowUpCar` | 0x6C6D30 | virtual (slot 47) | |
| `UpdateHelis` | 0x6C79A0 | static cdecl | |

## Memory References

Added / updated:

- `0xC0BC30` → `CPopCycle::m_NumOther_Cars` (float) — added
- `0xC0BC64` → `CPopCycle::m_pCurrZone` (`CZone*`) — name from libGTASA: `currentZone`
- (etc.)

## Files Changed

- `source/game_sa/Entity/Vehicle/Heli.cpp` — implementation + `InjectHooks()`.
- `source/game_sa/Entity/Vehicle/Heli.h` — header (if any).
- `source/game_sa/<caller-file>.cpp` — replaced `plugin::Call*` usages.

## Modernization Applied

- Magic numbers → `constexpr`: `SWAT_MAX_POSITIONS`, `HELI_BLADE_SPEED_MAX`.
- Local C arrays → `std::array` in `FindSwatPositionRelativeToHeli`.
- Manual loops → `rng::for_each` in `UpdateHelis`.
- C-style casts → `static_cast`.

## Constraints Verified

- [x] No fields renamed (existing names preserved).
- [x] No fields reordered.
- [x] No type sizes changed.
- [x] `VALIDATE_SIZE(CHeli, 0xA2C)` present (existing).
- [x] All restored methods registered in `InjectHooks()`.
- [x] All `{ .reversed = false }` removed for restored methods.

## Validation

### Build
- `cmake --build build --config Debug --target gta_reversed`: **PASS**.
- New warnings: 0.

### Validator agent output
```
# Validation Report: source/game_sa/Entity/Vehicle/Heli.cpp
- Status: PASS
- Errors: 0
- Warnings: 0
- Hook coverage: 12/12.
- Remaining binary calls: 0.
```

### In-game test
- Tested: police helicopter spawn → SWAT rope-down. Behaves identically.

## Notes

- libGTASA differs in `BlowUpCar` (extra clamp on damage). We follow Windows — see comment at line 234.
- Field `m_fLeftRightSkid` is `mLeftRightSkid` in libGTASA — kept project name with comment.

## Closes

Closes #<issue number>.
```

---

## Smaller PR Variant (Single Method)

If you're recovering just one method (because the class is huge or you want to land work in small chunks):

```markdown
# Recover <Class>::<Method> (0x<ADDR>)

## Summary
Replaced `plugin::Call*` for `<Method>` with a full C++ implementation.

## Method
- Class: `<Class>`
- Method: `<Method>`
- Windows address: `0x<ADDR>`
- Decompilation: `reversed/gta_sa_exe/functions/<folder>/`
- Android reference: `libGTASA/functions/<folder>/`

## Changes
- Implementation: `source/game_sa/<Path>/<Class>.cpp` (lines NN-NN).
- Hook registration: `InjectHooks()` updated.
- Caller replacements: <list of files>.

## Validation
- Build: PASS.
- Validator: PASS.

Closes #<issue>.
```

---

## Tips

- Keep PR descriptions factual and short. Reviewers will read the diff for details.
- The "Notes" section is the place for caveats — divergences, surprises, decisions.
- Reference the issue (`Closes #N`) so it auto-closes on merge.
- If you discover unrelated bugs while reading the decompiled code, open separate issues — don't pile them into a recovery PR.

## See also

- [Class Recovery Checklist](class-recovery-checklist.md) — what to do before opening the PR.
- [Parallelization Strategy](parallelization-strategy.md) — coordinating with other contributors.
- [Workflow](workflow.md) — the 11-step recovery process.
