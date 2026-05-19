# Recovery Documentation Index

This folder contains all documentation for restoring GTA San Andreas code from decompiled binaries into modern C++23.

## Where to start

**New developer?** Read in this order:

1. [Developer Onboarding](developer-onboarding.md) — environment setup, first task.
2. [Workflow](workflow.md) — the 11-step end-to-end recovery process.
3. [Class Recovery Checklist](class-recovery-checklist.md) — checklist for a full class.
4. [Parallelization Strategy](parallelization-strategy.md) — how to split work without conflicts.

**Existing contributor?** Jump to:

- [Task Template](task-template.md) — what goes in an issue / PR.
- [Address Lookup Guide](address-lookup-guide.md) — extended guide on resolving `0xADDR`.
- [Memory References Restoration](memory-references-restoration.md) — extended guide on `static inline T& var = *(T*)0xADDR;`.
- [Android vs Windows Comparison](android-windows-comparison.md) — when sources disagree.
- [C++ Modernization Guide](cpp-modernization-guide.md) — porting legacy patterns.
- [Standard Library Cheatsheet](std-library-cheatsheet.md) — quick "what to use for X".

## Reference docs (not in this folder)

- [Project rules](../../.cursor/rules/) — `reverse.mdc`, `address-resolution.mdc`, `memory-references.mdc`, `class-layout.mdc`, `modern-cpp.mdc`, `std-library-usage.mdc`, `code-style.mdc`.
- [Specialized agents](../../.claude/agents/) — eight agents grouped by role:
  - **Recovery**: `reverse-engineer`, `address-resolver`, `memory-ref-restorer`, `android-windows-comparator`, `cpp-modernizer`.
  - **Verification** (run after recovery): `logic-verifier`, `global-data-verifier`, `recovery-validator`.
- [Coding Guidelines](../CodingGuidelines.md) — naming, formatting, project conventions.
- [Reversed Classes](../ReversedClasses.md) — progress tracker.
- [Master Recovery Plan](windows_android_recovery_master_plan.md) — inventory of work remaining.

## Worked examples

See [`examples/`](examples/):

- [example-heli-method-restoration.md](examples/example-heli-method-restoration.md) — end-to-end recovery of `CHeli::FindSwatPositionRelativeToHeli` (`0x6C4760`).
- [example-popcycle-globals-restoration.md](examples/example-popcycle-globals-restoration.md) — restoring `CPopCycle` memory references.
- [example-plugin-call-replacement.md](examples/example-plugin-call-replacement.md) — replacing `plugin::Call*` after recovery.
- [example-c-array-to-std-array.md](examples/example-c-array-to-std-array.md) — porting `T[N]` → `std::array<T, N>`.
- [example-raw-ptr-to-smart-ptr.md](examples/example-raw-ptr-to-smart-ptr.md) — porting `T*` → `std::unique_ptr<T>` / `std::optional<T*>`.
- [example-enum-to-enum-class.md](examples/example-enum-to-enum-class.md) — porting `enum` → `enum class` (for new enums).

## Index of decompiled sources

- `reversed/gta_sa_exe/functions/index.md` (+ `index_2.md` … `index_21.md`) — Windows functions by address.
- `reversed/gta_sa_exe/classes/index.md` — Windows classes.
- `reversed/gta_sa_exe/types/` — Windows types (`structs/`, `enums/`, `unions/`, `typedefs/`).
- `libGTASA/functions/` — Android functions (DWARF-symbolicated).
- `libGTASA/classes/` — Android classes.
- `libGTASA/types_structs/`, `types_enums/`, `types_unions/`, `types_typedefs/` — Android types.
- `libGTASA/global_variables/` — Android named globals.

## What to do if you're stuck

1. Re-read the relevant rule in `.cursor/rules/`.
2. Check `examples/` for a worked example near your problem.
3. Look at a similar class that's already been recovered (`docs/ReversedClasses.md` lists what's done).
4. Run the `android-windows-comparator` agent on the class.
5. Ask in the project's communication channel.

## After recovery — mandatory verification

Three verifier agents run after any recovery work, each catching a different class of bugs:

1. **`logic-verifier`** — does the C++ behave like the references? (branches, side effects, sub-calls, arithmetic)
2. **`global-data-verifier`** — are the global definitions correct? (names, types, sizeof, address gaps, missing includes)
3. **`recovery-validator`** — formal rules + build (no TODO/goto/stub, hooks registered, build clean)

Skipping any of the three means missing real issues. See [workflow.md Step 11](workflow.md) for details.
