# Developer Onboarding

Welcome. This document gets a new contributor (human or AI) productive on GTA San Andreas recovery in about one hour of reading + setup.

## 1. What this project is

The project reverse-engineers the PC version of Grand Theft Auto: San Andreas. Recovered C++ code is compiled as a library (`gta_reversed`) and injected into the real `gta_sa.exe` via runtime hooks. As more methods are recovered, more of the game runs from our code instead of the original binary.

**Two decompilation sources:**
- **Windows** (`reversed/gta_sa_exe/`) — the actual binary we hook. Authoritative for **logic** on PC.
- **Android** (`libGTASA/`) — has DWARF debug symbols. Authoritative for **names** (classes, methods, parameters, locals).

**Goal**: 1:1 behavioral parity with the original PC game, written in modern C++23.

## 2. Required reading (~45 minutes)

In this order:

1. [Root `AGENTS.md`](../../AGENTS.md) — project overview, critical rules, where to look.
2. [Root `CLAUDE.md`](../../CLAUDE.md) — operational notes for AI-assisted work (also useful for humans).
3. [`docs/CodingGuidelines.md`](../CodingGuidelines.md) — naming, formatting, conventions.
4. [`.cursor/rules/reverse.mdc`](../../.cursor/rules/reverse.mdc) — core reverse-engineering rules.
5. [`docs/recovery/workflow.md`](workflow.md) — the 11-step recovery process you'll follow for every method.
6. [`.cursor/rules/modern-cpp.mdc`](../../.cursor/rules/modern-cpp.mdc) — mandatory C++23 patterns.

## 3. Optional but recommended

- [`.cursor/rules/address-resolution.mdc`](../../.cursor/rules/address-resolution.mdc) — how to find code by address.
- [`.cursor/rules/memory-references.mdc`](../../.cursor/rules/memory-references.mdc) — how to restore globals.
- [`.cursor/rules/class-layout.mdc`](../../.cursor/rules/class-layout.mdc) — what you can't change in layout.
- [`.cursor/rules/std-library-usage.mdc`](../../.cursor/rules/std-library-usage.mdc) — full standard library catalog.
- [`docs/recovery/std-library-cheatsheet.md`](std-library-cheatsheet.md) — quick "what to use for X".
- [`docs/recovery/cpp-modernization-guide.md`](cpp-modernization-guide.md) — before/after for porting legacy patterns.

## 4. Local setup

### Prerequisites

- **Windows** (10/11) — the project targets Win32.
- **Visual Studio 2022** (Community is fine) with the C++ workload + Windows 10/11 SDK.
- **CMake** ≥ 3.20.
- **Git**.
- The project will additionally need a legitimate copy of GTA: San Andreas to actually run the result; for code-only recovery work this is optional.

### Clone and build

```powershell
git clone <repo-url>
cd gta-sa-new
cmake -B build -S . -G "Visual Studio 17 2022" -A Win32
cmake --build build --config Debug --target gta_reversed
```

Expect a successful build with no new warnings.

### Editor

Any editor works. The project has `.cursor/rules/` for Cursor users and `.claude/agents/` for Claude Code users — both editors will pick up these helpers automatically.

## 5. Your first task

Pick a class with **one or two** binary-backed methods (the smaller the better for a first recovery). Recommended sources:

- `docs/recovery/windows_android_recovery_master_plan.md` — search for lines with low method counts.
- `docs/ReversedClasses.md` — classes near the bottom of partial completion lists.

Good first-task candidates (small surface area):
- `CCustomCarPlateMgr` (1 method).
- `CAutoPilot` (2 methods).
- `CFileLoader` (1 method).
- A `CTaskSimple*` class (each is usually small).

### Recommended workflow for your first PR

1. Open an issue using [Task Template](task-template.md), claim the class.
2. Read both Windows and Android decompilations for each method.
3. Apply the [11-step workflow](workflow.md).
4. Use the [Class Recovery Checklist](class-recovery-checklist.md) to verify completeness.
5. Open a small PR using the [Task Template](task-template.md) PR section.
6. Iterate on review.

## 6. Specialized agents (Claude Code)

If you're using Claude Code, eight agents are available in `.claude/agents/`:

### Recovery agents (do the work)

| Agent | When to use |
| ----- | ----------- |
| `reverse-engineer` | End-to-end recovery of a method. Default for the main work. |
| `address-resolver` | Look up multiple `0xADDR` values to find Windows + Android code. |
| `memory-ref-restorer` | Restore globals for a whole class at once. |
| `android-windows-comparator` | Produce a gap report between Android and current implementation. |
| `cpp-modernizer` | Apply modernization patterns to a restored file. |

