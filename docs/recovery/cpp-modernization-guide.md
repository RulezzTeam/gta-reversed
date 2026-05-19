# C++ Modernization Guide

This guide shows **before / after** patterns for porting legacy C-style code (often produced by decompilation) into modern, type-safe, readable C++23. Apply these transformations during Step 8 of the recovery workflow, after the direct port (Step 7) is correct.

Every transformation here is **safe** for code that is **not layout-bound**. For layout-bound code (class definitions, memory references, hook signatures), see the constraints at the bottom of each section.

## Universal Constraints (Read First)

Do **not** apply any modernization that would:

1. Change the order, count, type, or size of class/struct fields.
2. Modify a `*(T*)0xADDR` memory reference declaration.
3. Change a function signature registered via `RH_ScopedInstall` / `RH_ScopedVMTInstall`.
4. Convert an existing C-style `enum` to `enum class` if that enum appears in any of the above.
5. Introduce `try`/`catch`/`throw` across a hook boundary.

When in doubt, **skip** and ask the user.

---

## 1. Magic Numbers → `constexpr`

### Before

```cpp
if (vehicle->m_nFlags & 0x4) {
    Reset(vehicle);
}
for (int i = 0; i < 140; i++) {
    Update(peds[i]);
}
auto delta = currentTime - 30000;
```

### After

```cpp
constexpr uint32 VEHICLE_FLAG_PLAYER_OWNED = 0x4u;
constexpr uint32 MAX_PEDS                  = 140;
constexpr int32  RESPAWN_DELAY_MS          = 30000;

if (vehicle->m_nFlags & VEHICLE_FLAG_PLAYER_OWNED) {
    Reset(vehicle);
}
for (uint32 i = 0; i < MAX_PEDS; i++) {
    Update(peds[i]);
}
auto delta = currentTime - RESPAWN_DELAY_MS;
```

**Where to put constants**: header file as `constexpr` members, anonymous namespace in `.cpp` for file-local, project-wide constants in `Core/Constants.h`.

---

## 2. Local C Array → `std::array`

### Before

```cpp
void GenerateSwatPositions() {
    CVector points[8];
    for (int i = 0; i < 8; i++) {
        points[i].Set(0.0f, 0.0f, 0.0f);
    }
    ProcessAll(points, 8);
}
```

### After

```cpp
void GenerateSwatPositions() {
    std::array<CVector, 8> points{};
    rng::fill(points, CVector{ 0.0f, 0.0f, 0.0f });
    ProcessAll(points);  // std::span auto-conversion
}
```

**Skip** when:
- The array is a class member in a layout-bound class.
- The array is passed across a binary boundary (game expects a raw `T*`).

---

## 3. Pointer + Count → `std::span`

### Before

```cpp
void ProcessVehicles(CVehicle** vehicles, int32 count) {
    for (int32 i = 0; i < count; i++) {
        Update(vehicles[i]);
    }
}
```

### After

```cpp
void ProcessVehicles(std::span<CVehicle*> vehicles) {
    for (auto* v : vehicles) {
        Update(v);
    }
}
```

Callers pass any contiguous range:
```cpp
std::array<CVehicle*, 100> arr;
std::vector<CVehicle*> vec;
ProcessVehicles(arr);
ProcessVehicles(vec);
ProcessVehicles(std::span{arr}.first(activeCount));
```

**Skip** when the signature is a hook entry point or virtual method bound to the original game's ABI.

---

## 4. Manual Loops → `std::ranges`

### Before — find

```cpp
CPed* foundCop = nullptr;
for (int32 i = 0; i < numPeds; i++) {
    if (peds[i]->m_nPedType == PED_COP) {
        foundCop = peds[i];
        break;
    }
}
```

### After

```cpp
auto it = rng::find_if(peds | rngv::take(numPeds),
                        [](auto* p) { return p->m_nPedType == PED_COP; });
auto* foundCop = (it != peds.end()) ? *it : nullptr;
```

### Before — transform / collect

```cpp
std::vector<float> distances;
for (int32 i = 0; i < numPeds; i++) {
    distances.push_back(DistanceTo(peds[i]));
}
```

### After

```cpp
auto distances = peds
    | rngv::take(numPeds)
    | rngv::transform([](auto* p) { return DistanceTo(p); })
    | rng::to<std::vector>();
```

### Before — sum / accumulate

```cpp
float total = 0.0f;
for (auto& d : distances) total += d;
```

### After

```cpp
auto total = rng::fold_left(distances, 0.0f, std::plus{});
```

### Before — index + element

```cpp
for (int32 i = 0; i < items.size(); i++) {
    items[i].id = i;
    Process(items[i]);
}
```

### After (C++23)

```cpp
for (auto [i, item] : rngv::enumerate(items)) {
    item.id = static_cast<int32>(i);
    Process(item);
}
```

---

## 5. Magic Bit Flags → `union` Bit-Fields (Layout-Preserving)

### Before

```cpp
uint32 m_nFlags;
// ...
if (m_nFlags & 0x01) DoActive();
if (m_nFlags & 0x02) DoVisible();
m_nFlags |= 0x04;
m_nFlags &= ~0x08;
```

### After (in the class definition)

```cpp
union {
    uint32 m_nFlags;
    struct {
        uint32 bActive   : 1;
        uint32 bVisible  : 1;
        uint32 bDirty    : 1;
        uint32 bSelected : 1;
        uint32 _padding  : 28;
    };
};
// ...
if (bActive)   DoActive();
if (bVisible)  DoVisible();
bDirty = true;
bSelected = false;
```

Layout is preserved (still a 4-byte word). Both `m_nFlags` and the named bits are accessible.

**Required**: the bit-field widths must sum to the original word size (32 here).

---

## 6. New `enum` Declarations → `enum class`

### Before (legacy style — used for existing enums)

```cpp
enum eVehicleType {
    VEHICLE_AUTOMOBILE = 0,
    VEHICLE_BIKE       = 1,
    VEHICLE_HELI       = 2,
};
```

### After (only for **new** enums)

```cpp
enum class eVehicleSubType : uint8 {
    Automobile = 0,
    Bike       = 1,
    Heli       = 2,
    COUNT
};
```

**Do not convert existing `enum` declarations** to `enum class`. Existing enums often appear in memory references, save-game serialization, or hook signatures — converting them changes mangling and ABI.

---

## 7. Raw Owned Pointers → `std::unique_ptr`

### Before

```cpp
void LoadBuffer() {
    CBuffer* buf = new CBuffer(1024);
    Read(buf);
    Process(buf);
    delete buf;
}
```

### After

```cpp
void LoadBuffer() {
    auto buf = std::make_unique<CBuffer>(1024);
    Read(buf.get());
    Process(buf.get());
    // automatic cleanup
}
```

### Class member ownership

```cpp
// Before
class CSystem {
    CResource* m_pResource;
public:
    CSystem()  { m_pResource = new CResource(); }
    ~CSystem() { delete m_pResource; }
};

// After
class CSystem {
    std::unique_ptr<CResource> m_pResource;
public:
    CSystem() : m_pResource(std::make_unique<CResource>()) {}
    // destructor not needed — RAII
};
```

**Skip** if:
- `CSystem` is a layout-bound class (changing the member type may affect size/alignment).
- The class uses placement new on pool memory (project pool semantics require raw pointers).

---

## 8. Function Pointer Callbacks → `std::function`

### Before

```cpp
typedef void (*EventCallback)(CEvent* event);
void RegisterCallback(EventCallback cb);
```

### After

```cpp
using EventCallback = std::function<void(CEvent*)>;
void RegisterCallback(EventCallback cb);
```

For move-only captures (C++23):
```cpp
using EventCallback = std::move_only_function<void(CEvent*)>;
```

**Skip** when the callback is a member of a layout-bound class (changing member type may affect size).

---

## 9. C-Style Casts → Typed Casts

### Before

```cpp
auto* v = (CVehicle*)entity;
auto x = (int32)floatValue;
auto bits = (uint32&)floatValue;  // type-pun
```

### After

```cpp
auto* v = static_cast<CVehicle*>(entity);
// Or for safe downcast with check:
auto* v = dynamic_cast<CVehicle*>(entity); // if entity is polymorphic

auto x = static_cast<int32>(floatValue);

auto bits = std::bit_cast<uint32>(floatValue);
```

**Exception**: `*(T*)0xADDR` for memory references is required — leave alone.

---

## 10. `NULL` → `nullptr`

Mechanical replacement everywhere. `nullptr` has its own type (`std::nullptr_t`) and avoids the integer-implicit-conversion bug.

```cpp
// Before
if (ptr == NULL) return NULL;

// After
if (ptr == nullptr) return nullptr;
```

---

## 11. `printf` / `sprintf` → `std::format` / `std::print`

### Before

```cpp
char buf[256];
sprintf(buf, "Vehicle %d at (%.2f, %.2f, %.2f)", id, pos.x, pos.y, pos.z);
LogMessage(buf);
```

### After

```cpp
auto s = std::format("Vehicle {} at ({:.2f}, {:.2f}, {:.2f})", id, pos.x, pos.y, pos.z);
LogMessage(s);
```

