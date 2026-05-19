# AGENTS.md — GTA San Andreas Recovery Project

This file is the entry point for any AI agent (Claude Code, Cursor, ChatGPT, etc.) working on this repository. Read it first.

## What this project is

`gta-sa-new` is a reverse-engineering project that restores the PC version of Grand Theft Auto: San Andreas into modern C++23. Recovered code is compiled as `gta_reversed` (a static library) and injected into the original `gta_sa.exe` at runtime via hooks. The goal is **1:1 behavioral parity** with the original game while writing **strictly-typed, idiomatic C++23**.

Two decompiled sources back the work:
- `reversed/gta_sa_exe/` — Windows binary (target platform). Authoritative for **x86 logic and behavior**.
- `libGTASA/` — Android binary with DWARF debug symbols. Authoritative for **names and readability**.

Project status: 556 / 700 classes recovered (79%); 7965 functions; ~1538 binary-backed methods and ~663 `reversed = false` hooks still to recover.

---

## Critical rules (read in full before editing code)

### Reverse-engineering constraints

1. **Do not rename existing fields** in classes/structs. Only `field_XXXX` placeholders may be renamed (to the real name from `libGTASA/classes/`).
2. **Do not reorder fields**. Layout is part of the project ABI.
3. **Do not change field sizes**. `int32` → `int16` is forbidden. `int32` → `float` is allowed (same `sizeof`).
4. **Do not add/remove virtual methods** without confirming the original game's vtable.
5. **Do not leave** `TODO`, `FIXME`, `STUB`, `XXX`, stubs, or partial implementations. Restored methods are fully implemented or stay binary-backed.
6. **Do not use** `goto`, `setjmp`/`longjmp`.
7. **Do not silently early-return** for impossible conditions. Use `assert(condition)`.
8. **Do not modify** `*(T*)0xADDR` memory references in a way that breaks the binary anchor.

### Modern C++23 requirements (for **new** code)

- Use `enum class` (not raw `enum`) with explicit underlying type. **Existing legacy enums stay as-is** — converting breaks ABI.
- Use `constexpr` (not `#define`) for constants.
- Use `std::array<T, N>` (not `T[N]`) for local arrays. Layout-bound class arrays stay raw.
- Use `std::span<T>` for array+count parameters.
- Use `std::mdspan` (C++23) for multi-dimensional array views on top of raw arrays.
- Use `std::unique_ptr<T>` (not raw `new`/`delete`) for owned heap resources.
- Use `std::optional<T>` / `std::expected<T, E>` (C++23) for "maybe" returns.
- Use `std::string_view` for read-only string parameters.
- Use `std::function` / `std::move_only_function` (C++23) for type-erased callbacks.
- Use `std::ranges::*` (aliased `rng::`) and views (`rngv::`) instead of manual loops.
- Use `std::format` / `std::print` (C++23) instead of `printf`/`sprintf`.
- Use `static_cast` / `std::bit_cast` instead of C-style casts.
- Use `nullptr` instead of `NULL`.
- Use fixed-width types (`int32`, `uint32`, `int8`, `uint8`, etc.) — never raw `int`, `short`, `long`.

### Use the standard library — don't reinvent

If the C++ standard library has a facility for what you're doing, use it. The project bans hand-rolled linked lists, hash maps, ring buffers, sort/search algorithms, string utilities, smart pointers, etc. when `std::` has an equivalent.

**Exception**: project-specific types (`CVector`, `CMatrix`, `CRGBA`, `CPool<T>`) are part of the binary ABI — keep using them.

### Build verification

```powershell
cmake --build build --config Debug --target gta_reversed
```

Every change must build clean in Debug Win32.

---

## Where to look

### Decompiled sources

| Source | What |
| ------ | ---- |
| [`reversed/gta_sa_exe/functions/index.md`](reversed/gta_sa_exe/functions/index.md) (+ `index_2.md` … `index_21.md`) | Windows functions by address |
| [`reversed/gta_sa_exe/classes/index.md`](reversed/gta_sa_exe/classes/index.md) | Windows classes with fields, methods, vtables |
| `reversed/gta_sa_exe/types/structs/`, `enums/`, `unions/`, `typedefs/` | Windows type definitions |
| `libGTASA/functions/` | Android functions (DWARF-named) |
| `libGTASA/classes/` | Android classes |
| `libGTASA/types_structs/`, `types_enums/`, `types_unions/`, `types_typedefs/` | Android types |
| `libGTASA/global_variables/` | Android named globals (critical for memory reference restoration) |

### Project source