### Verifier agents (check the result — run all three after recovery)

| Agent | When to use |
| ----- | ----------- |
| `logic-verifier` | **Post-recovery**: re-check method logic vs Windows + Android decompilations. Catches divergent branches, missing side effects, wrong arithmetic. |
| `global-data-verifier` | **Post-restoration**: re-check globals — names, types, sizeof, address gaps, missing includes, leftover raw-cast usages. |
| `recovery-validator` | Formal check — no TODO/goto/stub, hooks registered, layout asserts, build clean. |

Spawn via the Agent tool:
```
Agent(subagent_type="reverse-engineer",
      prompt="Recover CHeli::FindSwatPositionRelativeToHeli (0x6C4760).")
```

### Recommended verification pipeline

After any recovery work, **always** run the three verifiers in sequence:

```
1. Agent(subagent_type="logic-verifier",       prompt="Verify <Class>::<Method>.")
2. Agent(subagent_type="global-data-verifier", prompt="Verify <Class> memory references.")
3. Agent(subagent_type="recovery-validator",   prompt="Validate <file>.")
```

Each verifier catches a different class of bugs. Skipping any one means missing real issues.

## 7. Common first-week mistakes

1. **Renaming an existing field**. Forbidden — only `field_XXX` placeholders can be renamed. If the Android name differs, keep the existing name and add `// libGTASA: <name>` comment.
2. **Adding a virtual method**. Forbidden — changes vtable layout. Verify the original had it before adding.
3. **Using the wrong template argument as the address** in `plugin::CallAndReturn` / `plugin::CallMethodAndReturn`. The address is the **2nd** template arg, not the 1st (the 1st is the return type).
4. **Forgetting `RH_ScopedInstall`**. After implementing the method, you must register the hook in `InjectHooks()`, or the recovered code is never called.
5. **Forgetting to remove `{ .reversed = false }`**. Leaving the marker in place keeps the binary trampoline.
6. **Leaving `plugin::Call*` calls in the file after the target method is recovered**. The point of recovery is to delete the trampoline; do the call-site replacement (Step 9 of the workflow).
7. **Using Android addresses in `RH_ScopedInstall`**. Always Windows addresses — those are baked into our hook framework.
8. **Converting an existing `enum` to `enum class`**. Forbidden — breaks ABI. Only new enums use `enum class`.
9. **Adding `std::array<std::array<...>>` for a multi-dim memory reference**. Layout may differ from raw `T[N][M]`. Use raw arrays.
10. **Silently early-returning** for an impossible condition. Use `assert(condition)` instead.

## 8. Where to ask questions

- Use the project's communication channel (Discord / GitHub Discussions / etc.).
- For "is this allowed?" questions, search the rules in `.cursor/rules/` first.
- For "how does X work?" questions, look in `examples/` for a similar pattern.
- For technical reverse-engineering questions, sometimes the answer is in `reversed/gta_sa_exe/functions/<func>/method.md` (often has cross-references).

## 9. Building knowledge over time

- After each recovered class, skim the matching Android `classes/<Class>.md` — patterns emerge (state machines, event chains, common idioms in the codebase).
- Watch other people's PRs for tricks (especially in `Tasks/`, where there are many similar classes).
- Read `notsa::bugfixes` to understand which original-game bugs have been documented; you may find more.

## 10. Glossary

- **`plugin::Call*`** — template functions that call into the original binary by address. Replaced as methods are recovered.
- **`RH_ScopedInstall`** — macro that registers a hook from a C++ method into the original game's address.
- **`RH_ScopedVMTInstall`** — same, but for virtual methods (vtable slot).
- **`StaticRef<T>(addr)`** — helper that creates a typed reference bound to a fixed address.
- **`VALIDATE_SIZE(Class, size)`** — compile-time assertion that `sizeof(Class) == size`.
- **NOTSA** — "Not in San Andreas" — marks helpers added by the project (not in the original game).
- **`notsa::bugfixes`** — opt-in framework for testing original-game bug fixes.
- **memory reference** — `static inline T& name = *(T*)0xADDR;` — typed name bound to a game address.
- **layout-bound** — code/data whose binary layout must match the original (e.g. class fields, memory references).
- **DWARF** — debug format used in the Android binary; gives original symbol names.
- **GXT** — game text format used for translated strings.

## See also

- [README](README.md) — index of all recovery docs.
- [Workflow](workflow.md) — the recovery process.
- [Class Recovery Checklist](class-recovery-checklist.md) — for full-class PRs.
- [Task Template](task-template.md) — issue/PR format.
- [Parallelization Strategy](parallelization-strategy.md) — how to coordinate.
