# Example: `enum` to `enum class` (for NEW enums only)

`enum class` (scoped enumeration) gives type safety, explicit underlying-type control, and prevents implicit conversion to `int`. **For any new enum, use `enum class`.** For **existing** enums in the project, leave them alone — they may be used in memory references, hook signatures, or save-game serialization where ABI compatibility matters.

This example shows the patterns for new enums, including bitmask enums and the conversion-to-underlying when needed.

## Rule: Existing `enum` Stays

```cpp
// In source/game_sa/Enums/eVehicleType.h — DO NOT TOUCH
enum eVehicleType : int32 {
    VEHICLE_AUTOMOBILE = 0,
    VEHICLE_BIKE       = 1,
    VEHICLE_HELI       = 2,
    // ...
};
```

This enum likely appears as `int32` in memory references and is passed across hook boundaries. Converting to `enum class` would change name mangling and could subtly break the ABI.

## Rule: New `enum` → `enum class`

```cpp
// New enum — always enum class with explicit underlying type
enum class eHelperFlag : uint8 {
    None     = 0,
    Active   = 1 << 0,
    Visible  = 1 << 1,
    Dirty    = 1 << 2,
    Selected = 1 << 3,
};
```

## Case 1: Simple Enumeration

### Pattern

```cpp
enum class eAreaCode : uint8 {
    Normal    = 0,
    Stadium1  = 1,
    Stadium2  = 2,
    Stadium3  = 3,
    Mansion   = 4,
    COUNT     // sentinel for iteration / array sizing
};
```

### Usage

```cpp
eAreaCode code = eAreaCode::Normal;
if (code == eAreaCode::Mansion) { /* ... */ }

// Conversion to integer (requires explicit cast)
auto raw = std::to_underlying(code);   // C++23
// or
auto raw = static_cast<uint8>(code);

// Conversion from integer (must validate range)
auto code = static_cast<eAreaCode>(rawValue);
```

### Iteration over all values

```cpp
for (auto i = std::to_underlying(eAreaCode::Normal);
     i < std::to_underlying(eAreaCode::COUNT);
     ++i)
{
    auto code = static_cast<eAreaCode>(i);
    Process(code);
}
```

## Case 2: Bitmask Enumeration

### Pattern

```cpp
enum class eHelperFlag : uint32 {
    None     = 0,
    Active   = 1u << 0,
    Visible  = 1u << 1,
    Dirty    = 1u << 2,
    Selected = 1u << 3,
};

// Operator overloads (free functions in the same namespace as the enum):
constexpr eHelperFlag operator|(eHelperFlag a, eHelperFlag b) noexcept {
    return static_cast<eHelperFlag>(std::to_underlying(a) | std::to_underlying(b));
}
constexpr eHelperFlag operator&(eHelperFlag a, eHelperFlag b) noexcept {
    return static_cast<eHelperFlag>(std::to_underlying(a) & std::to_underlying(b));
}
constexpr eHelperFlag operator^(eHelperFlag a, eHelperFlag b) noexcept {
    return static_cast<eHelperFlag>(std::to_underlying(a) ^ std::to_underlying(b));
}
constexpr eHelperFlag operator~(eHelperFlag a) noexcept {
    return static_cast<eHelperFlag>(~std::to_underlying(a));
}
constexpr eHelperFlag& operator|=(eHelperFlag& a, eHelperFlag b) noexcept {
    return a = a | b;
}
constexpr eHelperFlag& operator&=(eHelperFlag& a, eHelperFlag b) noexcept {
    return a = a & b;
}
constexpr bool HasFlag(eHelperFlag flags, eHelperFlag flag) noexcept {
    return (flags & flag) == flag;
}
constexpr bool AnyFlag(eHelperFlag flags, eHelperFlag mask) noexcept {
    return std::to_underlying(flags & mask) != 0;
}
```

### Usage

```cpp
eHelperFlag flags = eHelperFlag::Active | eHelperFlag::Visible;
if (HasFlag(flags, eHelperFlag::Active)) { /* ... */ }
flags |= eHelperFlag::Dirty;
flags &= ~eHelperFlag::Visible;
```

**Project helper**: the codebase may already have a `notsa::enum_traits` or similar trait that generates these operators automatically. Look for it before writing your own:

```
Grep -rn 'enum_traits' source/game_sa/
```

## Case 3: Mapping to Strings (constexpr table)

