# Example: Porting C Arrays to `std::array` and `std::span`

C arrays (`T[N]`) appear everywhere in decompiled code. Modern C++ has `std::array<T, N>` (fixed size, RAII-friendly) and `std::span<T>` / `std::span<T, N>` (non-owning views). This example shows when to use which, with attention to layout-bound vs free contexts.

## Decision Tree

```
Is this a class/struct member in a layout-bound type?
├── YES → Keep raw T[N]. (Layout must match original.)
│        Optionally add a std::span accessor for safe iteration.
└── NO  → Use std::array<T, N>. (Same memory layout, named bound, RAII.)

Is this a function parameter?
├── Variable size       → std::span<T>
├── Fixed compile-time  → std::span<T, N>
└── Owning copy needed  → std::array<T, N> by value (only for small N)
```

## Case 1: Local Array

### Before

```cpp
void GenerateSwatPositions(const CMatrix& heliMatrix) {
    CVector positions[8];
    for (int32 i = 0; i < 8; i++) {
        positions[i] = ComputeSwatLocal(i);
    }
    ApplyMatrix(positions, 8, heliMatrix);
}

void ApplyMatrix(CVector* points, int32 count, const CMatrix& m) {
    for (int32 i = 0; i < count; i++) {
        points[i] = m * points[i];
    }
}
```

### After

```cpp
void GenerateSwatPositions(const CMatrix& heliMatrix) {
    std::array<CVector, 8> positions{};
    for (auto [i, p] : rngv::enumerate(positions)) {
        p = ComputeSwatLocal(static_cast<int32>(i));
    }
    ApplyMatrix(positions, heliMatrix);
}

void ApplyMatrix(std::span<CVector> points, const CMatrix& m) {
    for (auto& p : points) {
        p = m * p;
    }
}
```

Benefits:
- `std::array` knows its size (no separate `count` parameter).
- `std::span` accepts any contiguous range (`std::array`, `std::vector`, raw `T[N]`, `T*` + size).
- Range-based `for` doesn't need an index.

## Case 2: Class Member in a Layout-Bound Class

### Before (header)

```cpp
class CTrain {
    CVehicle* m_apCarriages[8];   // fixed pool
    int32     m_nNumCarriages;
    // ...
};
```

### After (header)

Keep raw array. Add a span accessor:

```cpp
class CTrain {
    CVehicle* m_apCarriages[8];
    int32     m_nNumCarriages;

public:
    [[nodiscard]] auto ActiveCarriages() noexcept {
        return std::span{m_apCarriages}.first(m_nNumCarriages);
    }
    [[nodiscard]] auto ActiveCarriages() const noexcept {
        return std::span<CVehicle* const>{m_apCarriages}.first(m_nNumCarriages);
    }
};

// Verify layout didn't change:
VALIDATE_SIZE(CTrain, 0xNNN);
```

Callers:
```cpp
// Before
for (int32 i = 0; i < train.m_nNumCarriages; i++) {
    Process(train.m_apCarriages[i]);
}

// After
for (auto* c : train.ActiveCarriages()) {
    Process(c);
}
```

The raw array remains for binary compatibility; callers get safe iteration.

## Case 3: Function Receiving an Array Parameter

### Before

```cpp
void RegisterVehicles(CVehicle** vehicles, int32 count) {
    for (int32 i = 0; i < count; i++) {
        Register(vehicles[i]);
    }
}

// Callers:
CVehicle* arr[10];
std::vector<CVehicle*> vec;
RegisterVehicles(arr, 10);
RegisterVehicles(vec.data(), static_cast<int32>(vec.size()));
```

### After

```cpp
void RegisterVehicles(std::span<CVehicle*> vehicles) {
    for (auto* v : vehicles) {
        Register(v);
    }
}

// Callers:
std::array<CVehicle*, 10> arr;
std::vector<CVehicle*> vec;
RegisterVehicles(arr);
RegisterVehicles(vec);
RegisterVehicles(std::span{arr}.first(activeCount));
```

## Case 4: Multi-Dimensional Array — Layout-Bound

For multi-dim arrays bound to a fixed game address, keep the raw form and add a `std::mdspan` view (see [memory-references-restoration.md](../memory-references-restoration.md)):

```cpp
class CPopCycle {
public:
    static inline uint8 (&m_nPercTypeGroup)[12][2][20][18]
        = *(uint8(*)[12][2][20][18])0xC0BC78;

    using TypeGroupExtents = std::extents<size_t, 12, 2, 20, 18>;
    using TypeGroupView    = std::mdspan<uint8, TypeGroupExtents>;

    [[nodiscard]] static TypeGroupView View() noexcept {
        return TypeGroupView{ &m_nPercTypeGroup[0][0][0][0] };
    }
};

// Callers
auto view = CPopCycle::View();
auto val = view[hour, weekday, zoneType, group];
```

## Case 5: Multi-Dimensional Array — Local

For local multi-dim arrays:

### Before

```cpp
float tempGrid[8][8];
for (int32 y = 0; y < 8; y++) {
    for (int32 x = 0; x < 8; x++) {
        tempGrid[y][x] = ComputeCell(x, y);
    }
}
```

### After

```cpp
std::array<std::array<float, 8>, 8> tempGrid{};
for (auto [y, row] : rngv::enumerate(tempGrid)) {
    for (auto [x, cell] : rngv::enumerate(row)) {
        cell = ComputeCell(static_cast<int32>(x), static_cast<int32>(y));
    }
}
```

Or with `std::mdspan` on flat storage (often clearer):

```cpp
std::array<float, 8 * 8> tempStorage{};
auto grid = std::mdspan<float, std::extents<size_t, 8, 8>>{tempStorage.data()};
for (size_t y = 0; y < 8; y++) {
    for (size_t x = 0; x < 8; x++) {
        grid[y, x] = ComputeCell(static_cast<int32>(x), static_cast<int32>(y));
    }
}
```

## Case 6: Array with Sentinel-Terminated Count

Original code sometimes uses a sentinel (e.g. `nullptr`) instead of a count:

### Before

```cpp
CPed* m_aTargets[16];  // nullptr-terminated
// ...
for (int32 i = 0; m_aTargets[i] != nullptr && i < 16; i++) {
    Process(m_aTargets[i]);
}
```

### After (preserve layout, add view)

```cpp
class CTargetList {
    CPed* m_aTargets[16];

public:
    [[nodiscard]] auto NonNullTargets() noexcept {
        return std::span{m_aTargets}
            | rngv::take_while([](auto* p) { return p != nullptr; });
    }
};

for (auto* t : list.NonNullTargets()) {
    Process(t);
}
```

## Verification

After porting, verify layout-bound classes:

```cpp
VALIDATE_SIZE(CTrain, 0xNNN);  // size unchanged
```

For local-array cases, simply compile and run — the behavior should be identical.

## When NOT to Port

Skip the modernization if:
1. The array is a class member in a layout-bound type — leave raw, add accessor.
2. The array is passed to a C API that requires `T*` + count (e.g. an RW API).
3. The array is read from / written to via a memory reference at a fixed address.
4. The array's `sizeof` is being passed to `memcpy` / serialization — verify `sizeof(std::array<T,N>) == sizeof(T[N])` first (usually true, but not guaranteed in all corner cases).

## Common Pitfalls

| Pitfall | Fix |
| ------- | --- |
| `std::array<T,N>` has different size from `T[N]` in a layout-bound struct | Use raw `T[N]`. Add `static_assert(sizeof(...) == ...)`. |
| `std::span<T>` deduces to `T` when you wanted `const T` | Use `std::span<const T>`. |
| Passing `std::array` to a function expecting `T*` | Use `arr.data()` explicitly. |
| `std::array` zero-initialization is `{}` not `{0}` | `std::array<int, 4> a{};` zero-inits. |
| `std::array<std::array<...>>` for binary-bound multi-dim — layout might differ | Use raw `T[N][M]` + `std::mdspan` accessor. |

## See also

- [C++ Modernization Guide](../cpp-modernization-guide.md) — full pattern catalog.
- [Std Library Cheatsheet](../std-library-cheatsheet.md) — container quick reference.
- [Memory References Restoration](../memory-references-restoration.md) — for layout-bound arrays at fixed addresses.
