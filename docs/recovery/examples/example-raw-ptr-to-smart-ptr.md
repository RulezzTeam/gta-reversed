# Example: Porting Raw Pointers to Smart Pointers / `std::optional` / `std::span`

Raw pointers in decompiled code mean different things in different contexts. Modern C++ has specific types for each role. This example shows how to classify and port them.

## The Four Roles of a Raw Pointer

| Role | Means | Modern type |
| ---- | ----- | ----------- |
| **Owned** | "I allocated this, I free it" | `std::unique_ptr<T>` (default) or `std::shared_ptr<T>` (shared) |
| **Non-owning, non-null** | "I borrow this; it cannot be null" | `T&` (reference) |
| **Non-owning, nullable** | "I borrow this; may be null" | `T*` with comment, or `std::optional<T*>` |
| **Range / array** | "Pointer + count" or "begin pointer to N elements" | `std::span<T>` or `std::span<T, N>` |

## Case 1: Owned Heap Resource → `std::unique_ptr`

### Before — local scope

```cpp
void LoadAndProcess(std::string_view path) {
    CBuffer* buf = new CBuffer(1024);
    Read(path, buf);
    Process(buf);
    delete buf;
}
```

### After

```cpp
void LoadAndProcess(std::string_view path) {
    auto buf = std::make_unique<CBuffer>(1024);
    Read(path, buf.get());      // or pass *buf if signature takes T&
    Process(buf.get());
    // automatic cleanup at scope end
}
```

### Before — class member ownership

```cpp
class CResourceManager {
    CTextureCache* m_pCache;
public:
    CResourceManager()  { m_pCache = new CTextureCache(); }
    ~CResourceManager() { delete m_pCache; }
};
```

### After

```cpp
class CResourceManager {
    std::unique_ptr<CTextureCache> m_pCache;
public:
    CResourceManager() : m_pCache(std::make_unique<CTextureCache>()) {}
    // No explicit destructor needed.
};
```

**Layout-bound caveat**: if `CResourceManager` has a fixed `sizeof` baked into the binary, `std::unique_ptr<T>` (release build) typically has `sizeof(T*)`, but Debug builds and platforms can differ. Verify with `VALIDATE_SIZE(...)`.

## Case 2: Non-Owning Non-Null Argument → `T&`

### Before

```cpp
void Damage(CPed* ped, int32 amount);  // ped expected to be non-null

Damage(player, 50);
Damage(nullptr, 50);  // bug: silent dereference
```

### After

```cpp
void Damage(CPed& ped, int32 amount);

Damage(*player, 50);  // explicit dereference at call site
// Damage(nullptr, 50);  // doesn't compile — caught at compile time
```

When the caller has a `T*` and passes via `*ptr`, the contract is "ptr is not null". If null might be valid input, use `T*` with documentation or `std::optional<T*>`.

## Case 3: Optional Return Value → `std::optional<T*>`

### Before

```cpp
CVehicle* FindNearestVehicle(const CVector& pos);  // nullptr if none

CVehicle* v = FindNearestVehicle(pos);
if (v) {
    Damage(v, 50);
}
```

### After

```cpp
[[nodiscard]] std::optional<CVehicle*> FindNearestVehicle(const CVector& pos);

if (auto v = FindNearestVehicle(pos)) {
    Damage(*v, 50);
}
```

The `std::optional<T*>` makes the "may not exist" intent explicit at the type level. Caller cannot accidentally dereference without checking.

**Skip** when the function signature is hook-bound (the game expects the raw pointer).

## Case 4: Pointer + Count → `std::span`

See [example-c-array-to-std-array.md](example-c-array-to-std-array.md) — `std::span<T>` is the modern replacement for `T*` + `int32 count`.

## Case 5: Pool / Placement-New Pattern

The project's pools (`CPool<T>`) use placement new on pre-allocated memory. **Do not** wrap pool pointers in `std::unique_ptr` — pool semantics handle lifetime via the pool, not RAII per-object.