```cpp
enum class eWeaponSlot : uint8 {
    None        = 0,
    Melee       = 1,
    Handgun     = 2,
    Shotgun     = 3,
    Submachine  = 4,
    Assault     = 5,
    Rifle       = 6,
    Heavy       = 7,
    Throwable   = 8,
    Special     = 9,
    Detonator   = 10,
    Parachute   = 11,
    COUNT
};

constexpr std::array<std::string_view, std::to_underlying(eWeaponSlot::COUNT)> WEAPON_SLOT_NAMES = {
    "None", "Melee", "Handgun", "Shotgun", "Submachine", "Assault",
    "Rifle", "Heavy", "Throwable", "Special", "Detonator", "Parachute"
};

[[nodiscard]] constexpr std::string_view NameOf(eWeaponSlot slot) noexcept {
    auto idx = std::to_underlying(slot);
    if (idx >= WEAPON_SLOT_NAMES.size()) return "Unknown";
    return WEAPON_SLOT_NAMES[idx];
}
```

## Case 4: Using `enum class` Where Existing Code Has Raw `int`

If you're recovering a method whose decompiled body uses a magic-number domain (`if (kind == 0) ... else if (kind == 1) ...`) and the domain is **new** (not used elsewhere as `int`), you can introduce an `enum class`:

```cpp
// Before (faithful port)
void HandleAlertLevel(int32 level) {
    if (level == 0) { Patrol(); }
    else if (level == 1) { Investigate(); }
    else if (level == 2) { Engage(); }
}

// After (introduced an enum class — only if 'level' isn't referenced elsewhere by raw int)
enum class eAlertLevel : int32 {
    Patrol      = 0,
    Investigate = 1,
    Engage      = 2,
};

void HandleAlertLevel(eAlertLevel level) {
    switch (level) {
        case eAlertLevel::Patrol:      Patrol(); break;
        case eAlertLevel::Investigate: Investigate(); break;
        case eAlertLevel::Engage:      Engage(); break;
    }
}
```

**Constraint**: if `HandleAlertLevel` is `RH_ScopedInstall`-ed at a fixed address with the original `int32` signature, the name mangling changes when you switch to `enum class eAlertLevel`. Verify the hook still binds correctly (the mangled symbol may not match the registration).

In practice: for hook-bound methods, **keep `int32`** in the signature; introduce the enum only for internal helpers.

## Anti-Patterns

### Anti-pattern 1: Converting an existing legacy enum

```cpp
// DO NOT do this:
enum eVehicleType : int32 {  // existing
    VEHICLE_AUTOMOBILE = 0,
    // ...
};

// changed to:
enum class eVehicleType : int32 {  // breaks ABI
    Automobile = 0,
    // ...
};
```

Old call sites `vehicle->m_nVehicleType == VEHICLE_AUTOMOBILE` would all need updating to `eVehicleType::Automobile`, and any memory reference typed as `eVehicleType` continues to work in terms of layout but produces different name-mangling for any function taking it as a parameter.

### Anti-pattern 2: Implicit-to-int conversion

```cpp
enum class eFoo { A, B };
int x = eFoo::A;            // ERROR — no implicit conversion
auto y = eFoo::A + 1;       // ERROR — no operator+
```

These are *features* of `enum class`, not bugs. They prevent accidental mixing.

### Anti-pattern 3: Forgetting underlying type

```cpp
// Risky — underlying type unspecified (default: int)
enum class eFoo {
    A, B, C
};
// In a memory reference:
static inline eFoo& var = *(eFoo*)0xADDR;  // sizeof(eFoo) is implementation-defined
```

Always specify: `enum class eFoo : int32`, `enum class eFoo : uint8`, etc.

## Verification

For a new enum used in a hook-bound context:

1. Compile and confirm the symbol name (`dumpbin /symbols Heli.obj | findstr <Method>`).
2. Verify `sizeof(eFoo) == sizeof(int32)` (or whatever the original is).
3. Test the hook fires (game runs through your implementation).

## Summary

| Situation | Use |
| --------- | --- |
| New, unrelated to existing types | `enum class eFoo : <type>` + named scoped values |
| New, bitmask | `enum class eFoo : uint32` + operator overloads + `HasFlag` |
| Existing legacy `enum` in memory references / hook signatures | Leave as legacy `enum` |
| Internal helper, no ABI surface | `enum class` |
| Mapping to strings | `constexpr std::array<std::string_view, COUNT>` indexed by `std::to_underlying` |

## See also

- [C++ Modernization Guide](../cpp-modernization-guide.md) — full pattern catalog.
- [Modern C++ rule](../../../.cursor/rules/modern-cpp.mdc) — when to use `enum class`.
- [Std Library Usage rule](../../../.cursor/rules/std-library-usage.mdc) — `std::to_underlying`.
