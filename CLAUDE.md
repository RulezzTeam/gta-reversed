# CLAUDE.md — Claude Code Operational Notes

This file gives Claude Code (or any agentic CLI) the operational essentials for working on `gta-sa-new`. For the full project overview and rules, see [`AGENTS.md`](AGENTS.md).

## What this repo is

A reverse-engineering project that restores GTA San Andreas (PC version) into modern C++23. Recovered code links as `gta_reversed` and is injected into the original `gta_sa.exe` via runtime hooks. Two decompiled sources back the work: `reversed/gta_sa_exe/` (Windows; logic source of truth) and `libGTASA/` (Android; names source of truth).

## Build & verify

```powershell
# Configure (Win32, Debug)
cmake -B build -S . -G "Visual Studio 17 2022" -A Win32

# Build the library target
cmake --build build --config Debug --target gta_reversed

# Optional: full app target
cmake --build build --config Debug --target gta_reversed_app
```

Every change must build clean in Debug Win32. Treat new warnings as errors unless documented.

## Coding standards (quick summary)

Full version: [`docs/CodingGuidelines.md`](docs/CodingGuidelines.md). Critical points:

- **Naming**: `camelCase` locals, `PascalCase` types, `CamelCase` class methods.
- **Prefixes**: `m_` class member, `ms_` class static, `g_` global, `s_` file-static.
- **`StaticRef<T>(addr)`** for memory references (preferred over raw `*(T*)addr`).
- **Fixed-width types**: `int32`, `uint8`, etc. — never `int`, `short`, `long`.
- **`std::array`** over `T[N]` (except in layout-bound class members).
- **`std::span`** over `T*` + count for function parameters.
- **Range aliases**: `rng::` and `rngv::` for `std::ranges` and `std::ranges::views`.
- **4-space indent, LF line endings, `#pragma once`** at top of every header.

## Modern C++23 requirements (quick summary)

Full version: [`.cursor/rules/modern-cpp.mdc`](.cursor/rules/modern-cpp.mdc) and [`.cursor/rules/std-library-usage.mdc`](.cursor/rules/std-library-usage.mdc).

For **new** code (recovered methods, helpers, examples):
- `enum class` with explicit underlying type. Existing legacy `enum`s **stay as-is** (ABI).
- `constexpr` constants over `#define`.
- `std::array`, `std::span`, `std::mdspan` for sequences.
- `std::unique_ptr`, `std::optional`, `std::expected`, `std::variant` for value semantics.
- `std::function` / `std::move_only_function` for type-erased callbacks.
- `std::string_view` for read-only string parameters.
- `std::format` / `std::print` for output.
- `std::ranges::*` / views for iteration and transformation.
- `static_cast` / `std::bit_cast` instead of C-style casts (except for memory references).
- `nullptr` instead of `NULL`.

**Use the standard library — don't reinvent.** No hand-rolled linked lists, hash maps, sort algorithms, etc. when `std::` has them.

Quick reference: [`docs/recovery/std-library-cheatsheet.md`](docs/recovery/std-library-cheatsheet.md).

## Recovery workflow (8-step synopsis)

Full version: [`docs/recovery/workflow.md`](docs/recovery/workflow.md).

1. **Identify** the call site (`plugin::Call*` or `((cast)0xADDR)(...)`).
2. **Extract** the address (note: `*AndReturn` puts address 2nd in the template).
3. **Resolve in Windows**: `Glob "reversed/gta_sa_exe/functions/*_0x<addr>/method.md"`.
4. **Resolve in Android**: `Glob "libGTASA/functions/*<Method>*/code.c"`.
5. **Check types** in `libGTASA/types_*/` and `reversed/gta_sa_exe/types/`.
6. **Check globals** in `libGTASA/global_variables/`.
7. **Restore** (1st pass: faithful port from Windows logic; 2nd pass: modernize per `cpp-modernization-guide.md`).
8. **Replace** call sites, register hook in `InjectHooks()`, build, validate.

## Critical "DO NOT"

- Don't rename existing class/struct fields (only `field_XXX` placeholders).
- Don't reorder fields or change their sizes.
- Don't add/remove virtual methods.
- Don't convert existing `enum` to `enum class` (ABI).
- Don't leave `TODO`, `FIXME`, `STUB`, stubs, partial implementations.
- Don't use `goto`, `setjmp`/`longjmp`.
- Don't use raw `new`/`delete` for owned resources (smart pointers).
- Don't use C-style casts (except `*(T*)0xADDR` memory references).
- Don't silently early-return for impossible conditions (use `assert`).
- Don't write your own linked list / hash map / sort — use `std::`.

## Specialized agents

Eight agents in `.claude/agents/`. Prefer delegating focused work:

| Agent | Role | Use when |
| ----- | ---- | -------- |
| [`reverse-engineer`](.claude/agents/reverse-engineer.md) | Primary | Default for end-to-end method recovery. |
| [`address-resolver`](.claude/agents/address-resolver.md) | Lookup | Many addresses to look up at once. |
| [`memory-ref-restorer`](.claude/agents/memory-ref-restorer.md) | Restore | Restore globals for a whole class. |
| [`android-windows-comparator`](.claude/agents/android-windows-comparator.md) | Analyze | Gap report vs Android (pre-recovery scoping). |
| [`cpp-modernizer`](.claude/agents/cpp-modernizer.md) | Refine | Apply C++23 patterns without breaking layout. |
| [`logic-verifier`](.claude/agents/logic-verifier.md) | Verify | **Post-recovery**: re-check method logic against decompilations. |
| [`global-data-verifier`](.claude/agents/global-data-verifier.md) | Verify | **Post-restoration**: re-check globals — names, types, sizeof, address gaps. |
| [`recovery-validator`](.claude/agents/recovery-validator.md) | Verify | Final formal check on restored file (TODO, layout, build). |

### Recommended verification pipeline

After recovery work, run in order:
1. `logic-verifier` — behavior matches references?
2. `global-data-verifier` — globals correctly defined?
3. `recovery-validator` — formal rules + build pass?

Invoke via `Agent(subagent_type="<name>", prompt="<task>")`.

## Memory references

Globals bound to fixed game addresses. See [`docs/recovery/memory-references-restoration.md`](docs/recovery/memory-references-restoration.md) for the full process.

Quick form catalog:
```cpp
static inline float& var = *(float*)0xADDR;                       // scalar
static inline auto&  var = StaticRef<float>(0xADDR);              // preferred
static inline CFoo*& var = *(CFoo**)0xADDR;                       // pointer
static inline T (&arr)[N]    = *(T(*)[N])0xADDR;                  // 1D array
static inline T (&arr)[N][M] = *(T(*)[N][M])0xADDR;               // multi-D array
```

Restoring memory references for a class:
- Find names in `libGTASA/global_variables/`.
- Confirm types in `libGTASA/types_*/`.
- Add `#include`s to the header (or forward declare for pointers).
- Replace raw-cast usages in `.cpp` files with the typed name.

## Standard library shortcuts (most common)

| Need | Use | Header |
| ---- | --- | ------ |
| Fixed-size local array | `std::array<T, N>` | `<array>` |
| Dynamic array | `std::vector<T>` | `<vector>` |
| Function param: any contiguous range | `std::span<T>` | `<span>` |
| Multi-dim array view | `std::mdspan<T, Extents>` | `<mdspan>` |
| Owned heap object | `std::unique_ptr<T>` | `<memory>` |
| Maybe-value | `std::optional<T>` | `<optional>` |
| Value-or-error | `std::expected<T, E>` | `<expected>` |
| Type-erased callback | `std::function<R(Args...)>` | `<functional>` |
| Read-only string param | `std::string_view` | `<string_view>` |
| Format | `std::format(fmt, args...)` | `<format>` |
| Print | `std::println(fmt, args...)` | `<print>` |
| Sort | `rng::sort(c, cmp, proj)` | `<algorithm>` |
| Find | `rng::find_if(c, pred)` | `<algorithm>` |
| Filter view | `rngv::filter(pred)` | `<ranges>` |
| Transform view | `rngv::transform(op)` | `<ranges>` |
| Index + element (C++23) | `rngv::enumerate(c)` | `<ranges>` |
| Type-pun | `std::bit_cast<U>(value)` | `<bit>` |
| Time interval | `std::chrono::milliseconds` | `<chrono>` |

Full catalog: [`docs/recovery/std-library-cheatsheet.md`](docs/recovery/std-library-cheatsheet.md).

## Tool tips for Claude Code

- **Glob** before **Grep** for known-pattern lookups (faster).
- **Grep** with `-n` for line numbers when editing.
- **Read** for known paths; **Glob/Grep** for discovery.
- **Edit** for surgical changes; **Write** for new files or full rewrites.
- **Bash** for `cmake --build`, `git`, etc. — avoid for file operations.
- Spawn **Agent** for parallel/independent work, batch lookups, validation passes.
- Use **`TaskCreate`** to track multi-step recovery work; mark `in_progress` / `completed` as you go.

## Where to learn more

- New here? Read [`docs/recovery/developer-onboarding.md`](docs/recovery/developer-onboarding.md).
- Want examples? See [`docs/recovery/examples/`](docs/recovery/examples/).
- Stuck on a pattern? Check [`docs/recovery/cpp-modernization-guide.md`](docs/recovery/cpp-modernization-guide.md).
- Need the full rules? See [`.cursor/rules/`](.cursor/rules/) and [`AGENTS.md`](AGENTS.md).

## Project structure (top-level)

```
.
├── AGENTS.md                       ← root agent manifest (start here)
├── CLAUDE.md                       ← this file (Claude Code operational notes)
├── CMakeLists.txt                  ← build config
├── source/
│   ├── game_sa/                    ← recovered C++ code
│   └── app/                        ← Win32 application entry
├── reversed/
│   └── gta_sa_exe/                 ← Windows decompilation
│       ├── functions/              ← 21 index parts + per-function folders
│       ├── classes/
│       └── types/
├── libGTASA/                       ← Android decompilation
│   ├── functions/
│   ├── classes/
│   ├── types_structs/, types_enums/, types_unions/, types_typedefs/
│   └── global_variables/
├── .cursor/
│   ├── rules/                      ← 7 rule files
│   └── plans/                      ← recovery plans (.plan.md)
├── .claude/
│   └── agents/                     ← 6 specialized agents
└── docs/
    ├── CodingGuidelines.md
    ├── ReversedClasses.md
    └── recovery/                   ← recovery documentation
        ├── README.md
        ├── workflow.md
        ├── ...
        └── examples/
```