| Path | What |
| ---- | ---- |
| `source/game_sa/` | Recovered C++ code |
| `source/app/` | Application entry / Win32 platform |
| `CMakeLists.txt` | Build configuration |

### Rules

| Rule | What |
| ---- | ---- |
| [`.cursor/rules/reverse.mdc`](.cursor/rules/reverse.mdc) | Core reverse-engineering rules |
| [`.cursor/rules/address-resolution.mdc`](.cursor/rules/address-resolution.mdc) | Call patterns, regex, address → code |
| [`.cursor/rules/memory-references.mdc`](.cursor/rules/memory-references.mdc) | Restoring globals at fixed addresses |
| [`.cursor/rules/class-layout.mdc`](.cursor/rules/class-layout.mdc) | What can/cannot change in layout |
| [`.cursor/rules/modern-cpp.mdc`](.cursor/rules/modern-cpp.mdc) | C++23 requirements |
| [`.cursor/rules/std-library-usage.mdc`](.cursor/rules/std-library-usage.mdc) | Standard library catalog |
| [`.cursor/rules/code-style.mdc`](.cursor/rules/code-style.mdc) | Naming, formatting, conventions |

### Documentation

| Doc | What |
| --- | ---- |
| [`docs/recovery/README.md`](docs/recovery/README.md) | Index of all recovery docs |
| [`docs/recovery/workflow.md`](docs/recovery/workflow.md) | 11-step recovery process |
| [`docs/recovery/developer-onboarding.md`](docs/recovery/developer-onboarding.md) | New-contributor guide |
| [`docs/recovery/address-lookup-guide.md`](docs/recovery/address-lookup-guide.md) | Address → code (extended) |
| [`docs/recovery/memory-references-restoration.md`](docs/recovery/memory-references-restoration.md) | Globals (extended) |
| [`docs/recovery/android-windows-comparison.md`](docs/recovery/android-windows-comparison.md) | When sources disagree |
| [`docs/recovery/class-recovery-checklist.md`](docs/recovery/class-recovery-checklist.md) | Full-class checklist |
| [`docs/recovery/parallelization-strategy.md`](docs/recovery/parallelization-strategy.md) | Splitting work across contributors |
| [`docs/recovery/task-template.md`](docs/recovery/task-template.md) | Issue/PR template |
| [`docs/recovery/cpp-modernization-guide.md`](docs/recovery/cpp-modernization-guide.md) | Before/after patterns |
| [`docs/recovery/std-library-cheatsheet.md`](docs/recovery/std-library-cheatsheet.md) | Quick "what to use for X" |
| [`docs/recovery/examples/`](docs/recovery/examples/) | Worked walkthroughs |
| [`docs/recovery/windows_android_recovery_master_plan.md`](docs/recovery/windows_android_recovery_master_plan.md) | Inventory of remaining work |
| [`docs/CodingGuidelines.md`](docs/CodingGuidelines.md) | Project coding conventions |
| [`docs/ReversedClasses.md`](docs/ReversedClasses.md) | Progress tracker |

---

## Recovery algorithm (8-step synopsis)

For each binary-backed method, follow the [11-step workflow](docs/recovery/workflow.md). Short version:

1. Identify the call site (`plugin::Call*` or `((cast)0xADDR)(...)`).
2. Extract the address (note: `*AndReturn` variants put address as the **2nd** template arg).
3. Resolve in Windows: `Glob "reversed/gta_sa_exe/functions/*_0x<addr>/method.md"`.
4. Resolve in Android by name: `Glob "libGTASA/functions/*<Method>*/code.c"`.
5. Check types in `libGTASA/types_*/`.
6. Check globals in `libGTASA/global_variables/`.
7. Restore (1st pass: faithful port; 2nd pass: modernize).
8. Replace call sites; register hook; verify build.

---

## Specialized agents

Eight specialized subagents live in `.claude/agents/`. Use them to delegate focused tasks:

| Agent | Role | Use when |
| ----- | ---- | -------- |
| [`reverse-engineer`](.claude/agents/reverse-engineer.md) | Primary | End-to-end recovery of a method. Default for main recovery work. |
| [`address-resolver`](.claude/agents/address-resolver.md) | Lookup | Batch-lookup of multiple `0xADDR` to Windows + Android code. |
| [`memory-ref-restorer`](.claude/agents/memory-ref-restorer.md) | Restore | Restore globals for an entire class at once. |
| [`android-windows-comparator`](.claude/agents/android-windows-comparator.md) | Analyze | Produce a gap report between current code and Android (pre-recovery scoping). |
| [`cpp-modernizer`](.claude/agents/cpp-modernizer.md) | Refine | Apply C++23 patterns to restored code without breaking layout. |
| [`logic-verifier`](.claude/agents/logic-verifier.md) | Verify | **Post-recovery**: re-check method logic against Windows + Android decompilations (branches, side effects, sub-calls, edge cases). |
| [`global-data-verifier`](.claude/agents/global-data-verifier.md) | Verify | **Post-restoration**: re-check globals/memory references — names vs DWARF, type widths, sizeof, address gaps, missing includes, leftover raw-cast usages. |
| [`recovery-validator`](.claude/agents/recovery-validator.md) | Verify | Final formal check — no TODO/goto/stub, layout `static_assert` present, build OK. |

### Three-stage verification

After recovery, run all three verifier agents in sequence:

1. **`logic-verifier`** — does the C++ behave like the references?
2. **`global-data-verifier`** — are the global definitions correct?
3. **`recovery-validator`** — does the project compile and meet formal rules?

In Claude Code:
```
Agent(subagent_type="<name>", prompt="<task>")
```

---

## Call patterns to look for

Six patterns appear in `source/game_sa/` for binary-backed calls. The address in each:

| Pattern | Address position |
| ------- | ---------------- |
| `plugin::Call<0xADDR, ...>(args)` | 1st template arg |
| `plugin::CallMethod<0xADDR, T*, ...>(this, args)` | 1st template arg |
| `plugin::CallAndReturn<R, 0xADDR, ...>(args)` | **2nd** template arg |
| `plugin::CallMethodAndReturn<R, 0xADDR, T*, ...>(this, args)` | **2nd** template arg |
| `((R(__thiscall*)(T*, ...))0xADDR)(this, args)` | literal before `(` |
| `((R(__cdecl*)(...))0xADDR)(args)` | literal before `(` |

For full details, see [`.cursor/rules/address-resolution.mdc`](.cursor/rules/address-resolution.mdc) and [`docs/recovery/address-lookup-guide.md`](docs/recovery/address-lookup-guide.md).

---

## Memory references

Globals bound to fixed game addresses:

```cpp
// Form A (legacy raw cast)
static inline float& m_NumOther_Cars = *(float*)0xC0BC30;

// Form B (preferred — StaticRef helper)
static inline auto& m_NumOther_Cars = StaticRef<float>(0xC0BC30);

// Multi-dim arrays — always raw form
static inline uint8 (&m_nPercTypeGroup)[12][2][20][18]
    = *(uint8(*)[12][2][20][18])0xC0BC78;
```

Restoring such references requires finding the real name and type from `libGTASA/global_variables/` and `libGTASA/types_*/`. See [`docs/recovery/memory-references-restoration.md`](docs/recovery/memory-references-restoration.md) for the full process.

---

## Forbidden actions (summary)

| Forbidden | Why |
| --------- | --- |
| Renaming existing class/struct fields | Breaks downstream code, masks history |
| Reordering fields | Breaks binary layout |
| Changing field sizes (e.g. `int32` → `int16`) | Breaks binary layout |
| Adding/removing virtual methods | Breaks vtable |
| Converting existing `enum` to `enum class` | Breaks ABI (name mangling) |
| `goto`, `setjmp`/`longjmp` | Project rule |
| Stubs, `TODO`, partial implementations | Project rule |
| Raw `new`/`delete` for owned resources | Use `std::unique_ptr` |
| C-style casts in restored bodies | Use `static_cast` / `std::bit_cast` |
| Magic numbers in restored bodies | Use `constexpr` |
| Reinventing what `std::` already provides | Use std |
| Skipping `cmake --build` after changes | Build must pass |

---

## Quick start for a recovery task

1. Read this file (`AGENTS.md`).
2. Read [`docs/recovery/workflow.md`](docs/recovery/workflow.md).
3. Pick a class from [`docs/recovery/windows_android_recovery_master_plan.md`](docs/recovery/windows_android_recovery_master_plan.md).
4. Open an issue using [`docs/recovery/task-template.md`](docs/recovery/task-template.md).
5. Use the [`Class Recovery Checklist`](docs/recovery/class-recovery-checklist.md) as you work.
6. Delegate sub-tasks to specialized agents as needed.
7. Build, validate, open PR.

---

## Communication

- Project conversations: (Discord / GitHub Discussions / etc.)
- PRs / Issues: this repository.
- For AI agents: this file is your primary entry point. The rules in `.cursor/rules/` and the docs in `docs/recovery/` are the authoritative reference.
