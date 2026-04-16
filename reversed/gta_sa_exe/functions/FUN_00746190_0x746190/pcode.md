# P-code Listing: `FUN_00746190`

> **Function:** `FUN_00746190` | **Entry:** `0x746190` | **Total ops:** 679

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2c00` | `0x7f2c00` | — | [method.md](../FUN_007f2c00_0x7f2c00/method.md) | No |
| `FUN_007f2c30` | `0x7f2c30` | — | [method.md](../FUN_007f2c30_0x7f2c30/method.md) | No |
| `FUN_007f2c60` | `0x7f2c60` | — | [method.md](../FUN_007f2c60_0x7f2c60/method.md) | No |
| `?` | `(const, 0x48, 4)` | — | — | No |
| `?` | `0x8582cc` | — | — | No |
| `FUN_007f2c90` | `0x7f2c90` | — | [method.md](../FUN_007f2c90_0x7f2c90/method.md) | No |
| `thunk_FUN_00402012` | `0x745af0` | — | [method.md](../thunk_FUN_00402012_0x745af0/method.md) | No |
| `FUN_007f2cf0` | `0x7f2cf0` | — | [method.md](../FUN_007f2cf0_0x7f2cf0/method.md) | No |
| `FUN_007f2d50` | `0x7f2d50` | — | [method.md](../FUN_007f2d50_0x7f2d50/method.md) | No |
| `FUN_007460a0` | `0x7460a0` | — | [method.md](../FUN_007460a0_0x7460a0/method.md) | No |
| `FUN_007f8580` | `0x7f8580` | — | [method.md](../FUN_007f8580_0x7f8580/method.md) | No |
| `FUN_007f84f0` | `0x7f84f0` | — | [method.md](../FUN_007f84f0_0x7f84f0/method.md) | No |
| `FUN_007f2cc0` | `0x7f2cc0` | — | [method.md](../FUN_007f2cc0_0x7f2cc0/method.md) | No |
| `?` | `0x8582f4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef INT_PTR int | typedef INT_PTR int | — |
| undefined8 | undefined8 | — |
| int | int | — |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |
| byte | byte | — |
| typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__ | — |
| undefined * | undefined | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x74619e` | **CBRANCH** | `` | `(ram, 0x746211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74619e` | **COPY** | `(unique, 0x100001a2, 4)` | `(unique, 0x100001a6, 4)` | Direct copy/assignment of a value |
| 3 | `0x74619e` | **CAST** | `(unique, 0x100001a6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7461a5` | **LOAD** | `(unique, 0x100001aa, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 5 | `0x7461a5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7461a7` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7461a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7461a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7461aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c00, 8)` | Direct function call |
| 10 | `0x7461aa` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7461aa` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7461aa` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7461aa` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7461aa` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7461aa` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7461aa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7461aa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7461aa` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7461aa` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7461aa` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7461aa` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7461aa` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7461aa` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7461aa` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7461aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7461aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7461aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7461aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7461af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7461b6` | **CBRANCH** | `` | `(ram, 0x7463d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7461bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x7461bf` | **CBRANCH** | `` | `(ram, 0x7461cb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7461c6` | **COPY** | `(ram, 0xc920f0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7461cb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7461cb` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(register, 0x0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7461cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc920f0, 4)` | Signed integer less-than (<) |
| 37 | `0x7461cf` | **CBRANCH** | `` | `(ram, 0x7461ed, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7461d1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc8cfc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7461d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7461d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7461d6` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7461d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7461d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7461d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7461d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7461d8` | **CALL** | `` | `(ram, 0x7f2c30, 8), (register, 0x1c, 4), (register, 0x18, 4)` | Direct function call |
| 61 | `0x7461d8` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7461d8` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7461d8` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7461d8` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7461d8` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7461d8` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7461d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7461d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7461d8` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7461d8` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7461d8` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7461d8` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7461d8` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7461d8` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7461d8` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7461d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7461d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7461d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7461d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7461e5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x7461e6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x7461eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc920f0, 4)` | Signed integer less-than (<) |
| 83 | `0x7461eb` | **CBRANCH** | `` | `(ram, 0x7461d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7461ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c60, 8)` | Direct function call |
| 85 | `0x7461ed` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7461ed` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7461ed` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7461ed` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7461ed` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7461ed` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7461ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7461ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7461ed` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7461ed` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7461ed` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7461ed` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7461ed` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7461ed` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7461ed` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7461ed` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7461ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7461ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7461ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7461ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7461ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7461ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7461ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7461ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x746202` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x746202` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000196, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x746202` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x96f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x746202` | **INT_RIGHT** | `(unique, 0x10000196, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x746202` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x74620f` | **BRANCH** | `` | `(ram, 0x746219, 1)` | Unconditional jump to target address |
| 129 | `0x74620f` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x746219` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x746219` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x746219` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x746219` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x746219` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x746219` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x746219` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x746219` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(register, 0x0, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(register, 0x8, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x746219` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(register, 0x0, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x746219` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x746219` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x746219` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x746219` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x746225` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc920f0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 151 | `0x746225` | **CBRANCH** | `` | `(ram, 0x746273, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x74622c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x74622e` | **COPY** | `(ram, 0xc92118, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x746234` | **CBRANCH** | `` | `(ram, 0x74624f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x746241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582cc, 8), (register, 0xc, 4), (const, 0x68, 4),...` | Direct function call |
| 156 | `0x746241` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x746241` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x746241` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x746241` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x746241` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x746241` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x746241` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x746241` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x746241` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x746241` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x746241` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x746241` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x746241` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x746241` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x746241` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x746241` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x746241` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x746241` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x746241` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x746241` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0x745e50, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x746241` | **CAST** | `(unique, 0x100001be, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x746247` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x746249` | **CBRANCH** | `` | `(ram, 0x7463d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x74624f` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x74624f` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x74624f` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x74624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x74624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x74624f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x74624f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x746255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c90, 8), (ram, 0xc920f4, 4)` | Direct function call |
| 199 | `0x746255` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x746255` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x746255` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x746255` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x746255` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x746255` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x746255` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x746255` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x746255` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x746255` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x746255` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x746255` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x746255` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x746255` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x746255` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x746255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x746255` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x746255` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x746255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x74625d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x74625f` | **CBRANCH** | `` | `(ram, 0x7463d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x74626c` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x746279` | **COPY** | `(ram, 0xc92118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x746283` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2c90, 8), (ram, 0xc920f4, 4)` | Direct function call |
| 223 | `0x746283` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x746283` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x746283` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x746283` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x746283` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x746283` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x746283` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x746283` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x746283` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x746283` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x746283` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x746283` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x746283` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x746283` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x746283` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x746283` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x746283` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x746283` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x746283` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x74628b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x74628d` | **CBRANCH** | `` | `(ram, 0x7463d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x746298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x74629a` | **CBRANCH** | `` | `(ram, 0x7462c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x74629c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745af0, 8)` | Direct function call |
| 247 | `0x74629c` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x74629c` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x74629c` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x74629c` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x74629c` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x74629c` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x74629c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74629c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x74629c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x74629c` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x74629c` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x74629c` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x74629c` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74629c` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x74629c` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x74629c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x74629c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x74629c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x74629c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x7462a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xba6820, 4), (const, 0x4, 4)` | Integer multiplication |
| 267 | `0x7462a7` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 268 | `0x7462a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x7462a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 270 | `0x7462a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7462ab` | **CBRANCH** | `` | `(ram, 0x746362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7462b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6820, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x7462b3` | **CBRANCH** | `` | `(ram, 0x746362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x7462b9` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7462bf` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7462d1` | **CALL** | `` | `(ram, 0x7f2cf0, 8), (stack, 0xffffffffffffffcc, 4), (ram,...` | Direct function call |
| 277 | `0x7462d1` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4), (ram, 0x8d6218, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7462d1` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4), (ram, 0x8d6220, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7462d1` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4), (ram, 0xba679c, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7462d1` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4), (ram, 0xba6810, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7462d1` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4), (ram, 0xba681c, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7462d1` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4), (ram, 0xba6820, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7462d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7462d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7462d1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7462d1` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4), (ram, 0xc920f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7462d1` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4), (ram, 0xc920f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7462d1` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4), (ram, 0xc920fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7462d1` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4), (ram, 0xc92104, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7462d1` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4), (ram, 0xc92108, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7462d1` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7462d1` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4), (ram, 0xc92118, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7462d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7462d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7462d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7462d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7462d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7462d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7462d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7462d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x7462e0` | **COPY** | `(ram, 0xba679c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x7462ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2d50, 8), (ram, 0x8d6220, 4)` | Direct function call |
| 317 | `0x7462ea` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7462ea` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7462ea` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7462ea` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7462ea` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7462ea` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7462ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7462ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7462ea` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7462ea` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7462ea` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7462ea` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7462ea` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7462ea` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7462ea` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7462ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7462ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7462ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7462ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x7462f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x7462f4` | **CBRANCH** | `` | `(ram, 0x7463d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7462fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x7462fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x7462ff` | **CBRANCH** | `` | `(ram, 0x746349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x746310` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7460a0, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 342 | `0x746310` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x746310` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x746310` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x746310` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x746310` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x746310` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x746310` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x746310` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x746310` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x746310` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x746310` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x746310` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x746310` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x746310` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x746310` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x746310` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x746310` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x746310` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x746318` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x74631b` | **CBRANCH** | `` | `(ram, 0x746326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x74631e` | **CALL** | `` | `(ram, 0x7f8580, 8), (register, 0x0, 4)` | Direct function call |
| 363 | `0x74631e` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x74631e` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x74631e` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x74631e` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x74631e` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x74631e` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x74631e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x74631e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x74631e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x74631e` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74631e` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74631e` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74631e` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74631e` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74631e` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x74631e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x74631e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x74631e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x746326` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 382 | `0x746326` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 383 | `0x746326` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x746326` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x746326` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x746326` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x746326` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x746326` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x746326` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x746326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x746326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x746326` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x74632b` | **CBRANCH** | `` | `(ram, 0x746349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x74633b` | **COPY** | `(ram, 0xc17044, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x746341` | **COPY** | `(ram, 0xc17048, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x746346` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 405 | `0x746346` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x746346` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x746346` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x746346` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x746346` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x746346` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x746346` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x746346` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x746346` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x746346` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x746346` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x746346` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x746346` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x746346` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x746346` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x746346` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x746349` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x746349` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x746349` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x746349` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x746349` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x746349` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x746349` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x746350` | **CALL** | `` | `(ram, 0x7f84f0, 8), (ram, 0xba6810, 4)` | Direct function call |
| 437 | `0x746350` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x746350` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x746350` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x746350` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x746350` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x746350` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x746350` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x746350` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x746350` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x746350` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x746350` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x746350` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x746350` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x746350` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x746350` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x746358` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x746361` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 454 | `0x746361` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 455 | `0x746361` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 456 | `0x746361` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 457 | `0x746361` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 458 | `0x746361` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 459 | `0x746361` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 460 | `0x746361` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 461 | `0x746361` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 462 | `0x746361` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 463 | `0x746361` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 464 | `0x746361` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 465 | `0x746361` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 466 | `0x746361` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 467 | `0x746361` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 468 | `0x746361` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x746371` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 470 | `0x746371` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x746371` | **MULTIEQUAL** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (ram, 0x8d6218, 4), (ram, 0x8d6218, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x746371` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x746371` | **MULTIEQUAL** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (ram, 0x8d6220, 4), (ram, 0x8d6220, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x746371` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x746371` | **MULTIEQUAL** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (ram, 0xba679c, 4), (ram, 0xba679c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x746371` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x746371` | **MULTIEQUAL** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (ram, 0xba6810, 4), (ram, 0xba6810, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x746371` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x746371` | **MULTIEQUAL** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (ram, 0xba681c, 4), (ram, 0xba681c, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x746371` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x746371` | **MULTIEQUAL** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (ram, 0xba6820, 4), (ram, 0xba6820, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x746371` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x746371` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x746371` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x746371` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (ram, 0xc920f0, 4), (ram, 0xc920f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x746371` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (ram, 0xc920f4, 4), (ram, 0xc920f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x746371` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (ram, 0xc920fc, 4), (ram, 0xc920fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x746371` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (ram, 0xc92104, 4), (ram, 0xc92104, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x746371` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (ram, 0xc92108, 4), (ram, 0xc92108, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x746371` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x746371` | **MULTIEQUAL** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (ram, 0xc92118, 4), (ram, 0xc92118, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x746371` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x746371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x746371` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x746371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x746371` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x746371` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x746371` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x746371` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x74637e` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (ram, 0x8d6220, 4)` | Signed integer less-than-or-equal (<=) |
| 509 | `0x74637e` | **CBRANCH** | `` | `(ram, 0x7463c0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x746381` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x746386` | **CALL** | `` | `(ram, 0x7f2cf0, 8), (unique, 0x7600, 4), (ram, 0x8d6220, 4)` | Direct function call |
| 512 | `0x746386` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x746386` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x746386` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x746386` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x746386` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x746386` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x746386` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x746386` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x746386` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x746386` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x746386` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x746386` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x746386` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x746386` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x746386` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x746386` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x746386` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x746386` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x746386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x746393` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6218, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x746395` | **CBRANCH** | `` | `(ram, 0x7462c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x74639b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x74639f` | **CBRANCH** | `` | `(ram, 0x7463b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7463a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x258, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x7463a5` | **CBRANCH** | `` | `(ram, 0x7463b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7463a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x7463ab` | **CBRANCH** | `` | `(ram, 0x7463b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x7463ad` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 540 | `0x7463ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 541 | `0x7463b2` | **CBRANCH** | `` | `(ram, 0x7462c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x7463b8` | **INT_ADD** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 543 | `0x7463be` | **BRANCH** | `` | `(ram, 0x746371, 1)` | Unconditional jump to target address |
| | | | | | |
| 544 | `0x7463ce` | **CALL** | `` | `(ram, 0x8582f4, 8), (const, 0x0, 4), (unique, 0x1000017e,...` | Direct function call |
| 545 | `0x7463ce` | **INDIRECT** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7463ce` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7463ce` | **INDIRECT** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7463ce` | **INDIRECT** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7463ce` | **INDIRECT** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7463ce` | **INDIRECT** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7463ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7463ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7463ce` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7463ce` | **INDIRECT** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7463ce` | **INDIRECT** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7463ce` | **INDIRECT** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7463ce` | **INDIRECT** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7463ce` | **INDIRECT** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7463ce` | **INDIRECT** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7463ce` | **COPY** | `(unique, 0x1000017a, 4)` | `(const, 0x86d388, 4)` | Direct copy/assignment of a value |
| 561 | `0x7463ce` | **COPY** | `(unique, 0x1000017e, 4)` | `(const, 0x874ad0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x7463d4` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 563 | `0x7463d4` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 564 | `0x7463d4` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 565 | `0x7463d4` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 566 | `0x7463d4` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 567 | `0x7463d4` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 568 | `0x7463d4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 569 | `0x7463d4` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 570 | `0x7463d4` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 571 | `0x7463d4` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 572 | `0x7463d4` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 573 | `0x7463d4` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 574 | `0x7463d4` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 575 | `0x7463d4` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 576 | `0x7463d4` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 581 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 582 | `0x7463d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 584 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 585 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 586 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 587 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 588 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 589 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 590 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 591 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 592 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 593 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 594 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 595 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 596 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 597 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 598 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 599 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 600 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 601 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 602 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 603 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 604 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 605 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 606 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 607 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 608 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 609 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 610 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 611 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 612 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 613 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 614 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 615 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 616 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 617 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 618 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 619 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 620 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 621 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 622 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 623 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 624 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 625 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 626 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 627 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 628 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 629 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 630 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 631 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 632 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 633 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 634 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 635 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 636 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 637 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 638 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 639 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 640 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 641 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 642 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 643 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 644 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 645 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 646 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 647 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 648 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 649 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 650 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 651 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 652 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 653 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 654 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 655 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 656 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(ram, 0xc920f0, 4)` | Direct copy/assignment of a value |
| 657 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 658 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 659 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 660 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 661 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 662 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 663 | `0x7463dd` | **COPY** | `(ram, 0x8d6218, 4)` | `(ram, 0x8d6218, 4)` | Direct copy/assignment of a value |
| 664 | `0x7463dd` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |
| 665 | `0x7463dd` | **COPY** | `(ram, 0xba679c, 4)` | `(ram, 0xba679c, 4)` | Direct copy/assignment of a value |
| 666 | `0x7463dd` | **COPY** | `(ram, 0xba6810, 4)` | `(ram, 0xba6810, 4)` | Direct copy/assignment of a value |
| 667 | `0x7463dd` | **COPY** | `(ram, 0xba681c, 4)` | `(ram, 0xba681c, 4)` | Direct copy/assignment of a value |
| 668 | `0x7463dd` | **COPY** | `(ram, 0xba6820, 4)` | `(ram, 0xba6820, 4)` | Direct copy/assignment of a value |
| 669 | `0x7463dd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 670 | `0x7463dd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 671 | `0x7463dd` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 672 | `0x7463dd` | **COPY** | `(ram, 0xc920f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 673 | `0x7463dd` | **COPY** | `(ram, 0xc920f4, 4)` | `(ram, 0xc920f4, 4)` | Direct copy/assignment of a value |
| 674 | `0x7463dd` | **COPY** | `(ram, 0xc920fc, 4)` | `(ram, 0xc920fc, 4)` | Direct copy/assignment of a value |
| 675 | `0x7463dd` | **COPY** | `(ram, 0xc92104, 4)` | `(ram, 0xc92104, 4)` | Direct copy/assignment of a value |
| 676 | `0x7463dd` | **COPY** | `(ram, 0xc92108, 4)` | `(ram, 0xc92108, 4)` | Direct copy/assignment of a value |
| 677 | `0x7463dd` | **COPY** | `(ram, 0xc92118, 4)` | `(ram, 0xc92118, 4)` | Direct copy/assignment of a value |
| 678 | `0x7463dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |