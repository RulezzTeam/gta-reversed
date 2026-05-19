# Example: Replacing `plugin::Call*` Sites After Recovery

After Step 7 of the [Workflow](../workflow.md) (the method is implemented in C++), Step 9 is to replace every call site that previously routed through `plugin::Call*` or a raw cast to the original address. This example walks through the variants.

## The Four `plugin::*` Variants and Their Replacements

### 1. `plugin::Call` → free function

```cpp
// Before
auto distance = plugin::Call<0x4336D0, CVehicle*, CVehicle*, float, float, float*, float*, float*, bool*>(
    v1, v2, speed, mass, &outX, &outY, &outZ, &outHit);

// After (the method is now CVehicle::ComputeBumperCollision or whatever)
auto distance = CVehicle::ComputeBumperCollision(v1, v2, speed, mass, outX, outY, outZ, outHit);
```

If the function was a free function (not a class static), the call becomes a bare function call:
```cpp
auto distance = ComputeBumperCollision(v1, v2, speed, mass, outX, outY, outZ, outHit);
```

### 2. `plugin::CallMethod` → non-virtual instance method

```cpp
// Before
plugin::CallMethod<0x6C6D30, CHeli*, CEntity*, uint8>(this, damager, bHideExplosion);

// After
this->BlowUpCar(damager, bHideExplosion);
// Or equivalently:
BlowUpCar(damager, bHideExplosion);
```

For an external object:
```cpp
// Before
plugin::CallMethod<0x6C6D30, CHeli*, CEntity*, uint8>(heli, damager, bHideExplosion);

// After
heli->BlowUpCar(damager, bHideExplosion);
```

### 3. `plugin::CallAndReturn` → free function with return value

```cpp
// Before
bool isInside = plugin::CallAndReturn<bool, 0x421FE0, CVehicle*>(vehicle);

// After
bool isInside = IsVehicleInside(vehicle);
```

Note: address is the **2nd** template arg.

### 4. `plugin::CallMethodAndReturn` → instance method with return value

```cpp
// Before
bool inside = plugin::CallMethodAndReturn<bool, 0x449050, CGarage*, CEntity*, CVector*>(
    this, entity, &sphereCenter);

// After
bool inside = this->EntityHasASphereWayOutsideGarage(entity, sphereCenter);
```

Note the change: the C++ method takes `const CVector& sphereCenter`, not `CVector*` — pass-by-reference is cleaner. If the original signature really needs a pointer (because Windows decompilation shows pointer arithmetic on it), keep the pointer.

## Raw Cast Replacements

### `__thiscall` cast

```cpp
// Before
((void(__thiscall*)(CHeli*, CVector*, int32))0x6C4760)(this, &outPos, swatIdx);

// After
this->FindSwatPositionRelativeToHeli(outPos, swatIdx);
```

Often the recovered signature uses references over pointers (`CVector&` over `CVector*`). The call site changes accordingly: drop the `&`.

### `__cdecl` cast — no args

```cpp
// Before
((void(__cdecl*)())0x6C79A0)();

// After
CHeli::UpdateHelis();  // if it was a class static
// Or just:
UpdateHelis();
```

### `__cdecl` cast — with args and return value

```cpp
// Before
auto* clone = ((RwObject*(__cdecl*)(RwObject*, void*))0x6D2690)(obj, data);

// After
auto* clone = CloneCarObject(obj, data);  // or whatever the recovered name is
```

## Workflow for One Site

1. **Find all calls** to the address:
   ```
   Grep -rn '0x6C6D30\|0x6c6d30' source/
   ```
2. **For each match**, read the surrounding context to understand:
   - Is `this` the first runtime argument? (true for `CallMethod*`, `__thiscall` casts)
   - What types are being passed? Do they match the recovered signature?
   - Is the return value used?
3. **Apply the appropriate replacement** form.
4. **Adjust types** if the recovered signature uses references over pointers, `std::string_view` over `const char*`, etc.
5. **Compile** to catch any mismatched types.

## Common Pitfalls

### Pitfall 1: Forgetting to remove `this` from the call arguments

```cpp
// Wrong — `this` becomes the first argument when calling the method directly
BlowUpCar(this, damager, bHideExplosion);

// Right
BlowUpCar(damager, bHideExplosion);
```

When using `plugin::CallMethod*`, `this` is the first runtime argument. When calling the method directly, it's implicit.

### Pitfall 2: Wrong template-argument-as-address (CallAndReturn)

For `CallAndReturn` / `CallMethodAndReturn`, the address is the **2nd** template arg (the 1st is the return type). When replacing, you delete the whole template expression and just call the method — but if you grep by the wrong arg you'll miss sites.

### Pitfall 3: Forgetting to remove the `{ .reversed = false }` marker

```cpp
// Before
RH_ScopedInstall(BlowUpCar, 0x6C6D30, { .reversed = false });

// After (no marker)
RH_ScopedInstall(BlowUpCar, 0x6C6D30);
```

Or for virtual:
```cpp
// Before
RH_ScopedVMTInstall(BlowUpCar, 0x6C6D30, { .reversed = false });

// After
RH_ScopedVMTInstall(BlowUpCar, 0x6C6D30);
```

This marker tells the project that the hook is not yet a real implementation — leaving it after recovery is wrong.

### Pitfall 4: Mismatched ref/ptr signatures

The original game used pointers everywhere. Recovered C++ may use references where the value is non-null. The call site has to drop the `&`:

```cpp
// Original-style call with pointer
plugin::CallMethod<0x..., CHeli*, CVector*, int32>(this, &outPos, swatIdx);

// Recovered method uses CVector& reference
this->FindSwatPositionRelativeToHeli(outPos, swatIdx);   // no & — pass by reference
```

### Pitfall 5: Virtual vs non-virtual dispatch

If the original method is virtual and the call should dispatch through the vtable, just call the method (it dispatches normally). If you specifically need the base implementation, use explicit class scoping:

```cpp
CHeli::BlowUpCar(damager, bHideExplosion);  // forces this implementation, no override
```

Usually you don't need this — call without scope and let dispatch happen.

## Verification

After replacing all sites:

1. **Grep for any remaining references**:
   ```
   Grep -rn '0x6C6D30\|0x6c6d30' source/
   ```
   Should return zero matches.

2. **Build**:
   ```
   cmake --build build --config Debug --target gta_reversed
   ```

3. **Run the validator agent** on the affected files.

## Summary

| Source pattern | Replacement |
| -------------- | ----------- |
| `plugin::Call<0xA, ...>(args)` | `FreeFunc(args)` |
| `plugin::CallMethod<0xA, T*, ...>(this, args)` | `Method(args)` (or `obj->Method(args)`) |
| `plugin::CallAndReturn<R, 0xA, ...>(args)` | `R r = FreeFunc(args);` |
| `plugin::CallMethodAndReturn<R, 0xA, T*, ...>(this, args)` | `R r = Method(args);` (or `obj->Method(args)`) |
| `((void(__thiscall*)(T*,...))0xA)(this, args)` | `Method(args)` |
| `((R(__cdecl*)(...))0xA)(args)` | `R r = FreeFunc(args);` |

## See also

- [Workflow Step 9](../workflow.md) — where this fits in the recovery process.
- [Address Resolution rule](../../../.cursor/rules/address-resolution.mdc) — the seven call patterns.
- [Heli Method Restoration Example](example-heli-method-restoration.md) — full example.
