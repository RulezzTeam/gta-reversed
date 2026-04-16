_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00748710`

> **Function:** `FUN_00748710` | **Entry:** `0x748710` | **Total ops:** 5549

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85826c` | — | — | No |
| `FUN_007468e0` | `0x7468e0` | — | [method.md](../FUN_007468e0_0x7468e0/method.md) | No |
| `FUN_00619b60` | `0x619b60` | — | [method.md](../FUN_00619b60_0x619b60/method.md) | No |
| `FUN_007486a0` | `0x7486a0` | — | [method.md](../FUN_007486a0_0x7486a0/method.md) | No |
| `?` | `0x858148` | — | — | No |
| `FUN_00746480` | `0x746480` | — | [method.md](../FUN_00746480_0x746480/method.md) | No |
| `FUN_00745560` | `0x745560` | — | [method.md](../FUN_00745560_0x745560/method.md) | No |
| `FUN_00530500` | `0x530500` | — | [method.md](../FUN_00530500_0x530500/method.md) | No |
| `FUN_00530640` | `0x530640` | — | [method.md](../FUN_00530640_0x530640/method.md) | No |
| `?` | `0x858068` | — | — | No |
| `DirectInput8Create` | `0x817523` | DINPUT8.DLL | [method.md](../DINPUT8.DLL_DirectInput8Create_0x817523/method.md) | No |
| `FUN_007469a0` | `0x7469a0` | — | [method.md](../FUN_007469a0_0x7469a0/method.md) | No |
| `FUN_007485c0` | `0x7485c0` | — | [method.md](../FUN_007485c0_0x7485c0/method.md) | No |
| `FUN_0053f2d0` | `0x53f2d0` | — | [method.md](../FUN_0053f2d0_0x53f2d0/method.md) | No |
| `FUN_0052f6f0` | `0x52f6f0` | — | [method.md](../FUN_0052f6f0_0x52f6f0/method.md) | No |
| `?` | `0x858270` | — | — | No |
| `?` | `0x858274` | — | — | No |
| `?` | `0x8582e0` | — | — | No |
| `?` | `0x858278` | — | — | No |
| `?` | `0x8582ac` | — | — | No |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00530530` | `0x530530` | — | [method.md](../FUN_00530530_0x530530/method.md) | No |
| `FUN_00531f20` | `0x531f20` | — | [method.md](../FUN_00531f20_0x531f20/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `?` | `0x85813c` | — | — | No |
| `thunk_FUN_007453f0` | `0x6194a0` | — | [method.md](../thunk_FUN_007453f0_0x6194a0/method.md) | No |
| `FUN_00747180` | `0x747180` | — | [method.md](../FUN_00747180_0x747180/method.md) | No |
| `?` | `0x8582bc` | — | — | No |
| `?` | `0x8582c4` | — | — | No |
| `?` | `0x8582c0` | — | — | No |
| `FUN_00747660` | `0x747660` | — | [method.md](../FUN_00747660_0x747660/method.md) | No |
| `FUN_00541dd0` | `0x541dd0` | — | [method.md](../FUN_00541dd0_0x541dd0/method.md) | No |
| `FUN_0052d1e0` | `0x52d1e0` | — | [method.md](../FUN_0052d1e0_0x52d1e0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053eff0` | `0x53eff0` | — | [method.md](../FUN_0053eff0_0x53eff0/method.md) | No |
| `FUN_004d5980` | `0x4d5980` | — | [method.md](../FUN_004d5980_0x4d5980/method.md) | No |
| `FUN_004d59b0` | `0x4d59b0` | — | [method.md](../FUN_004d59b0_0x4d59b0/method.md) | No |
| `FUN_00744d50` | `0x744d50` | — | [method.md](../FUN_00744d50_0x744d50/method.md) | No |
| `FUN_00744d90` | `0x744d90` | — | [method.md](../FUN_00744d90_0x744d90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00746740` | `0x746740` | — | [method.md](../FUN_00746740_0x746740/method.md) | No |
| `FUN_005902b0` | `0x5902b0` | — | [method.md](../FUN_005902b0_0x5902b0/method.md) | No |
| `FUN_00590860` | `0x590860` | — | [method.md](../FUN_00590860_0x590860/method.md) | No |
| `FUN_005ba160` | `0x5ba160` | — | [method.md](../FUN_005ba160_0x5ba160/method.md) | No |
| `FUN_005bfa90` | `0x5bfa90` | — | [method.md](../FUN_005bfa90_0x5bfa90/method.md) | No |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |
| `FUN_00590990` | `0x590990` | — | [method.md](../FUN_00590990_0x590990/method.md) | No |
| `?` | `0x85828c` | — | — | No |
| `FUN_00507410` | `0x507410` | — | [method.md](../FUN_00507410_0x507410/method.md) | No |
| `FUN_0053e580` | `0x53e580` | — | [method.md](../FUN_0053e580_0x53e580/method.md) | No |
| `FUN_005078f0` | `0x5078f0` | — | [method.md](../FUN_005078f0_0x5078f0/method.md) | No |
| `FUN_00561a80` | `0x561a80` | — | [method.md](../FUN_00561a80_0x561a80/method.md) | No |
| `FUN_00561a40` | `0x561a40` | — | [method.md](../FUN_00561a40_0x561a40/method.md) | No |
| `FUN_005071d0` | `0x5071d0` | — | [method.md](../FUN_005071d0_0x5071d0/method.md) | No |
| `?` | `0x8580c4` | — | — | No |
| `FUN_00574630` | `0x574630` | — | [method.md](../FUN_00574630_0x574630/method.md) | No |
| `thunk_FUN_01560f40` | `0x438450` | — | [method.md](../thunk_FUN_01560f40_0x438450/method.md) | No |
| `FUN_00541d70` | `0x541d70` | — | [method.md](../FUN_00541d70_0x541d70/method.md) | No |
| `FUN_00561aa0` | `0x561aa0` | — | [method.md](../FUN_00561aa0_0x561aa0/method.md) | No |
| `FUN_0053c550` | `0x53c550` | — | [method.md](../FUN_0053c550_0x53c550/method.md) | No |
| `FUN_0053c680` | `0x53c680` | — | [method.md](../FUN_0053c680_0x53c680/method.md) | No |
| `FUN_0053c900` | `0x53c900` | — | [method.md](../FUN_0053c900_0x53c900/method.md) | No |
| `FUN_00507cb0` | `0x507cb0` | — | [method.md](../FUN_00507cb0_0x507cb0/method.md) | No |
| `FUN_00745a80` | `0x745a80` | — | [method.md](../FUN_00745a80_0x745a80/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| void * | void | — |
| int | int | — |
| undefined4[2] | undefined4[2 | — |
| /winuser.h/tagMSG pack() Structure tagMSG {    0   HWND   4   hwnd   ""    4 ... | /winuser.h/tagMSG pack() Structure tagMSG {    0   HWND   4   hwnd   ""    4   UINT   4   message   ""    8   WPARAM   4   wParam   ""    12   LPARAM   4   lParam   ""    16   DWORD   4   time   ""    20   POINT   8   pt   "" } Length: 28 Alignment: 4 | — |
| typedef WINDOWPLACEMENT tagWINDOWPLACEMENT | typedef WINDOWPLACEMENT tagWINDOWPLACEMENT | — |
| typedef BOOL int | typedef BOOL int | — |
| uint | uint | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| FILE * | FILE | — |
| char | char | — |
| bool | bool | — |
| undefined * | undefined | — |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |
| `0xc920d8` | `DAT_00c920d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920d8/code.c) | [references.md](../../data/globals/DAT_00c920d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748722` | **COPY** | `(unique, 0x10000888, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x748727` | **CALL** | `` | `(ram, 0x85826c, 8), (const, 0x2001, 4), (const, 0x0, 4), ...` | Direct function call |
| 2 | `0x748727` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x748727` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x748727` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x748727` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x748727` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x748727` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x748727` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x748727` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x748727` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x748727` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x748727` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x748727` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x748727` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x748727` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x748727` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x748727` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x748727` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x748727` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x748727` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x748727` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x748727` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x748727` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x748727` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x748727` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x748727` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x748727` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x748727` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x748727` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x748727` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x748727` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x748727` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x748727` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x748727` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x748727` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x74872d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7468e0, 8)` | Direct function call |
| 37 | `0x74872d` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74872d` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74872d` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74872d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74872d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74872d` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x74872d` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74872d` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74872d` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74872d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74872d` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74872d` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74872d` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x74872d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x74872d` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74872d` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74872d` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74872d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74872d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74872d` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74872d` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74872d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74872d` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74872d` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74872d` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74872d` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x74872d` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x74872d` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x74872d` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74872d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74872d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74872d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74872d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74872d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x748732` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x748734` | **CBRANCH** | `` | `(ram, 0x748745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x748739` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619b60, 8), (const, 0x18, 4), (const, 0x0, 4)` | Direct function call |
| 74 | `0x748739` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x748739` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x748739` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x748739` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x748739` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x748739` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x748739` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x748739` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x748739` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x748739` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x748739` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x748739` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x748739` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x748739` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x748739` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x748739` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x748739` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x748739` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x748739` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x748739` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x748739` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x748739` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x748739` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x748739` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x748739` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x748739` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x748739` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x748739` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x748739` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x748739` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x748739` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x748739` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x748739` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x748739` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x748741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x748743` | **CBRANCH** | `` | `(ram, 0x748751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x748745` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x748745` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x748745` | **MULTIEQUAL** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (ram, 0x8d621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x748745` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x748745` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x748745` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x748745` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (ram, 0xba6794, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (ram, 0xba67a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (ram, 0xba67c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x748745` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (ram, 0xc1704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (ram, 0xc920cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (ram, 0xc920e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (ram, 0xc920ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x748745` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x74874e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 141 | `0x74874e` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 142 | `0x74874e` | **COPY** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4)` | Direct copy/assignment of a value |
| 143 | `0x74874e` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 144 | `0x74874e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 145 | `0x74874e` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 146 | `0x74874e` | **COPY** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1)` | Direct copy/assignment of a value |
| 147 | `0x74874e` | **COPY** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1)` | Direct copy/assignment of a value |
| 148 | `0x74874e` | **COPY** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1)` | Direct copy/assignment of a value |
| 149 | `0x74874e` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 150 | `0x74874e` | **COPY** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1)` | Direct copy/assignment of a value |
| 151 | `0x74874e` | **COPY** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1)` | Direct copy/assignment of a value |
| 152 | `0x74874e` | **COPY** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1)` | Direct copy/assignment of a value |
| 153 | `0x74874e` | **COPY** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4)` | Direct copy/assignment of a value |
| 154 | `0x74874e` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |
| 155 | `0x74874e` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 156 | `0x74874e` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 157 | `0x74874e` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| 158 | `0x74874e` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 159 | `0x74874e` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 160 | `0x74874e` | **COPY** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4)` | Direct copy/assignment of a value |
| 161 | `0x74874e` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| 162 | `0x74874e` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 163 | `0x74874e` | **COPY** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1)` | Direct copy/assignment of a value |
| 164 | `0x74874e` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| 165 | `0x74874e` | **COPY** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4)` | Direct copy/assignment of a value |
| 166 | `0x74874e` | **COPY** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4)` | Direct copy/assignment of a value |
| 167 | `0x74874e` | **COPY** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4)` | Direct copy/assignment of a value |
| 168 | `0x74874e` | **COPY** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4)` | Direct copy/assignment of a value |
| 169 | `0x74874e` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x74875b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7486a0, 8)` | Direct function call |
| 171 | `0x74875b` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x74875b` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74875b` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x74875b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x74875b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x74875b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x74875b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x74875b` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x74875b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74875b` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x74875b` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x74875b` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74875b` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74875b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x74875b` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x74875b` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x74875b` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x74875b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x74875b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x74875b` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x74875b` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74875b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74875b` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74875b` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x74875b` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x74875b` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x74875b` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x74875b` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x74875b` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x74875b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x74875b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74875b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74875b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74875b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x748760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x748762` | **CBRANCH** | `` | `(ram, 0x74886c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x748768` | **CALL** | `` | `(ram, 0x858148, 8)` | Direct function call |
| 208 | `0x748768` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x748768` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x748768` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x748768` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x748768` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x748768` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x748768` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x748768` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x748768` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x748768` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x748768` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x748768` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x748768` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x748768` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x748768` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x748768` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x748768` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x748768` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x748768` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x748768` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x748768` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x748768` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x748768` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x748768` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x748768` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x748768` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x748768` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x748768` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x748768` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x748768` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x748768` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x748768` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x748768` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x748768` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x74876e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x748773` | **CALL** | `(unique, 0x100008de, 4)` | `(ram, 0x746480, 8), (unique, 0x7600, 4)` | Direct function call |
| 244 | `0x748773` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x748773` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x748773` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x748773` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x748773` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x748773` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x748773` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x748773` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x748773` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x748773` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x748773` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x748773` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x748773` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x748773` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x748773` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x748773` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x748773` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x748773` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x748773` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x748773` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x748773` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x748773` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x748773` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x748773` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x748773` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x748773` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x748773` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x748773` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x748773` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x748773` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x748773` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x748773` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x748773` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x748773` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x748773` | **COPY** | `(unique, 0x100008da, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 279 | `0x748773` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x74877c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x74878a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x100008e2, 4)` | Signed integer less-than (<) |
| 282 | `0x74878a` | **CBRANCH** | `` | `(ram, 0x7487a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x74878a` | **CAST** | `(unique, 0x100008e2, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x748790` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x748790` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x748790` | **MULTIEQUAL** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (ram, 0x8d621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x748790` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x748790` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x748790` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x748790` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (ram, 0xba6794, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (ram, 0xba67a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (ram, 0xba67c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x748790` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (ram, 0xc1704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (ram, 0xc920cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (ram, 0xc920e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (ram, 0xc920ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x748790` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x748790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x748794` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x748794` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(unique, 0x100008e6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 322 | `0x748794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 323 | `0x748794` | **CAST** | `(unique, 0x100008e6, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 324 | `0x748794` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x74879a` | **CALL** | `` | `(ram, 0x619b60, 8), (const, 0x25, 4), (unique, 0x17200, 4)` | Direct function call |
| 326 | `0x74879a` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x74879a` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x74879a` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x74879a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x74879a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x74879a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x74879a` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x74879a` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x74879a` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x74879a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x74879a` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x74879a` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x74879a` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x74879a` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x74879a` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x74879a` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x74879a` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74879a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74879a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x74879a` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x74879a` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x74879a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x74879a` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x74879a` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x74879a` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x74879a` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x74879a` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x74879a` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x74879a` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x74879a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x7487a2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 362 | `0x7487a5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100008ee, 4)` | Signed integer less-than (<) |
| 363 | `0x7487a5` | **CBRANCH** | `` | `(ram, 0x748790, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7487a5` | **CAST** | `(unique, 0x100008ee, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (ram, 0x8d621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (ram, 0xba6794, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (ram, 0xba67a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (ram, 0xba67c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (ram, 0xc1704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (ram, 0xc920cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (ram, 0xc920e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (ram, 0xc920ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7487a7` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7487a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x7487a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745560, 8), (stack, 0x4, 4)` | Direct function call |
| 401 | `0x7487a8` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7487a8` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7487a8` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7487a8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7487a8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7487a8` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7487a8` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7487a8` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7487a8` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7487a8` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7487a8` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7487a8` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7487a8` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7487a8` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7487a8` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7487a8` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7487a8` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7487a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7487a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7487a8` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7487a8` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7487a8` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7487a8` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7487a8` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7487a8` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7487a8` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7487a8` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7487a8` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7487a8` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7487a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x7487b3` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc17054, 4), (register, 0x0, 4)` | Store value to memory address |
| 437 | `0x7487b3` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7487b3` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7487b3` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7487b3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7487b3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7487b3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7487b3` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7487b3` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7487b3` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7487b3` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7487b3` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7487b3` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7487b3` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7487b3` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7487b3` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7487b3` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7487b3` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7487b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7487b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7487b3` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7487b3` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7487b3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7487b3` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7487b3` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7487b3` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7487b3` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7487b3` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7487b3` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7487b3` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x7487ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x7487bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x7487c1` | **CBRANCH** | `` | `(ram, 0x74886c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x7487cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 470 | `0x7487cc` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7487cc` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7487cc` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7487cc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7487cc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7487cc` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7487cc` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7487cc` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7487cc` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7487cc` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7487cc` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7487cc` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7487cc` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7487cc` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7487cc` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7487cc` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7487cc` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7487cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7487cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7487cc` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7487cc` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7487cc` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7487cc` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7487cc` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7487cc` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7487cc` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7487cc` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7487cc` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7487cc` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7487cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7487cf` | **CALL** | `` | `(ram, 0x530500, 8)` | Direct function call |
| 501 | `0x7487cf` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7487cf` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7487cf` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7487cf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7487cf` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7487cf` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7487cf` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7487cf` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7487cf` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7487cf` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7487cf` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7487cf` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7487cf` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7487cf` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7487cf` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7487cf` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7487cf` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7487cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7487cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7487cf` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7487cf` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7487cf` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7487cf` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7487cf` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7487cf` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7487cf` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7487cf` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7487cf` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7487cf` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7487cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x7487d9` | **CALL** | `` | `(ram, 0x530640, 8)` | Direct function call |
| 537 | `0x7487d9` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7487d9` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7487d9` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7487d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7487d9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7487d9` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7487d9` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7487d9` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7487d9` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7487d9` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7487d9` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7487d9` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7487d9` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7487d9` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7487d9` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7487d9` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7487d9` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7487d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7487d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7487d9` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7487d9` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7487d9` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7487d9` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7487d9` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7487d9` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7487d9` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7487d9` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7487d9` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7487d9` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7487d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x7487e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x7487e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x7487e6` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc17054, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x7487e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x7487eb` | **CBRANCH** | `` | `(ram, 0x74880a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x7487ed` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7487ef` | **PTRSUB** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4), (const, 0x8588b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x7487f4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x7487fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (const, 0x0, 4)` | Direct function call |
| 581 | `0x7487fa` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7487fa` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7487fa` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7487fa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7487fa` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7487fa` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7487fa` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7487fa` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7487fa` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7487fa` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7487fa` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7487fa` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7487fa` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7487fa` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7487fa` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7487fa` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7487fa` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7487fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7487fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7487fa` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7487fa` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7487fa` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7487fa` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7487fa` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7487fa` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7487fa` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7487fa` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7487fa` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7487fa` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7487fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x748801` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x817523, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 621 | `0x748801` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x748801` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x748801` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x748801` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x748801` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x748801` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x748801` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x748801` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x748801` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x748801` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x748801` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x748801` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x748801` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x748801` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x748801` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x748801` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x748801` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x748801` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x748801` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x748801` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x748801` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x748801` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x748801` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x748801` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x748801` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x748801` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x748801` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x748801` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x748801` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x748801` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x748806` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 657 | `0x748808` | **CBRANCH** | `` | `(ram, 0x748818, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x74880a` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x74880a` | **MULTIEQUAL** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (ram, 0x8d621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x74880a` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (ram, 0xba6794, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (ram, 0xba67a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (ram, 0xba67c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (ram, 0xc1704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (ram, 0xc920cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (ram, 0xc920e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (ram, 0xc920ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x74880a` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x74880a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x74880b` | **CALL** | `` | `(ram, 0x7469a0, 8), (const, 0x0, 4)` | Direct function call |
| 694 | `0x74880b` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x74880b` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x74880b` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x74880b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x74880b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x74880b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x74880b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x74880b` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x74880b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x74880b` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x74880b` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x74880b` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x74880b` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x74880b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x74880b` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x74880b` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x74880b` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x74880b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x74880b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x74880b` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x74880b` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x74880b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x74880b` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x74880b` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x74880b` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x74880b` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x74880b` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x74880b` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x74880b` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x74880b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x748813` | **CALL** | `` | `(ram, 0x7485c0, 8)` | Direct function call |
| 730 | `0x748813` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x748813` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x748813` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x748813` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x748813` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x748813` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x748813` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x748813` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x748813` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x748813` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x748813` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x748813` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x748813` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x748813` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x748813` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x748813` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x748813` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x748813` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x748813` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x748813` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x748813` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x748813` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x748813` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x748813` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x748813` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x748813` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x748813` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x748813` | **INDIRECT** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x748813` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x748813` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x748818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 766 | `0x748818` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x748818` | **MULTIEQUAL** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (ram, 0x8d621c, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x748818` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x748818` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x748818` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x748818` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (ram, 0xba6794, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (ram, 0xba67a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (ram, 0xba67c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x748818` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (ram, 0xc1704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (ram, 0xc920cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (ram, 0xc920e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4), (ram, 0xc920ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x748818` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x748818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 801 | `0x74881e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 802 | `0x748821` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 803 | `0x74882c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53f2d0, 8), (unique, 0x7600, 4)` | Direct function call |
| 804 | `0x74882c` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x74882c` | **INDIRECT** | `(ram, 0x8d621c, 4)` | `(ram, 0x8d621c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x74882c` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x74882c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x74882c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x74882c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x74882c` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x74882c` | **INDIRECT** | `(ram, 0xba6794, 1)` | `(ram, 0xba6794, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x74882c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x74882c` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x74882c` | **INDIRECT** | `(ram, 0xba67a6, 1)` | `(ram, 0xba67a6, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x74882c` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x74882c` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x74882c` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x74882c` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x74882c` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x74882c` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x74882c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x74882c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x74882c` | **INDIRECT** | `(ram, 0xc1704c, 4)` | `(ram, 0xc1704c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x74882c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x74882c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x74882c` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x74882c` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x74882c` | **INDIRECT** | `(ram, 0xc920cc, 4)` | `(ram, 0xc920cc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x74882c` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x74882c` | **INDIRECT** | `(ram, 0xc920e8, 4)` | `(ram, 0xc920e8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)