### Before (correct for pools)

```cpp
CPed* ped = CPools::GetPedPool()->New();  // pool placement new
// ... use ped ...
CPools::GetPedPool()->Delete(ped);         // pool placement delete
```

### After (still correct — don't change)

```cpp
CPed* ped = CPools::GetPedPool()->New();
// ... use ped ...
CPools::GetPedPool()->Delete(ped);
```

The pool guarantees the lifetime; `std::unique_ptr` would conflict with pool's own bookkeeping.

## Case 6: Shared Ownership → `std::shared_ptr`

Rare in this codebase. Use only when ownership is genuinely shared and the count must drop to zero:

```cpp
class CParticleEffect {
    std::shared_ptr<CMaterialTemplate> m_pTemplate;  // shared across effects
};
```

For circular references, pair with `std::weak_ptr`:

```cpp
class CEntity {
    std::weak_ptr<CWorld> m_pWorld;  // doesn't extend world's lifetime
};
```

**Skip** for layout-bound classes — `std::shared_ptr<T>` has `2 * sizeof(T*)` (release; more in debug).

## Case 7: Lambda Capture of Owned Pointer

### Before

```cpp
auto* buf = new CBuffer(1024);
RegisterCallback([buf]() {
    Process(buf);
    delete buf;
});
```

### After

```cpp
auto buf = std::make_unique<CBuffer>(1024);
RegisterCallback([buf = std::move(buf)]() mutable {
    Process(buf.get());
    // auto cleanup when callback is destroyed
});
```

If the callback storage is `std::function`, this fails (function requires copyable). Use `std::move_only_function` (C++23) instead.

## Pitfalls

| Pitfall | Fix |
| ------- | --- |
| Replacing pool `T*` with `std::unique_ptr<T>` breaks pool semantics | Keep pool pointers raw. |
| `std::unique_ptr<T>` in a layout-bound class changes `sizeof` | Verify `VALIDATE_SIZE(...)` or keep raw. |
| `std::optional<T*>` adds 1 byte (alignment-adjusted) over raw `T*` | Acceptable in non-layout-bound functions. |
| Forgetting `.get()` when passing to a function taking `T*` | The compiler will error; fix by adding `.get()`. |
| Dangling reference: storing `T&` to a temporary | Store the value (`T`) or extend the temporary's lifetime. |
| `std::span` over a temporary container | Don't outlive the underlying range. |

## Verification

For each change:
1. Compile — type errors catch most issues.
2. For layout-bound members, run `VALIDATE_SIZE(...)`.
3. Run with sanitizers if available (AddressSanitizer in Debug catches use-after-free and dangling refs).

## When NOT to Port

- Pool-allocated pointers — keep raw.
- Class members in layout-bound classes — verify `sizeof` doesn't change.
- Function signatures registered with `RH_ScopedInstall` / `RH_ScopedVMTInstall` — ABI-bound, keep raw.
- Function parameters passed from C-style game callbacks — keep raw.

## Summary

| Original raw pointer use | Modern replacement |
| ------------------------ | ------------------ |
| `T* p = new T(); ... delete p;` | `auto p = std::make_unique<T>();` |
| `T* m_p; ctor: m_p = new; dtor: delete m_p;` | `std::unique_ptr<T> m_p; ctor: std::make_unique` |
| `void f(T* p)` (non-null) | `void f(T& p)` |
| `T* GetNearest()` (nullable) | `std::optional<T*> GetNearest()` |
| `void f(T* arr, int32 n)` | `void f(std::span<T> arr)` |
| Pool's `T* New()` | unchanged (pool semantics) |
| Hook-bound `T*` parameter | unchanged (ABI) |

## See also

- [C++ Modernization Guide](../cpp-modernization-guide.md) — full pattern catalog.
- [Std Library Cheatsheet](../std-library-cheatsheet.md) — smart pointer quick reference.
- [C Array to std::array Example](example-c-array-to-std-array.md) — for the pointer+count case.
