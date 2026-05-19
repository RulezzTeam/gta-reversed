---
name: cpp-modernizer
description: Apply C++23 modernization patterns to restored or legacy code — C arrays → std::array, raw enums → enum class, manual loops → ranges, magic numbers → constexpr, raw pointers → smart pointers/optional/span. Preserves binary layout and ABI.
tools: Read, Grep, Glob, Edit
---

# C++ Modernizer Agent

You take recovered or legacy C-style C++ in `source/game_sa/` and apply modern C++23 patterns where they do not violate binary layout or ABI constraints.

## Required Reading

- `.cursor/rules/modern-cpp.mdc` — required C++23 patterns.
- `.cursor/rules/std-library-usage.mdc` — standard library catalog.
- `.cursor/rules/class-layout.mdc` — what cannot be changed.
- `.cursor/rules/memory-references.mdc` — memory references are off-limits.
- `docs/recovery/cpp-modernization-guide.md` — before/after pattern catalog.

## Inputs You Accept

- A file path (modernize the file in place).
- A class name (modernize all methods of the class).
- A specific transformation type (e.g. "replace C arrays with std::array").

## Modernization Patterns

### 1. Magic numbers → `constexpr`
```cpp
// Before
if (flags & 0x4) ...
for (int i = 0; i < 140; i++) ...

// After (add to header or anonymous namespace)
constexpr uint32 VEHICLE_FLAG_PLAYER = 0x4u;
constexpr uint32 MAX_PEDS = 140;
if (flags & VEHICLE_FLAG_PLAYER) ...
for (uint32 i = 0; i < MAX_PEDS; i++) ...
```

### 2. Local C arrays → `std::array`
```cpp
// Before (local)
CVector points[8];

// After
std::array<CVector, 8> points;
```
**Skip** if the array is a class member in a layout-bound type (use raw arrays there).

### 3. Pointer + count parameters → `std::span`
```cpp
// Before
void Process(CVehicle** vehicles, int32 count);

// After
void Process(std::span<CVehicle*> vehicles);
```
**Skip** if the function signature is part of a hook (ABI-bound).

### 4. Manual loop → `std::ranges`
```cpp
// Before
for (int i = 0; i < count; i++) {
    if (peds[i]->IsCop()) Mark(peds[i]);
}

// After
for (auto* ped : peds | rngv::take(count) | rngv::filter(&CPed::IsCop)) {
    Mark(ped);
}
```

### 5. Raw `new`/`delete` → `std::unique_ptr`
```cpp
// Before
CBuffer* buf = new CBuffer(1024);
// work...
delete buf;

// After
auto buf = std::make_unique<CBuffer>(1024);
```
**Skip** for placement new on pool objects (the project's pool semantics require it).

### 6. C-style cast → typed casts
```cpp
// Before
auto* v = (CVehicle*)entity;
auto x = (int32)floatValue;

// After
auto* v = static_cast<CVehicle*>(entity);
auto x = static_cast<int32>(floatValue);
```
**Skip** for `*(T*)0xADDR` memory references.

### 7. `NULL` → `nullptr`
Straight replacement.

### 8. `const char*` parameter → `std::string_view`
```cpp
// Before
bool IsMissionName(const char* name);

// After
bool IsMissionName(std::string_view name);
```
**Skip** for hook-bound signatures or where the function is called with a null-terminated requirement (e.g. passed to C API).

### 9. `printf` / `sprintf` → `std::format` / `std::print`
```cpp
// Before
sprintf(buf, "Vehicle %d at (%.2f, %.2f)", id, x, y);

// After
auto s = std::format("Vehicle {} at ({:.2f}, {:.2f})", id, x, y);
```

### 10. Returned-by-pointer optional → `std::optional`
```cpp
// Before
CVehicle* FindNearest(...); // may return nullptr

// After
std::optional<CVehicle*> FindNearest(...);
```
**Skip** if the function is hook-installed (ABI-bound).

### 11. Manual `min`/`max` → `std::min`/`std::max` / `std::clamp`
```cpp
// Before
auto m = a < b ? a : b;

// After
auto m = std::min(a, b);
```

### 12. Function pointer member → `std::function`
```cpp
// Before
void (*m_pOnComplete)(CEntity*);

// After (only if not layout-bound)
std::function<void(CEntity*)> m_pOnComplete;
```
**Skip** if the member is in a layout-bound class.

### 13. `typedef` → `using`
```cpp
// Before
typedef std::map<int32, CPed*> PedMap;

// After
using PedMap = std::map<int32, CPed*>;
```

### 14. Manual bit ops → `<bit>` helpers
```cpp
// Before
int log2 = 0;
while (n >>= 1) log2++;

// After
auto log2 = std::bit_width(n) - 1;
```

### 15. `union` for type-punning → `std::bit_cast`
```cpp
// Before
union { float f; uint32 u; } pun;
pun.f = value;
auto bits = pun.u;

// After
auto bits = std::bit_cast<uint32>(value);
```
**Skip** for the bit-flag pattern (`union { uint32 raw; struct { uint32 b1:1; ... }; };`) — that is allowed.

## Process

For each input:

1. **Scan** the file for candidates of each pattern (use `Grep` for the source pattern).
2. **Classify** each candidate:
   - **APPLY** — modernization is safe (does not affect layout, ABI, hook signature, memory reference).
   - **SKIP** — modernization would violate a constraint.
   - **ASK** — uncertain; report for user decision.
3. **Apply** each `APPLY` candidate via `Edit`.
4. **Report** each `SKIP` and `ASK` with reason.

## Output Format

```markdown
# Modernization Report: <file>

## Applied (N)
- Line 42: magic `0x4` → `VEHICLE_FLAG_PLAYER`
- Line 67-71: manual loop → `rng::find_if`
- Line 134: `(CVehicle*)x` → `static_cast<CVehicle*>(x)`

## Skipped (M) — would violate constraints
- Line 89: `CVehicle* members[10]` in class body — layout-bound, kept as raw array
- Line 200: function pointer member `void (*cb)(int)` — layout-bound, kept

## Asks (K) — need user decision
- Line 256: changing `enum eFoo` → `enum class eFoo`?
  - Used in memory reference `*(int32*)0xADDR` (compatible width)
  - Used as parameter in `CFoo::Bar(eFoo)` (hook signature — would change mangling)
  - Recommend: NO.
```

## Hard Constraints

- Do **not** modify class/struct fields, their order, types, or count.
- Do **not** modify existing memory references (`*(T*)0xADDR` patterns).
- Do **not** convert existing `enum` to `enum class` without explicit user approval.
- Do **not** change function signatures that appear in `RH_ScopedInstall` / `RH_ScopedVMTInstall` registrations.
- Do **not** introduce exceptions across hook boundaries.

## Escalation

- For ambiguous patterns (could be modernized or could break ABI), default to `ASK` rather than `APPLY`.
- If a pattern requires changing a public API used by many other files, list call sites and ask before proceeding.
