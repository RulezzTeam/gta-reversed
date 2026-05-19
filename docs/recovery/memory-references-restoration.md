# Memory References Restoration

This guide walks through restoring memory references — typed C++ declarations that bind a name to a fixed game address. It is the extended companion to `.cursor/rules/memory-references.mdc`.

## What a Memory Reference Is

A memory reference is a class or global declaration that:
1. Has a typed C++ name (e.g. `m_NumOther_Cars`).
2. Refers to a fixed physical address inside the original `gta_sa.exe` (e.g. `0xC0BC30`).
3. Lets recovered C++ code read/write that address through the typed name.

```cpp
class CPopCycle {
public:
    static inline float& m_NumOther_Cars = *(float*)0xC0BC30;
    static inline auto& m_pCurrZone     = StaticRef<CZone*>(0xC0BC64);
};
```

Both forms bind to the same address. The `StaticRef<T>(addr)` helper is preferred for new code (per `docs/CodingGuidelines.md`).

## Why Layout Must Be Preserved

The project compiles `gta_reversed` as a library that is linked into a host hooking the real `gta_sa.exe`. When restored code accesses `CPopCycle::m_NumOther_Cars`, the read or write must hit `0xC0BC30` with the right width (4 bytes for a `float`). Changing the type, size, or address breaks the binding and the game crashes or behaves wrong.

## Worked Example: `CPopCycle`

Here is the example from the user's task — `CPopCycle` has a mix of singular values, pointers, and multi-dimensional arrays. We'll walk through restoring them.

### Current state

Existing declaration (from user's question):

```cpp
class CPopCycle {
public:
    static inline float& m_NumOther_Cars      = *(float*)0xC0BC30;
    static inline float& m_NumCops_Cars       = *(float*)0xC0BC34;
    static inline float& m_NumGangs_Cars      = *(float*)0xC0BC38;
    static inline float& m_NumDealers_Cars    = *(float*)0xC0BC3C;
    static inline float& m_NumOther_Peds      = *(float*)0xC0BC40;
    static inline float& m_NumCops_Peds       = *(float*)0xC0BC44;
    static inline float& m_NumGangs_Peds      = *(float*)0xC0BC48;
    static inline float& m_fPercOther         = *(float*)0xC0BC4C;
    static inline float& m_fPercCops          = *(float*)0xC0BC50;
    static inline float& m_fPercGangs         = *(float*)0xC0BC54;
    static inline float& m_fPercDealers       = *(float*)0xC0BC58;
    static inline bool&  m_bCurrentZoneIsGangArea = *(bool*)0xC0BC5C;
    static inline float& m_fCurrentZoneDodgyness  = *(float*)0xC0BC60;
    static inline CZone*&     m_pCurrZone      = *(CZone**)0xC0BC64;
    static inline CZoneInfo*& m_pCurrZoneInfo  = *(CZoneInfo**)0xC0BC68;

    //! Same as `m_pCurrZoneInfo->zonePopulationType`
    static inline int32& m_nCurrentZoneType    = *(int32*)0xC0BC6C;

    static inline int32& m_nCurrentTimeOfWeek  = *(int32*)0xC0BC70;
    static inline int32& m_nCurrentTimeIndex   = *(int32*)0xC0BC74;
    static inline float& m_NumDealers_Peds     = *(float*)0xC0E978;

    static constexpr auto PERC_DATA_TIME_RESOLUTION_HR = 2;

    using PercDataArray = uint8[24 / PERC_DATA_TIME_RESOLUTION_HR][2][(uint32)(eZonePopulationType::COUNT)];
    static inline PercDataArray& m_nPercOther   = *(PercDataArray*)0xC0DE38;
    static inline PercDataArray& m_nPercCops    = *(PercDataArray*)0xC0E018;
    static inline PercDataArray& m_nPercGang    = *(PercDataArray*)0xC0E1F8;
    static inline PercDataArray& m_nPercDealers = *(PercDataArray*)0xC0E3D8;
    static inline PercDataArray& m_nMaxNumCars  = *(PercDataArray*)0xC0E5B8;
    static inline PercDataArray& m_nMaxNumPeds  = *(PercDataArray*)0xC0E798;

    //! See `Initialise` for more info about this array.
    static inline uint8 (&m_nPercTypeGroup)[24 / PERC_DATA_TIME_RESOLUTION_HR][2][(uint32)(eZonePopulationType::COUNT)][POPCYCLE_TOTAL_GROUP_PERCS]
        = *(uint8(*)[12][2][20][18])0xC0BC78;
};
```

This is already well structured. The walkthrough below shows what to do when restoring such a class from scratch or when filling in `field_XXX` placeholders.

### Step 1: Find each address in the Android global variables index

For each address (`0xC0BC30`, `0xC0BC34`, ...):

```
Glob "libGTASA/global_variables/*"
```

If an index file exists, search it:
```
Grep -n "numOtherCars\|NumOther_Cars" libGTASA/global_variables/index.md
```

Otherwise, find a function that uses the address and inspect the surrounding context:
```
Grep -rn "0xC0BC30" reversed/gta_sa_exe/functions/*/code.c
Grep -rn "0xC0BC30" libGTASA/functions/*/code.c
```

Decompiled code typically references globals via `*(float *)0xC0BC30` or, in Android, `numOtherCars`. The symbol name on the Android side is the original.

### Step 2: Confirm types

For each global, the access width tells you the size:
- `*(float *)0xC0BC30` — 4-byte float.
- `*(int *)0xC0BC30` — 4-byte int.
- `*(char *)0xC0BC30` — 1-byte (likely bool).

Cross-check Android types in:
- `libGTASA/types_structs/CZone.md` for `CZone`.
- `libGTASA/types_structs/CZoneInfo.md` for `CZoneInfo`.
- `libGTASA/types_enums/eZonePopulationType.md`.

### Step 3: Add required `#include`s

The header `CPopCycle.h` declares fields of type `CZone*`, `CZoneInfo*`, and uses `eZonePopulationType`. The header must include or forward-declare these:

```cpp
#pragma once

#include "Enums/eZonePopulationType.h"
// Pointers can be forward-declared:
class CZone;
class CZoneInfo;

class CPopCycle {
    // ...
};
```

If the existing header already has these — good. If not, add them in alphabetical order within the include block.

### Step 4: Decide the form

Two styles in the codebase:

**Form A — raw cast (matches the example):**
```cpp
static inline float& m_NumOther_Cars = *(float*)0xC0BC30;
```

**Form B — `StaticRef` (preferred per project guidelines):**
```cpp
static inline auto& m_NumOther_Cars = StaticRef<float>(0xC0BC30);
```

**Pick Form A when the file already uses it consistently.** Pick Form B when introducing a new class or refactoring the whole file at once.

### Step 5: Handle multi-dimensional arrays carefully

For `m_nPercTypeGroup`:

```cpp
static inline uint8 (&m_nPercTypeGroup)[12][2][20][18]
    = *(uint8(*)[12][2][20][18])0xC0BC78;
```

- The raw form `uint8 (&)[12][2][20][18]` is **required** for binary compatibility.
- Do **not** convert to `std::array<std::array<std::array<std::array<uint8, 18>, 20>, 2>, 12>` — even though it has the same `sizeof`, the layout may differ subtly due to `std::array`'s wrapper semantics.
- For a modern accessor, add a `std::mdspan` view (see `.cursor/rules/memory-references.mdc` §4):

```cpp
public:
    using TypeGroupExtents = std::extents<size_t, 12, 2, 20, 18>;
    using TypeGroupView    = std::mdspan<uint8, TypeGroupExtents>;

    [[nodiscard]] static TypeGroupView GetTypeGroupView() noexcept {
        return TypeGroupView{ &m_nPercTypeGroup[0][0][0][0] };
    }
```

Callers then write:
```cpp
auto view = CPopCycle::GetTypeGroupView();
auto value = view[hour, weekday, zoneType, group];
```

### Step 6: Find and replace old raw-cast usages in `.cpp` files

Any `.cpp` files that previously used the addresses directly (instead of the class name) should be updated:

```
Grep -rn "\*\(float\*\)0xC0BC30" source/
```

Replace each with `CPopCycle::m_NumOther_Cars`. Do not leave both forms.

### Step 7: Verify

- Compile: `cmake --build build --config Debug --target gta_reversed`.
- If the build fails with "multiple definition" — likely two headers declared the same memory reference. Move it to one canonical header.
- If the build fails with "incomplete type" — likely a missing `#include`. Add the type's header.

## Form Catalog

### Scalar
```cpp
static inline float& var = *(float*)0xADDR;
static inline auto&  var = StaticRef<float>(0xADDR);
```

### Pointer (value at address is a `T*`)
```cpp
static inline CFoo*& var = *(CFoo**)0xADDR;
static inline auto&  var = StaticRef<CFoo*>(0xADDR);
```

### Bool
```cpp
static inline bool& var = *(bool*)0xADDR;
```

### Enum
```cpp
// For C-style enum:
static inline eFoo& var = *(eFoo*)0xADDR;
// For enum class with explicit underlying type (same sizeof):
static inline auto& var = StaticRef<eFoo>(0xADDR);
```

### Struct (value at address is a `T`)
```cpp
static inline CFoo& var = *(CFoo*)0xADDR;
static inline auto& var = StaticRef<CFoo>(0xADDR);
```

### Single-dim array
```cpp
static inline T (&arr)[N] = *(T(*)[N])0xADDR;
```

### Multi-dim array (any rank)
```cpp
static inline T (&arr)[N][M][K] = *(T(*)[N][M][K])0xADDR;
```

### Array of pointers
```cpp
static inline CFoo* (&arr)[N] = *(CFoo*(*)[N])0xADDR;
```

### Function pointer (rare)
```cpp
static inline auto& var = StaticRef<void(*)(int)>(0xADDR);
```

## Anti-Patterns (Do Not Do These)

| Anti-pattern | Why it breaks | Right form |
| ------------ | ------------- | ---------- |
| `static inline float var = 0.0f;` | No bind to address | `static inline float& var = *(float*)0xADDR;` |
| `static inline float var = *(float*)0xADDR;` | Copy at startup, not live binding | `static inline float& var = ...` (reference) |
| `static inline std::array<uint8, 12*2*20*18> arr = *(...)*0xADDR);` | std::array layout may differ | Raw `uint8 (&)[12][2][20][18] = ...` |
| `static float& var = *(float*)0xADDR;` (in header, no `inline`) | Multiple definitions across TUs | `static inline ...` |
| Changing type width | Breaks binary layout | Keep type with same `sizeof` |

## Delegating to the `memory-ref-restorer` agent

For a class with many globals (10+), use the agent:

```
Agent("memory-ref-restorer", "Restore all memory references for CPopCycle. The class's header is source/game_sa/PopCycle.h. Addresses include 0xC0BC30, 0xC0BC34, ..., 0xC0BC78 (multi-dim array). Find names from libGTASA/global_variables/, verify types, propose declarations.")
```

The agent returns:
- A unified-diff for the header.
- A list of `.cpp` files that need their raw-cast usages updated.

## Common Pitfalls

- **Forgetting `inline`** on `static` references in headers → linker errors (multiple definitions across translation units).
- **Wrong rank for multi-dim arrays** → silent bug (out-of-bounds reads/writes).
- **Mixing `StaticRef` and raw casts in the same file** → inconsistent style; pick one per file.
- **Adding a memory reference in two places** → second one shadows the first or causes linker conflict.
- **Forgetting to update `.cpp` usages** → some code still uses `*(float*)0xC0BC30` while the rest uses `m_NumOther_Cars`; refactor wins.

## See also

- `.cursor/rules/memory-references.mdc` — canonical rule.
- `.cursor/rules/class-layout.mdc` — overall layout preservation.
- [Examples: CPopCycle globals](examples/example-popcycle-globals-restoration.md) — extended end-to-end walkthrough.
- [Workflow Step 6](workflow.md) — where this fits in recovery.
