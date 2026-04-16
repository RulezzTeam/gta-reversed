# P-code Listing: `FUN_00417950`

> **Function:** `FUN_00417950` | **Entry:** `0x417950` | **Total ops:** 571

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00412c70` | `0x412c70` | — | [method.md](../FUN_00412c70_0x412c70/method.md) | No |
| `FUN_0055e6b0` | `0x55e6b0` | — | [method.md](../FUN_0055e6b0_0x55e6b0/method.md) | No |
| `FUN_0055e6d0` | `0x55e6d0` | — | [method.md](../FUN_0055e6d0_0x55e6d0/method.md) | No |
| `FUN_00412aa0` | `0x412aa0` | — | [method.md](../FUN_00412aa0_0x412aa0/method.md) | No |
| `FUN_00413100` | `0x413100` | — | [method.md](../FUN_00413100_0x413100/method.md) | No |
| `FUN_00416330` | `0x416330` | — | [method.md](../FUN_00416330_0x416330/method.md) | No |
| `FUN_004140f0` | `0x4140f0` | — | [method.md](../FUN_004140f0_0x4140f0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x417958` | **INT_AND** | `(unique, 0x1000019e, 4)` | `(ram, 0x9659f8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x41795a` | **CBRANCH** | `` | `(ram, 0x417984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x417964` | **INT_OR** | `(register, 0x8, 4)` | `(ram, 0x9659f8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x417972` | **COPY** | `(ram, 0x9659f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x417977` | **COPY** | `(ram, 0x9659f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x41797c` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x100001aa, 4)` | Direct function call |
| 7 | `0x41797c` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x41797c` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x41797c` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x41797c` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x41797c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x41797c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x41797c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x41797c` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x41797c` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x41797c` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0x856000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x417984` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x417984` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x417984` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x417984` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x417984` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x417984` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x417984` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x417984` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x417984` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x417984` | **COPY** | `(unique, 0x10000246, 4)` | `(unique, 0x10000252, 4)` | Direct copy/assignment of a value |
| 27 | `0x417984` | **CAST** | `(unique, 0x10000252, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x41798a` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0x2c, 4)` | Integer addition |
| 29 | `0x41798a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x41798a` | **CAST** | `(unique, 0x10000256, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 31 | `0x41798a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x41798d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x41798f` | **CBRANCH** | `` | `(ram, 0x417999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x417992` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x417998` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x417998` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| 37 | `0x417998` | **COPY** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4)` | Direct copy/assignment of a value |
| 38 | `0x417998` | **COPY** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4)` | Direct copy/assignment of a value |
| 39 | `0x417998` | **COPY** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4179a5` | **CALL** | `` | `(ram, 0x59b920, 8), (stack, 0x8, 4), (unique, 0x100001ae, 4)` | Direct function call |
| 41 | `0x4179a5` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4179a5` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4179a5` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4179a5` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4179a5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4179a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4179a5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4179a5` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4179a5` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4179a5` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0x9659b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x4179ae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 52 | `0x4179b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x4179bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 54 | `0x4179bc` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4179bc` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4179bc` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4179bc` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4179bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4179bc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4179bc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4179bc` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4179bc` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4179bc` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0x9659b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x4179c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x4179d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 66 | `0x4179d0` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4179d0` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4179d0` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4179d0` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4179d0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4179d0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4179d0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4179d0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4179d0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4179d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4179d0` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0x9659b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x4179dd` | **CALL** | `` | `(ram, 0x40ef50, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 78 | `0x4179dd` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4179dd` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4179dd` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4179dd` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4179dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4179dd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4179dd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4179dd` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4179dd` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4179e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x4179e8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412c70, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 89 | `0x4179e8` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4179e8` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4179e8` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4179e8` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4179e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4179e8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4179e8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4179e8` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4179e8` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4179e8` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4179f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x4179f2` | **CBRANCH** | `` | `(ram, 0x417be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4179fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x417a02` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x417a04` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x417a0b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 105 | `0x417a0b` | **CBRANCH** | `` | `(ram, 0x417a72, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x417a0d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x417a10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x417a10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x417a10` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x417a10` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x417a10` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x417a10` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x417a10` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x417a10` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x417a10` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x417a10` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x417a10` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x417a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x417a16` | **CBRANCH** | `` | `(ram, 0x417a2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x417a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025e, 4)` | Load value from memory address |
| 121 | `0x417a18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x417a18` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x417a1b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 124 | `0x417a1b` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 125 | `0x417a1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 126 | `0x417a1b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x417a26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 128 | `0x417a26` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x417a26` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x417a26` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x417a26` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x417a26` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x417a26` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x417a26` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x417a26` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x417a26` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x417a2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x417a2d` | **CBRANCH** | `` | `(ram, 0x417a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x417a2f` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x417a2f` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x417a2f` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x417a2f` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x417a2f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x417a2f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x417a2f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x417a2f` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x417a2f` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x417a33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x417a35` | **CBRANCH** | `` | `(ram, 0x417a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x417a37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000266, 4)` | Load value from memory address |
| 151 | `0x417a37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x417a37` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x417a3a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 154 | `0x417a3a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x417a3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 156 | `0x417a3a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x417a45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 158 | `0x417a45` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x417a45` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x417a45` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x417a45` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x417a45` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x417a45` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x417a45` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x417a45` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x417a45` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x417a4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x417a4c` | **CBRANCH** | `` | `(ram, 0x417a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x417a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4)` | Load value from memory address |
| 170 | `0x417a4e` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x417a4e` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x417a4e` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x417a4e` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x417a4e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x417a4e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x417a4e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x417a4e` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x417a4e` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x417a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x417a4e` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x417a51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x417a57` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 183 | `0x417a5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x417a5f` | **CALL** | `` | `(ram, 0x412aa0, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 185 | `0x417a5f` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x417a5f` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x417a5f` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x417a5f` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x417a5f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x417a5f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x417a5f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x417a5f` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x417a5f` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x417a67` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 195 | `0x417a67` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x417a67` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x417a67` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x417a67` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x417a67` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x417a67` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x417a67` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x417a67` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x417a67` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x417a67` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x417a6a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 206 | `0x417a6b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 207 | `0x417a70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 208 | `0x417a70` | **CBRANCH** | `` | `(ram, 0x417a10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x417a72` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x417a72` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x417a72` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x417a72` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x417a72` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x417a72` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x417a72` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x417a72` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x417a72` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x417a72` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x417a74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x417a74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x417a78` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 222 | `0x417a78` | **CBRANCH** | `` | `(ram, 0x417ae3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x417a7a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x417a80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x417a80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x417a80` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x417a80` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x417a80` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x417a80` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x417a80` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x417a80` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x417a80` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x417a80` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x417a80` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x417a84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x417a86` | **CBRANCH** | `` | `(ram, 0x417a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x417a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000272, 4)` | Load value from memory address |
| 238 | `0x417a88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x417a88` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x417a8b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 241 | `0x417a8b` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 242 | `0x417a8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 243 | `0x417a8b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x417a96` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 245 | `0x417a96` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x417a96` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x417a96` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x417a96` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x417a96` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x417a96` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x417a96` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x417a96` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x417a96` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x417a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x417a9d` | **CBRANCH** | `` | `(ram, 0x417ad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x417a9f` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x417a9f` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x417a9f` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x417a9f` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x417a9f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x417a9f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x417a9f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x417a9f` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x417a9f` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x417aa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x417aa5` | **CBRANCH** | `` | `(ram, 0x417abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x417aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4)` | Load value from memory address |
| 268 | `0x417aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x417aa7` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x417aaa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 271 | `0x417aaa` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x417aaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x417aaa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x417ab5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 275 | `0x417ab5` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x417ab5` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x417ab5` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x417ab5` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x417ab5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x417ab5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x417ab5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x417ab5` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x417ab5` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x417aba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x417abc` | **CBRANCH** | `` | `(ram, 0x417ad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x417abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000282, 4)` | Load value from memory address |
| 287 | `0x417abe` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x417abe` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x417abe` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x417abe` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x417abe` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x417abe` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x417abe` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x417abe` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x417abe` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x417abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x417abe` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x417ac1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x417ac7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 300 | `0x417aca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x417acf` | **CALL** | `` | `(ram, 0x413100, 8), (unique, 0x7600, 4), (register, 0x8, ...` | Direct function call |
| 302 | `0x417acf` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x417acf` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x417acf` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x417acf` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x417acf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x417acf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x417acf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x417acf` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x417acf` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x417ad7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x417ad7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x417ad7` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x417ad7` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x417ad7` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x417ad7` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x417ad7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x417ad7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x417ad7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x417ad7` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x417ad7` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x417ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x417adb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 324 | `0x417adc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 325 | `0x417ae1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 326 | `0x417ae1` | **CBRANCH** | `` | `(ram, 0x417a80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x417ae3` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x417ae3` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x417ae3` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x417ae3` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x417ae3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x417ae3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x417ae3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x417ae3` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x417ae3` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x417ae4` | **CALL** | `` | `(ram, 0x416330, 8), (unique, 0x17200, 4)` | Direct function call |
| 337 | `0x417ae4` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x417ae4` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x417ae4` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x417ae4` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x417ae4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x417ae4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x417ae4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x417ae4` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x417ae4` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x417ae9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x417aee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x417aee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x417af2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 350 | `0x417af2` | **CBRANCH** | `` | `(ram, 0x417b7a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x417af8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x417b00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x417b00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x417b00` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x417b00` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x417b00` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x417b00` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x417b00` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x417b00` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x417b00` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x417b00` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x417b00` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x417b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x417b06` | **CBRANCH** | `` | `(ram, 0x417b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x417b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000286, 4)` | Load value from memory address |
| 366 | `0x417b08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x417b08` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x417b0b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 369 | `0x417b0b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 370 | `0x417b0b` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 371 | `0x417b0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 372 | `0x417b0b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x417b16` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 374 | `0x417b16` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x417b16` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x417b16` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x417b16` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x417b16` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x417b16` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x417b16` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x417b16` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x417b16` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x417b1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x417b1d` | **CBRANCH** | `` | `(ram, 0x417b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x417b1f` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x417b1f` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x417b1f` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x417b1f` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x417b1f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x417b1f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x417b1f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x417b1f` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x417b1f` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x417b23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 395 | `0x417b25` | **CBRANCH** | `` | `(ram, 0x417b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x417b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028e, 4)` | Load value from memory address |
| 397 | `0x417b27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x417b27` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x417b2a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 400 | `0x417b2a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 401 | `0x417b2a` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 402 | `0x417b2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x417b2a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x417b35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 405 | `0x417b35` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x417b35` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x417b35` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x417b35` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x417b35` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x417b35` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x417b35` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x417b35` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x417b35` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x417b3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x417b3c` | **CBRANCH** | `` | `(ram, 0x417b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x417b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000296, 4)` | Load value from memory address |
| 417 | `0x417b3e` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x417b3e` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x417b3e` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x417b3e` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x417b3e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x417b3e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x417b3e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x417b3e` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x417b3e` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x417b3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x417b3e` | **CAST** | `(unique, 0x10000296, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x417b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4)` | Load value from memory address |
| 429 | `0x417b41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x417b41` | **CAST** | `(unique, 0x1000029a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x417b46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x417b4c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 433 | `0x417b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029e, 4)` | Load value from memory address |
| 434 | `0x417b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x417b4f` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x417b52` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 437 | `0x417b52` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 438 | `0x417b57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x417b5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4140f0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 440 | `0x417b5c` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x417b5c` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x417b5c` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x417b5c` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x417b5c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x417b5c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x417b5c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x417b5c` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x417b5c` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x417b64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x417b66` | **CBRANCH** | `` | `(ram, 0x417b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x417b68` | **INT_ADD** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 452 | `0x417b6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x417b6e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 454 | `0x417b6e` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4), (ram, 0x9655d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x417b6e` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4), (ram, 0x9659f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x417b6e` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4), (ram, 0x9659f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x417b6e` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4), (ram, 0x9659f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x417b6e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x417b6e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x417b6e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x417b6e` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x417b6e` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x417b6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x417b72` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 465 | `0x417b73` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 466 | `0x417b78` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 467 | `0x417b78` | **CBRANCH** | `` | `(ram, 0x417b00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x417b7a` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x417b7a` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x417b7a` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x417b7a` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x417b7a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x417b7a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x417b7a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x417b7a` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x417b7a` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x417b7a` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x417b82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 479 | `0x417b82` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 480 | `0x417b8a` | **CBRANCH** | `` | `(ram, 0x417be1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x417b91` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x417b97` | **CALL** | `(unique, 0x100002a2, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 483 | `0x417b97` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x417b97` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x417b97` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x417b97` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x417b97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x417b97` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x417b97` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x417b97` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x417b97` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x417b97` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x417b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 494 | `0x417ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4), (unique, 0x17...` | Store value to memory address |
| 495 | `0x417ba0` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x417ba0` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x417ba0` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x417ba0` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x417ba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x417ba2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x417ba5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 502 | `0x417ba5` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x417ba5` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x417ba5` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x417ba5` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x417ba5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 507 | `0x417ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x417ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x417bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x417baf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x417bb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 512 | `0x417bb5` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x417bb5` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x417bb5` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x417bb5` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x417bb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x417bb8` | **CALL** | `(unique, 0x100002a6, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 518 | `0x417bb8` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x417bb8` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x417bb8` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x417bb8` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x417bb8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x417bb8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x417bb8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x417bb8` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x417bb8` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x417bb8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x417bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 529 | `0x417bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 530 | `0x417bbf` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x417bbf` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x417bbf` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x417bbf` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x417bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x417bc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x417bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 537 | `0x417bc7` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x417bc7` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x417bc7` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x417bc7` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x417bc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x417bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x417bca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x417bd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 545 | `0x417bd3` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x417bd3` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x417bd3` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x417bd3` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x417bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x417bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4), (stack, 0xc, 4)` | Store value to memory address |
| 551 | `0x417bd6` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x417bd6` | **INDIRECT** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x417bd6` | **INDIRECT** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x417bd6` | **INDIRECT** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x417bda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x417be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 557 | `0x417be0` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| 558 | `0x417be0` | **COPY** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4)` | Direct copy/assignment of a value |
| 559 | `0x417be0` | **COPY** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4)` | Direct copy/assignment of a value |
| 560 | `0x417be0` | **COPY** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x417be1` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x417be1` | **MULTIEQUAL** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4), (ram, 0x9659f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x417be1` | **MULTIEQUAL** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4), (ram, 0x9659f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x417be1` | **MULTIEQUAL** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4), (ram, 0x9659f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x417be4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x417bea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 567 | `0x417bea` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| 568 | `0x417bea` | **COPY** | `(ram, 0x9659f0, 4)` | `(ram, 0x9659f0, 4)` | Direct copy/assignment of a value |
| 569 | `0x417bea` | **COPY** | `(ram, 0x9659f4, 4)` | `(ram, 0x9659f4, 4)` | Direct copy/assignment of a value |
| 570 | `0x417bea` | **COPY** | `(ram, 0x9659f8, 4)` | `(ram, 0x9659f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |