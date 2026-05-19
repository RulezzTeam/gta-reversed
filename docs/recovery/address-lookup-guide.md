# Address Lookup Guide

This guide explains how to take a Windows address (`0xADDR`) found in `source/game_sa/` and trace it to the decompiled code in both Windows and Android sources. It's an extended companion to `.cursor/rules/address-resolution.mdc`.

## The Seven Call Patterns

Every binary-backed call in `source/game_sa/` falls into one of these patterns:

### 1. `plugin::Call` — `__cdecl` free function

```cpp
plugin::Call<0x4336D0, CVehicle*, CVehicle*, float, float, float*, float*, float*, bool*>(
    vehicle1, vehicle2, speed, mass, outX, outY, outZ, outFlag);
```

- Address: **1st** template argument (`0x4336D0`).
- Calling convention: `__cdecl`.
- All template args after the address are the C++ parameter types in order.

### 2. `plugin::CallMethod` — `__thiscall` instance method

```cpp
plugin::CallMethod<0x6C6D30, CHeli*, CEntity*, uint8>(this, damager, bHide);
```

- Address: **1st** template argument (`0x6C6D30`).
- Calling convention: `__thiscall`.
- The first template type after the address is the class pointer; the runtime first argument is `this`.

### 3. `plugin::CallAndReturn` — `__cdecl` free function with return value

```cpp
bool result = plugin::CallAndReturn<bool, 0x421FE0, CVehicle*>(vehicle);
```

- Return type: **1st** template arg (`bool`).
- Address: **2nd** template arg (`0x421FE0`).
- ⚠️ Common mistake: grabbing the 1st template arg as the address.

### 4. `plugin::CallMethodAndReturn` — `__thiscall` method with return value

```cpp
bool inside = plugin::CallMethodAndReturn<bool, 0x449050, CGarage*, CEntity*, CVector*>(
    this, entity, sphere);
```

- Return type: **1st** template arg.
- Address: **2nd** template arg.
- Class pointer: **3rd** template arg.

### 5. Raw `__thiscall` cast (with args)

```cpp
((void(__thiscall*)(CHeli*, CVector*, int32))0x6C4760)(this, &result, swatNumber);
```

- Address: literal `0xADDR` immediately before `(args)`.
- Calling convention: visible in the cast type.
- First runtime argument is `this`.

### 6. Raw `__cdecl` cast (no args)

```cpp
((void(__cdecl*)())0x6C79A0)();
```

- Address: literal `0xADDR` immediately before `()`.
- Calling convention: `__cdecl`.

### 7. Raw cast with non-void return

```cpp
auto* result = ((RwObject*(__cdecl*)(RwObject*, void*))0x6D2690)(obj, data);
```

- Return type and convention visible in the cast.

## Regex Patterns for Search

Use these with `Grep` (ripgrep). The `Grep` tool in this environment understands ripgrep syntax.

```
# All plugin:: variants
plugin::Call\s*<\s*0x[0-9A-Fa-f]+
plugin::CallMethod\s*<\s*0x[0-9A-Fa-f]+
plugin::CallAndReturn\s*<[^,]+,\s*0x[0-9A-Fa-f]+
plugin::CallMethodAndReturn\s*<[^,]+,\s*0x[0-9A-Fa-f]+

# Raw casts
\)\)\s*0x[0-9A-Fa-f]+\s*\(
\(\([^)]+\)\s*0x[0-9A-Fa-f]+\s*\)\s*\(

# Combined (case-insensitive)
plugin::Call(Method)?(AndReturn)?\s*<\s*(?:[^,>]+,\s*)?0x[0-9A-Fa-f]+
```

## Resolution Workflow

### Resolution Step A: Find the Windows decompiled code

Two methods (use whichever is faster for your situation):

#### A1. Direct `Glob` (fastest when you know the address)

```
Glob "reversed/gta_sa_exe/functions/*_0x6c4760/method.md"
```

Folder naming is `<Class>_<Method>_<addr_lowercase>` or `FUN_<addr_lowercase>` for anonymous functions.

#### A2. Index search (when `Glob` returns no match)

```
Grep -n "0x6c4760" reversed/gta_sa_exe/functions/index*.md
Grep -ni "0x6C4760" reversed/gta_sa_exe/functions/index*.md
```

Indices are split into 21 parts (`index.md`, `index_2.md`, ..., `index_21.md`) for performance. Search across all.

Once found, follow the `Link` column to the folder.

### Resolution Step B: Read the Windows decompilation

