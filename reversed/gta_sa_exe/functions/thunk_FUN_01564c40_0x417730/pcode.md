# P-code Listing: `thunk_FUN_01564c40`

> **Function:** `thunk_FUN_01564c40` | **Entry:** `0x417730` | **Total ops:** 232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00412c70` | `0x412c70` | — | [method.md](../FUN_00412c70_0x412c70/method.md) | No |
| `FUN_0055e6b0` | `0x55e6b0` | — | [method.md](../FUN_0055e6b0_0x55e6b0/method.md) | No |
| `FUN_0055e6d0` | `0x55e6d0` | — | [method.md](../FUN_0055e6d0_0x55e6d0/method.md) | No |
| `FUN_00417470` | `0x417470` | — | [method.md](../FUN_00417470_0x417470/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| _func_4879 * | _func_4879 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564c49` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x1564c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1564c49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1564c4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1564c4e` | **CBRANCH** | `` | `(ram, 0x1564c58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1564c51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1564c57` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x1564c57` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 8 | `0x1564c57` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 9 | `0x1564c57` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1564c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x1564c58` | **INT_AND** | `(unique, 0x1000011d, 4)` | `(ram, 0x9659a8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x1564c5f` | **CBRANCH** | `` | `(ram, 0x1564ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1564c67` | **INT_OR** | `(register, 0x8, 4)` | `(ram, 0x9659a8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x1564c6a` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0x855ff0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x1564c6a` | **CAST** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1564c8a` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x10000134, 4), (const, 0x58...` | Direct function call |
| 17 | `0x1564c8a` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1564c8a` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(register, 0x8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1564c8a` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1564c8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1564c8a` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x155ff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1564c8e` | **COPY** | `(ram, 0x9659a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1564c98` | **CALL** | `` | `(ram, 0x821d1e, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 24 | `0x1564c98` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1564c98` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1564c98` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1564ca0` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1564ca0` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1564ca0` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x1564cab` | **CALL** | `` | `(ram, 0x59b920, 8), (stack, 0x8, 4), (unique, 0x10000128, 4)` | Direct function call |
| 31 | `0x1564cab` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1564cab` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1564cab` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1564cab` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x965960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1564cb4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 36 | `0x1564cb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1564cc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 38 | `0x1564cc2` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1564cc2` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1564cc2` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1564cc2` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x965960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1564ccc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1564cd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 44 | `0x1564cd6` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1564cd6` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1564cd6` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1564cd6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1564cd6` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x965960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x1564ce3` | **CALL** | `` | `(ram, 0x40ef50, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 50 | `0x1564ce3` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1564ce3` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1564ce3` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1564ce8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1564cee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x412c70, 8), (unique, 0x7600, 4), (stack, 0xc, 4)` | Direct function call |
| 55 | `0x1564cee` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1564cee` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1564cee` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1564cf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x1564cf6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 60 | `0x1564cf8` | **CBRANCH** | `` | `(ram, 0x1564e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1564cfe` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1564d00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x1564d03` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 64 | `0x1564d03` | **CBRANCH** | `` | `(ram, 0x1564d6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1564d05` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1564d07` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1564d07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1564d07` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1564d07` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1564d07` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x1564d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x1564d0d` | **CBRANCH** | `` | `(ram, 0x1564d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x1564d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000179, 4)` | Load value from memory address |
| 74 | `0x1564d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x1564d0f` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1564d12` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x1564d12` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 78 | `0x1564d12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 79 | `0x1564d12` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1564d1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 81 | `0x1564d1d` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1564d1d` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1564d1d` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1564d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x1564d22` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 86 | `0x1564d24` | **CBRANCH** | `` | `(ram, 0x1564d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x1564d26` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1564d26` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1564d26` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x1564d2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x1564d2c` | **CBRANCH** | `` | `(ram, 0x1564d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1564d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000181, 4)` | Load value from memory address |
| 93 | `0x1564d2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x1564d2e` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1564d31` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 96 | `0x1564d31` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 97 | `0x1564d31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x1564d31` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1564d3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e6d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 100 | `0x1564d3c` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1564d3c` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1564d3c` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1564d41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x1564d41` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x1564d43` | **CBRANCH** | `` | `(ram, 0x1564d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1564d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000189, 4)` | Load value from memory address |
| 107 | `0x1564d45` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1564d45` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1564d45` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1564d45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x1564d45` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1564d48` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 113 | `0x1564d4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x1564d50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x417470, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 115 | `0x1564d50` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1564d50` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1564d50` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x1564d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x1564d58` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 120 | `0x1564d5a` | **CBRANCH** | `` | `(ram, 0x1564e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x1564d60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 122 | `0x1564d60` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x1564d60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1564d60` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1564d60` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1564d60` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4), (ram, 0x15604f0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x1564d63` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x1564d64` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 129 | `0x1564d69` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 130 | `0x1564d69` | **CBRANCH** | `` | `(ram, 0x1564d07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1564d6b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x1564d6b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1564d6b` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1564d6b` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1564d6b` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1564d6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x1564d6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x1564d71` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 139 | `0x1564d71` | **CBRANCH** | `` | `(ram, 0x1564dda, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x1564d73` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1564d75` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1564d75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1564d75` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1564d75` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1564d75` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x1564d79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x1564d7b` | **CBRANCH** | `` | `(ram, 0x1564d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x1564d7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018d, 4)` | Load value from memory address |
| 149 | `0x1564d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x1564d7d` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1564d80` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 152 | `0x1564d80` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 153 | `0x1564d80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 154 | `0x1564d80` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x1564d8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 156 | `0x1564d8b` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1564d8b` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1564d8b` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x1564d90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x1564d92` | **CBRANCH** | `` | `(ram, 0x1564dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1564d94` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1564d94` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1564d94` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1564d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x1564d9a` | **CBRANCH** | `` | `(ram, 0x1564db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x1564d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000195, 4)` | Load value from memory address |
| 167 | `0x1564d9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x1564d9c` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x1564d9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 170 | `0x1564d9f` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 171 | `0x1564d9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x1564d9f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1564daa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 174 | `0x1564daa` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1564daa` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1564daa` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x1564daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x1564db1` | **CBRANCH** | `` | `(ram, 0x1564dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x1564db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019d, 4)` | Load value from memory address |
| 180 | `0x1564db3` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1564db3` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1564db3` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1564db3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x1564db3` | **CAST** | `(unique, 0x1000019d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x1564db6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 186 | `0x1564db9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x1564dbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412c70, 8), (unique, 0x7600, 4), (register, 0x4, 4)` | Direct function call |
| 188 | `0x1564dbe` | **INDIRECT** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1564dbe` | **INDIRECT** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1564dbe` | **INDIRECT** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1564dc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x1564dc8` | **CBRANCH** | `` | `(ram, 0x1564e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x1564dce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x1564dce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x1564dce` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1564dce` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1564dce` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4), (ram, 0x15604f0...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1564dce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x1564dd2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x1564dd3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 201 | `0x1564dd8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 202 | `0x1564dd8` | **CBRANCH** | `` | `(ram, 0x1564d75, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x1564dda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1564dda` | **MULTIEQUAL** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4), (ram, 0x9659a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1564dda` | **MULTIEQUAL** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4), (ram, 0x9659a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1564dda` | **MULTIEQUAL** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4), (ram, 0x15604f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x1564ded` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 208 | `0x1564ded` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x1564ded` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 210 | `0x1564df8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 211 | `0x1564df8` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 212 | `0x1564df8` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 213 | `0x1564df8` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x1564e76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1564e7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x1564e7c` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 217 | `0x1564e7c` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 218 | `0x1564e7c` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x1564e7d` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 220 | `0x1564e7d` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 221 | `0x1564e7d` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x1564e7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 223 | `0x1564e7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x1564e85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x1564e85` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 226 | `0x1564e85` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 227 | `0x1564e85` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| 228 | `0x1564e85` | **COPY** | `(ram, 0x9659a4, 4)` | `(ram, 0x9659a4, 4)` | Direct copy/assignment of a value |
| 229 | `0x1564e85` | **COPY** | `(ram, 0x9659a8, 4)` | `(ram, 0x9659a8, 4)` | Direct copy/assignment of a value |
| 230 | `0x1564e85` | **COPY** | `(ram, 0x15604f0, 4)` | `(ram, 0x15604f0, 4)` | Direct copy/assignment of a value |
| 231 | `0x1564e85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |