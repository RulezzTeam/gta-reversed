# Example: Restoring `CPopCycle` Memory References

`CPopCycle` is a class that holds population-cycle statistics (per-zone ped/vehicle counts, percentages, time-of-week tables) as global statics anchored to fixed addresses. This walkthrough shows how to restore all of its memory references in one PR.

> **Note**: this example uses the form from the user's question. Confirm the exact addresses in `reversed/gta_sa_exe/classes/CPopCycle/CPopCycle.md` before applying.

## Starting Point

The class header has a mix of scalars, pointers, and multi-dimensional arrays:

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
    static inline CZone*&     m_pCurrZone     = *(CZone**)0xC0BC64;
    static inline CZoneInfo*& m_pCurrZoneInfo = *(CZoneInfo**)0xC0BC68;

    // Same as `m_pCurrZoneInfo->zonePopulationType`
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

    static inline uint8 (&m_nPercTypeGroup)[24 / PERC_DATA_TIME_RESOLUTION_HR][2][(uint32)(eZonePopulationType::COUNT)][POPCYCLE_TOTAL_GROUP_PERCS]
        = *(uint8(*)[12][2][20][18])0xC0BC78;
};
```

This is already well structured. The walkthrough below applies the same approach to a hypothetical class that has placeholders like `field_C0BC30` instead of real names.

## Step 1: Inventory addresses

List every `*(...)0x...` and `StaticRef<...>` declaration in the header (or grep for `0x` literals in the relevant range):

```
Grep -n '\*\(.*\)0x[0-9A-Fa-f]\+' source/game_sa/PopCycle.h
Grep -n 'StaticRef<' source/game_sa/PopCycle.h
```

Sort by address. CPopCycle addresses cluster around `0xC0BCxx`, `0xC0DExx`, `0xC0Exxx`.

## Step 2: Find real names in Android

For each address, search:

```
Glob "libGTASA/global_variables/*PopCycle*"
Grep -rn '0xC0BC30\|0xc0bc30' libGTASA/functions/*/code.c
```

The Android side has DWARF symbols like:
- `numOtherCars`, `numCopsCars`, `numGangsCars`, `numDealersCars`
- `numOtherPeds`, `numCopsPeds`, `numGangsPeds`, `numDealersPeds`
- `percOther`, `percCops`, `percGangs`, `percDealers`
- `currentZoneIsGangArea`, `currentZoneDodgyness`
- `currentZone`, `currentZoneInfo`, `currentZoneType`
- `currentTimeOfWeek`, `currentTimeIndex`
- Tables: `percOtherTable`, `percCopsTable`, `percGangTable`, `percDealersTable`, `maxNumCarsTable`, `maxNumPedsTable`, `percTypeGroupTable`

The project header uses different names (`m_NumOther_Cars` vs `numOtherCars`). Per the rules, **keep the existing project names** and add `// libGTASA:` comments where they differ.

## Step 3: Confirm types

For each global:
- **Scalars** — width from access pattern (`*(float*)0xADDR` is 4 bytes).
- **Pointers** — `*(CZone**)0xADDR` is a 4-byte pointer to a `CZone`.
- **Bools** — `*(bool*)0xADDR` is 1 byte.
- **Arrays** — count dimensions and check `sizeof` via the access stride.

For `m_nPercTypeGroup`, the dimensions are `[12][2][20][18]` (=8640 bytes). Cross-check: `0xC0BC78 + 0x21C0 = 0xC0DE38`, matching the next array's address. The layout is correct.

## Step 4: Check struct types

`CZone` and `CZoneInfo` are pointer targets. Confirm they exist as project types:
- `source/game_sa/Zone.h`
- `source/game_sa/ZoneInfo.h`

If they don't exist, recover them first (or forward-declare and recover later).

`eZonePopulationType` is an enum used as a dimension count. Confirm:
- `source/game_sa/Enums/eZonePopulationType.h`
- `eZonePopulationType::COUNT` is the sentinel.

## Step 5: Add `#include`s to the header

```cpp
#pragma once

#include <array>
#include <mdspan>      // for the modern accessor (optional)
#include <span>

#include "Core/Common.h"
#include "Enums/eZonePopulationType.h"

class CZone;
class CZoneInfo;

class CPopCycle {
    // ... declarations ...
};
```

Add as needed; do not duplicate.

## Step 6: Verify the declarations match expected layout

For each declaration, ensure:
- Type size × dimensions = expected offset to the next field.
- No gap or overlap with adjacent fields.

If you see a gap, there may be a missing field or padding — investigate via `reversed/gta_sa_exe/classes/CPopCycle/CPopCycle.md`.

## Step 7: Add a modern accessor for `m_nPercTypeGroup`

The raw 4D array is required for binary layout, but for safe access add:

```cpp
public:
    using TypeGroupExtents = std::extents<size_t, 12, 2, 20, 18>;
    using TypeGroupView    = std::mdspan<uint8, TypeGroupExtents>;

    [[nodiscard]] static TypeGroupView GetTypeGroupView() noexcept {
        return TypeGroupView{ &m_nPercTypeGroup[0][0][0][0] };
    }
```

Callers use:
```cpp
auto view = CPopCycle::GetTypeGroupView();
auto value = view[hour, weekday, zoneType, group];
```

## Step 8: Replace raw-cast usages in `.cpp` files

For each address, scan `.cpp` files:

```
Grep -rn '\*\(float\*\)0xC0BC30' source/
Grep -rn '\*\(int32\*\)0xC0BC6C' source/
```

Replace each with the typed name:

```cpp
// Before
auto cars = *(float*)0xC0BC30;
// After
auto cars = CPopCycle::m_NumOther_Cars;
```

For the multi-dim array, replace direct subscripts:

```cpp
// Before
auto v = ((uint8(*)[12][2][20][18])0xC0BC78)[hour][weekday][zoneType][group];
// After
auto v = CPopCycle::m_nPercTypeGroup[hour][weekday][zoneType][group];
// Or (modern view)
auto v = CPopCycle::GetTypeGroupView()[hour, weekday, zoneType, group];
```

## Step 9: Verify build

```
cmake --build build --config Debug --target gta_reversed
```

Common failure modes:
- **Multiple definition** errors → duplicate `static inline` declaration in another header. Move to one canonical place.
- **Incomplete type** errors → forward declaration missing the full include where the type is dereferenced. Add the `#include` to the `.cpp`.
- **Size mismatch in initialization** → array dimensions wrong. Re-derive from the address spacing.

## Step 10: Validate

Run the `recovery-validator` agent against the changed header and any `.cpp` files that had usages replaced.

## Recap

| Step | Action |
| ---- | ------ |
| 1 | Enumerated ~25 globals across `0xC0BCxx`–`0xC0E978` |
| 2 | Found Android symbol names in `libGTASA/global_variables/` and `code.c` |
| 3 | Confirmed types from access patterns and Android DWARF |
| 4 | Verified `CZone`, `CZoneInfo`, `eZonePopulationType` exist as project types |
| 5 | Added missing `#include`s |
| 6 | Verified address layout — no gaps |
| 7 | Added `std::mdspan` view for safe access to `m_nPercTypeGroup` |
| 8 | Replaced raw-cast usages in `.cpp` files |
| 9 | Build passes |
| 10 | Validator passes |

## Delegating to the agent

For a class with many globals, run:

```
Agent(subagent_type="memory-ref-restorer",
      prompt="Restore all memory references for CPopCycle in source/game_sa/PopCycle.h.
              Confirm types from libGTASA/global_variables/ and libGTASA/types_*/.
              Return a unified diff for the header plus a list of .cpp files needing usage updates.")
```

## See also

- [Memory References Restoration](../memory-references-restoration.md) — the canonical guide.
- [`.cursor/rules/memory-references.mdc`](../../../.cursor/rules/memory-references.mdc) — the rule.
- [Class Recovery Checklist](../class-recovery-checklist.md).