Open both:

- `reversed/gta_sa_exe/functions/<folder>/method.md` — qualified name, signature, return type, instruction count, dependencies.
- `reversed/gta_sa_exe/functions/<folder>/code.c` — the Ghidra-decompiled C body.

Sometimes `pcode.md` is present for IR-level detail (rarely needed).

**Key fields in `method.md`:**
- `Address` — the entry point.
- `Signature` — the inferred type signature.
- `Namespace` — the class, if Ghidra demangled it.
- `Section` / `Block Flags` — usually `.text` / `rx`.
- `Body Range` — start and end addresses.
- `Comment` — often contains original `.cpp:NN` location and DWARF metadata.

### Resolution Step C: Cross-reference Android by name

Android addresses are different — never use them to cross-reference. Use the class + method name from Windows:

```
Glob "libGTASA/functions/CHeli_FindSwatPositionRelativeToHeli_*/code.c"
```

If there's no exact match, try variations:
- Demangled name: `CHeli::FindSwatPositionRelativeToHeli` vs `CHeli_FindSwatPositionRelativeToHeli`.
- Constructor / destructor variants: `CHeli_CHeli_*` (ctor), `CHeli_dtor_CHeli_*` (dtor).
- Operator overloads: `operator__minus_0x*` (operator-), etc.

### Resolution Step D: Disambiguate overloads

If `Glob` returns multiple folders for the same method name (e.g. `CGarage_IsPointInsideGarage_0xX` and `CGarage_IsPointInsideGarage_0xY`), they are overloads.

Look in `libGTASA/functions/index*.md` (multi-part) and find both rows. Compare the `Signature` column:

```
| CGarage_IsPointInsideGarage | 0x4d929c | CGarage | bool IsPointInsideGarage(CVector*) | ... |
| CGarage_IsPointInsideGarage | 0x4d8f00 | CGarage | bool IsPointInsideGarage(CVector*, float) | ... |
```

The signature with the matching parameter count is yours.

### Resolution Step E: Reconcile names with the project header

Open the project header (`source/game_sa/<Path>/<Class>.h`). The method's existing signature there is the binding contract — your restored implementation must match it exactly. If the header has:

```cpp
void FindSwatPositionRelativeToHeli(CVector& position, int32 swatNumber);
```

then the restored function must take `CVector& position` (not `CVector* position`), even if Windows or Android decompilation shows a pointer. The header is the project's source of truth for the C++ API.

## Reading `code.c`

A `code.c` file looks like:

```c
/*
 * Decompiled function
 * Entry address: 0x6c4760
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void FindSwatPositionRelativeToHeli(...)
 */

void CHeli::FindSwatPositionRelativeToHeli(...)
{
    // body decompiled by Ghidra
}
```

What to extract:
- **Parameter names** — these are the original names (especially in the Android version, which has DWARF symbols).
- **Local variable names** — same.
- **Branches and loop conditions** — must be preserved 1:1 in the restored C++.
- **Global accesses** (e.g. `*(int *)0xC0BC30`) — these are memory references; resolve them per `memory-references.mdc`.
- **Sub-function calls** (`FUN_006c5400(...)`) — each is another binary-backed call; resolve recursively.

## Common Lookup Failures and Fixes

| Failure | Cause | Fix |
| ------- | ----- | --- |
| `Glob` returns no match | Address case mismatch | Try lowercase, uppercase, both |
| Index has no matching row | Address is inside a function, not at its entry | `Grep` decompiled `code.c` files for the address |
| Multiple matches with same name | Overloads | Compare `Signature` column |
| Android has no symbol | Stripped, JNI-specific, or platform-only | Rely on Windows `code.c` |
| Windows has only `FUN_xxxx` | Unrecognized class | Use the call context — what class's methods call it? |
| `code.c` body is empty / `// Decompilation failed` | Ghidra couldn't handle it | Read `pcode.md` for IR |

## Delegating to the `address-resolver` agent

For batch lookups (more than 5 addresses, or scanning an entire file), use:

```
Agent("address-resolver", "Resolve these addresses: 0x6C4760, 0x6C6D30, 0x6C79A0, 0x6C58E0, 0x6C7C50. Return a table with class, method, signature, Windows path, Android path.")
```

The agent produces a markdown table you can paste into your notes or task.

## See also

- `.cursor/rules/address-resolution.mdc` — the canonical rule.
- [Workflow](workflow.md) — full 11-step recovery process.
- [Examples](examples/) — worked examples applying these steps.