Or directly:
```cpp
std::println("Vehicle {} at ({:.2f}, {:.2f}, {:.2f})", id, pos.x, pos.y, pos.z);
```

**Skip** when the buffer is bound to a game-API call expecting a specific size / format.

---

## 12. C-String Parameters → `std::string_view`

### Before

```cpp
bool IsMissionName(const char* name) {
    return strcmp(name, "main") == 0;
}
```

### After

```cpp
bool IsMissionName(std::string_view name) {
    return name == "main";
}
```

`std::string_view` accepts `const char*`, `std::string`, and string literals — fewer surprises.

**Skip** when the function passes the pointer to a C API requiring null-termination (use `std::string` instead, or document the requirement).

---

## 13. Manual `memcpy` for POD → `std::ranges::copy`

### Before

```cpp
memcpy(dst, src, sizeof(CVector) * count);
```

### After (when types support it)

```cpp
static_assert(std::is_trivially_copyable_v<CVector>);
rng::copy(std::span{src, count}, dst);
```

Or, if performance is critical and you're sure about layout:
```cpp
std::memcpy(dst, src, sizeof(CVector) * count); // still acceptable for POD
```

---

## 14. Multiple Return Values → `struct` + Structured Bindings

### Before

```cpp
void GetPosition(int32* outX, int32* outY, int32* outZ);

int32 x, y, z;
GetPosition(&x, &y, &z);
```

### After

```cpp
struct Position { int32 x, y, z; };
[[nodiscard]] Position GetPosition() const noexcept;

auto [x, y, z] = entity.GetPosition();
```

Or with `std::tuple` if no semantic name fits:
```cpp
[[nodiscard]] std::tuple<int32, int32, int32> GetPosition() const noexcept;
auto [x, y, z] = entity.GetPosition();
```

**Skip** when the signature is hook-bound.

---

## 15. Type-Unsafe Lookup Table → `constexpr std::array`

### Before

```cpp
const char* GetWeaponName(int32 weaponId) {
    switch (weaponId) {
        case 0:  return "Fist";
        case 1:  return "Brass Knuckles";
        case 2:  return "Golf Club";
        default: return "Unknown";
    }
}
```

### After

```cpp
constexpr std::array<std::string_view, eWeaponType::COUNT> WEAPON_NAMES = {
    "Fist", "Brass Knuckles", "Golf Club", /* ... */
};

[[nodiscard]] constexpr std::string_view GetWeaponName(eWeaponType id) noexcept {
    auto idx = std::to_underlying(id);
    return (idx < WEAPON_NAMES.size()) ? WEAPON_NAMES[idx] : "Unknown";
}
```

---

## 16. Manual Error Codes → `std::expected` (C++23)

### Before

```cpp
int32 LoadModel(const char* path, CModel** outModel);
// returns 0 on success, error codes 1..N on failure
```

### After

```cpp
enum class eLoadError { FileNotFound, ParseError, OutOfMemory };

[[nodiscard]] std::expected<std::unique_ptr<CModel>, eLoadError>
LoadModel(std::string_view path);

// Caller:
auto result = LoadModel("player.dff");
if (!result) {
    LogError("Load failed: error {}", static_cast<int>(result.error()));
    return;
}
auto model = std::move(*result);
```

**Skip** when the function is a hook entry point.

---

## 17. Optional Returns → `std::optional`

### Before

```cpp
CVehicle* FindNearestVehicle(const CVector& pos); // returns nullptr if none
```

### After

```cpp
[[nodiscard]] std::optional<CVehicle*> FindNearestVehicle(const CVector& pos) const;

// Caller:
if (auto v = FindNearestVehicle(pos)) {
    Damage(*v);
}
```

**Skip** when the function is hook-bound.

---

## 18. Manual Bit Operations → `<bit>` Helpers

### Before

```cpp
int32 log2(uint32 n) {
    int32 r = 0;
    while (n >>= 1) r++;
    return r;
}

int32 numBits(uint32 n) {
    int32 c = 0;
    while (n) { c += n & 1; n >>= 1; }
    return c;
}
```

### After

```cpp
auto log2v = std::bit_width(n) - 1;
auto numBitsV = std::popcount(n);
```

Available since C++20: `std::popcount`, `std::countl_zero`, `std::countr_zero`, `std::bit_width`, `std::bit_ceil`, `std::bit_floor`, `std::has_single_bit`, `std::rotl`, `std::rotr`.

---

## 19. `typedef` → `using`

### Before

```cpp
typedef std::map<int32, CPed*> PedMap;
typedef void (*Callback)(int32);
```

### After

```cpp
using PedMap = std::map<int32, CPed*>;
using Callback = void(*)(int32);
// or
using Callback = std::function<void(int32)>;
```

---

## 20. `mdspan` View on a Raw Multi-Dim Array (C++23)

For layout-bound multi-dim arrays bound to a fixed address:

### Setup

```cpp
class CPopCycle {
public:
    static inline uint8 (&m_nPercTypeGroup)[12][2][20][18]
        = *(uint8(*)[12][2][20][18])0xC0BC78;
};
```

### Modern accessor on top

```cpp
class CPopCycle {
public:
    static inline uint8 (&m_nPercTypeGroup)[12][2][20][18]
        = *(uint8(*)[12][2][20][18])0xC0BC78;

    using TypeGroupExtents = std::extents<size_t, 12, 2, 20, 18>;
    using TypeGroupView    = std::mdspan<uint8, TypeGroupExtents>;

    [[nodiscard]] static TypeGroupView GetTypeGroupView() noexcept {
        return TypeGroupView{ &m_nPercTypeGroup[0][0][0][0] };
    }
};

// Caller
auto view = CPopCycle::GetTypeGroupView();
auto value = view[hour, weekday, zoneType, group];
```

The raw array remains for binary compatibility; callers get a safe multi-dim accessor.

---

## 21. Captures and Lambdas Over Functor Classes

### Before

```cpp
struct IsAliveFilter {
    bool operator()(CPed* p) const { return p->IsAlive(); }
};
auto count = rng::count_if(peds, IsAliveFilter{});
```

### After

```cpp
auto count = rng::count_if(peds, [](auto* p) { return p->IsAlive(); });
// or with member-function pointer:
auto count = rng::count_if(peds, &CPed::IsAlive);
```

---

## 22. Time Values → `std::chrono`

### Before

```cpp
int32 cooldownMs = 250;
int32 currentMs = GetCurrentTimeMs();
if (currentMs - lastActionMs >= cooldownMs) { /* ... */ }
```

### After

```cpp
using namespace std::chrono_literals;
constexpr auto cooldown = 250ms;

auto current = std::chrono::steady_clock::now();
if (current - lastActionTime >= cooldown) { /* ... */ }
```

**Skip** when the time variable is a layout-bound member (`int32 m_nLastUpdateMs` must stay `int32`).

---

## Combined Example

A realistic before/after for a method body — combining several patterns:

### Before (faithful port from decompilation)

```cpp
void CGarage::UpdateActiveCars() {
    CVehicle* nearby[20];
    int count = 0;
    for (int i = 0; i < 110 /* MAX_VEHICLES_NEARBY */; i++) {
        CVehicle* v = (CVehicle*)g_vehicles[i];
        if (v != NULL && (v->m_nFlags & 0x10) && IsInside(v)) {
            nearby[count++] = v;
            if (count == 20) break;
        }
    }
    qsort(nearby, count, sizeof(CVehicle*), DistanceCmp);
    for (int i = 0; i < count; i++) {
        ProcessCar(nearby[i]);
    }
}
```

### After (modernized)

```cpp
namespace {
constexpr uint32 MAX_NEARBY            = 20;
constexpr uint32 GARAGE_FLAG_ELIGIBLE  = 0x10u;
} // namespace

void CGarage::UpdateActiveCars() {
    std::array<CVehicle*, MAX_NEARBY> nearby{};
    uint32 count = 0;

    for (auto* v : g_vehicles) {
        if (!v) continue;
        if (!(v->m_nFlags & GARAGE_FLAG_ELIGIBLE)) continue;
        if (!IsInside(v)) continue;
        nearby[count++] = v;
        if (count == MAX_NEARBY) break;
    }

    auto active = std::span{nearby}.first(count);
    rng::sort(active, std::less{}, [&](auto* v) { return DistanceTo(*v); });
    rng::for_each(active, [this](auto* v) { ProcessCar(v); });
}
```

---

## When NOT to Modernize

Skip transformation if any of these hold:

- The candidate is in a class definition (header) and changes layout.
- The candidate is a memory reference (`*(T*)0xADDR`).
- The candidate is the signature of a hook-installed method.
- The candidate is inside a function that the game calls back through a C function pointer.
- The candidate is part of a save-game serialization path with a fixed binary format.

For these, leave the legacy form and add a comment explaining why if it's non-obvious.

---

## See also

- `.cursor/rules/modern-cpp.mdc` — the mandatory modern C++23 rules.
- `.cursor/rules/std-library-usage.mdc` — full standard library catalog.
- [Std Library Cheatsheet](std-library-cheatsheet.md) — "what to use for X".
- [Examples](examples/) — focused walkthroughs for individual patterns.
