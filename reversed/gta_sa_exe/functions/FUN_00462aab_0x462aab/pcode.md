# P-code Listing: `FUN_00462aab`

> **Function:** `FUN_00462aab` | **Entry:** `0x462aab` | **Total ops:** 477

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00402033` | `0x402033` | — | [method.md](../FUN_00402033_0x402033/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00460ee0` | `0x460ee0` | — | [method.md](../FUN_00460ee0_0x460ee0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_004619c0` | `0x4619c0` | — | [method.md](../FUN_004619c0_0x4619c0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| ushort | ushort | — |
| short | short | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x462aa6` | **CALL** | `` | `(ram, 0x402033, 8)` | Direct function call |
| 1 | `0x462aa6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x462aa6` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x462aa6` | **COPY** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4)` | Direct copy/assignment of a value |
| 4 | `0x462aa6` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4), (ram, 0xa43580, 4...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x462aa6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x462aa6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 7 | `0x462aa6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x462aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x462aa6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 10 | `0x462aa6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x462ab1` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x462ab1` | **CBRANCH** | `` | `(ram, 0x462ab5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x462ab1` | **COPY** | `(unique, 0x100006c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x462ab3` | **COPY** | `(unique, 0x100006c5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x462ab5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006c1, 4), (unique, 0x100006c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x462ab7` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x462ab7` | **CBRANCH** | `` | `(ram, 0x462d9f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x462abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e5, 4)` | Load value from memory address |
| 19 | `0x462abd` | **PTRSUB** | `(unique, 0x10000677, 4)` | `(const, 0x0, 4), (const, 0xa435a0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x462abd` | **INT_MULT** | `(unique, 0x100006a7, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x462abd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000677, 4), (unique, 0x100006a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x462abd` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x462ac4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x462ac7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x462ac7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x462ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e9, 4)` | Load value from memory address |
| 27 | `0x462ac7` | **PTRSUB** | `(unique, 0x1000065b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x462ac7` | **CAST** | `(unique, 0x100006e9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x462ace` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x462ad4` | **CBRANCH** | `` | `(ram, 0x4632e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x462adc` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x462adf` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x462ae2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x462ae2` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x462ae2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 36 | `0x462ae2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x462ae2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x462ae7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x462af4` | **INT2FLOAT** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 40 | `0x462afb` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x10000128, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x462b08` | **CALL** | `(unique, 0x100006f1, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 42 | `0x462b08` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x462b08` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x462b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x462b08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x462b0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x462b0f` | **FLOAT_SUB** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (unique, 0x10000124, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x462b25` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2b40000, 4), (unique, 0x10000134, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x462b28` | **CBRANCH** | `` | `(ram, 0x4632db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x462b32` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000134, 4), (const, 0x42b40000, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x462b3d` | **CBRANCH** | `` | `(ram, 0x4632db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x462b43` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 53 | `0x462b43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x462b43` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x462b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x462b54` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 57 | `0x462b59` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x1000015c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x462b63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 59 | `0x462b63` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x462b63` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x462b63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x462b68` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x462b68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x462b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x462b6b` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0x10000158, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x462b7e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2b40000, 4), (unique, 0x10000168, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x462b81` | **CBRANCH** | `` | `(ram, 0x4632db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x462b8b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000168, 4), (const, 0x42b40000, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x462b96` | **CBRANCH** | `` | `(ram, 0x4632db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x462ba0` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x462ba8` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000134, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x462bac` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000019c, 4), (unique, 0x10000184, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x462bae` | **FLOAT_SQRT** | `(unique, 0x10000194, 4)` | `(unique, 0x1000018c, 4)` | Floating-point square root |
| | | | | | |
| 74 | `0x462bb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000194, 4), (const, 0x42b40000, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x462bbb` | **CBRANCH** | `` | `(ram, 0x4632db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x462bc1` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(unique, 0x100006fd, 4), (register, 0x14, 4)` | Integer addition |
| 77 | `0x462bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x462bc1` | **PTRSUB** | `(unique, 0x10000663, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x462bc1` | **CAST** | `(unique, 0x100006fd, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| 80 | `0x462bc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x462bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x462bc9` | **CBRANCH** | `` | `(ram, 0x4632e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x462bd1` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x10000705, 4), (register, 0x14, 4)` | Integer addition |
| 84 | `0x462bd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 85 | `0x462bd1` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x462bd1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x462bd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x462bd1` | **PTRSUB** | `(unique, 0x10000667, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x462bd1` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| 90 | `0x462bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x462bd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8)` | Direct function call |
| 92 | `0x462bd8` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x462bd8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x462bd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x462bdd` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x462bdd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x462bdd` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x462bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x462be4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x462be4` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x462be4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x462be4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x462be9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x462bee` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 105 | `0x462bee` | **CBRANCH** | `` | `(ram, 0x4632e2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x462bff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x460ee0, 8)` | Direct function call |
| 107 | `0x462bff` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x462bff` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x462bff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x462c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x462c09` | **CBRANCH** | `` | `(ram, 0x4632e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x462c0f` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer addition |
| 113 | `0x462c0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x462c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x462c12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x462c14` | **CBRANCH** | `` | `(ram, 0x462ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x462c41` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 118 | `0x462c41` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x462c41` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x462c41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x462c54` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 122 | `0x462c54` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x462c54` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x462c54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x462c62` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 126 | `0x462c62` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x462c62` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x462c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x462c8d` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 130 | `0x462c8d` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x462c8d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x462c8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x462ca0` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 134 | `0x462ca0` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x462ca0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x462ca0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x462cae` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 138 | `0x462cae` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x462cae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x462cae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x462ce2` | **CALL** | `` | `(ram, 0x4619c0, 8)` | Direct function call |
| 142 | `0x462ce2` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x462ce2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x462ce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x462cf5` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 146 | `0x462cf5` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x462cf5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x462cf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x462d08` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 150 | `0x462d08` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x462d08` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x462d08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x462d16` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 154 | `0x462d16` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x462d16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x462d16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x462d2b` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 158 | `0x462d2b` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x462d2b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x462d2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x462d3e` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 162 | `0x462d3e` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x462d3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x462d3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x462d4c` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 166 | `0x462d4c` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x462d4c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x462d4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x462d80` | **CALL** | `` | `(ram, 0x4619c0, 8)` | Direct function call |
| 170 | `0x462d80` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x462d80` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x462d80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x462d93` | **BRANCH** | `` | `(ram, 0x462aa6, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x462da5` | **INT_AND** | `(register, 0x18, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x462da8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x462dab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000697, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 177 | `0x462dab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x462dab` | **PTRSUB** | `(unique, 0x10000697, 4)` | `(const, 0x0, 4), (const, 0xa43ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x462db1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x462db3` | **CBRANCH** | `` | `(ram, 0x4632f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x462db9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000687, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 182 | `0x462db9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c9, 4)` | Load value from memory address |
| 183 | `0x462db9` | **PTRSUB** | `(unique, 0x10000687, 4)` | `(const, 0x0, 4), (const, 0xa43ac0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x462db9` | **CAST** | `(unique, 0x100006c9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x462dc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000693, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 186 | `0x462dc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006cd, 4)` | Load value from memory address |
| 187 | `0x462dc6` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 188 | `0x462dc6` | **PTRSUB** | `(unique, 0x10000693, 4)` | `(const, 0x0, 4), (const, 0xa43acc, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x462dc6` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x462dce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000683, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 191 | `0x462dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d1, 4)` | Load value from memory address |
| 192 | `0x462dce` | **PTRSUB** | `(unique, 0x10000683, 4)` | `(const, 0x0, 4), (const, 0xa43abc, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x462dce` | **CAST** | `(unique, 0x100006d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x462dd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000068f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x462dd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d5, 4)` | Load value from memory address |
| 196 | `0x462dd5` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 197 | `0x462dd5` | **PTRSUB** | `(unique, 0x1000068f, 4)` | `(const, 0x0, 4), (const, 0xa43ac8, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x462dd5` | **CAST** | `(unique, 0x100006d5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x462ddb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000068b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 200 | `0x462ddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d9, 4)` | Load value from memory address |
| 201 | `0x462ddb` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(const, 0x0, 4), (const, 0xa43ac4, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x462ddb` | **CAST** | `(unique, 0x100006d9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x462de1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000067f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 204 | `0x462de1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006dd, 4)` | Load value from memory address |
| 205 | `0x462de1` | **FLOAT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 206 | `0x462de1` | **PTRSUB** | `(unique, 0x1000067f, 4)` | `(const, 0x0, 4), (const, 0xa43ab8, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x462de1` | **CAST** | `(unique, 0x100006dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x462ded` | **FLOAT_MULT** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002b8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x462df7` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x462e05` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x1000030c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x462e0f` | **CALL** | `(unique, 0x100006e1, 4)` | `(ram, 0x56e010, 8)` | Direct function call |
| 212 | `0x462e0f` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x462e0f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x462e0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x462e0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x462e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x462e1b` | **FLOAT_SUB** | `(unique, 0x10000328, 4)` | `(unique, 0x100002cc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 218 | `0x462e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x462e22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x462e22` | **FLOAT_SUB** | `(unique, 0x100003ac, 4)` | `(unique, 0x100002f8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x462e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x462e29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 223 | `0x462e29` | **FLOAT_SUB** | `(unique, 0x10000384, 4)` | `(unique, 0x10000318, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x462e2d` | **FLOAT_MULT** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000384, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x462e31` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003ac, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x462e33` | **FLOAT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x10000398, 4), (unique, 0x1000037c, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x462e37` | **FLOAT_MULT** | `(unique, 0x10000348, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x462e39` | **FLOAT_ADD** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000348, 4), (unique, 0x10000374, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x462e41` | **FLOAT_SQRT** | `(unique, 0x10000364, 4)` | `(unique, 0x1000034c, 4)` | Floating-point square root |
| | | | | | |
| 230 | `0x462e43` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42b40000, 4), (unique, 0x10000364, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 231 | `0x462e4e` | **CBRANCH** | `` | `(ram, 0x4632ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x462e54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000069b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 233 | `0x462e54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x462e54` | **PTRSUB** | `(unique, 0x1000069b, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x462e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x462e5c` | **CBRANCH** | `` | `(ram, 0x4632f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x462ea8` | **CALL** | `` | `(ram, 0x4619c0, 8)` | Direct function call |
| 238 | `0x462ea8` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x462ea8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x462ea8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x462eb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000069f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 242 | `0x462eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 243 | `0x462eb0` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x462eb0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x462eb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x462eb0` | **PTRSUB** | `(unique, 0x1000069f, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x462eb7` | **BRANCH** | `` | `(ram, 0x4632f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x462ec1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x462ec5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa43580, 4)` | Signed integer less-than (<) |
| 250 | `0x462ec5` | **CBRANCH** | `` | `(ram, 0x4631f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x462ed0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 252 | `0x462ed0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x462ed0` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x462ed0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x462ed0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x462ed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000715, 4)` | Load value from memory address |
| 257 | `0x462ed2` | **PTRSUB** | `(unique, 0x1000067b, 4)` | `(const, 0x0, 4), (const, 0xa435a0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x462ed2` | **INT_MULT** | `(unique, 0x100006b7, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 259 | `0x462ed2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067b, 4), (unique, 0x100006b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 260 | `0x462ed2` | **CAST** | `(unique, 0x10000715, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x462edd` | **CBRANCH** | `` | `(ram, 0x4632c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x462ee3` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x10000719, 4), (register, 0xc, 4)` | Integer addition |
| 263 | `0x462ee3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x462ee3` | **PTRSUB** | `(unique, 0x1000066b, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x462ee3` | **CAST** | `(unique, 0x10000719, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| 266 | `0x462ee3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x462ee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x462eeb` | **CBRANCH** | `` | `(ram, 0x4632c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x462ef1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 270 | `0x462ef4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x462ef4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 272 | `0x462ef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000721, 4)` | Load value from memory address |
| 273 | `0x462ef4` | **PTRSUB** | `(unique, 0x1000065f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x462ef4` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x462efb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x462efd` | **CBRANCH** | `` | `(ram, 0x4632c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x462f19` | **CALL** | `(unique, 0x10000725, 4)` | `(ram, 0x420a10, 8)` | Direct function call |
| 278 | `0x462f19` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x462f19` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x462f19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x462f19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x462f2a` | **CALL** | `(unique, 0x10000729, 4)` | `(ram, 0x420a10, 8)` | Direct function call |
| 283 | `0x462f2a` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x462f2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x462f2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x462f2a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x462f2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x462f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 289 | `0x462f32` | **FLOAT_SUB** | `(unique, 0x100003ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 290 | `0x462f3c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc1f00000, 4), (unique, 0x100003ec, 4)` | Floating-point less-than |
| | | | | | |
| 291 | `0x462f3f` | **CBRANCH** | `` | `(ram, 0x4632c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x462f45` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ec, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 293 | `0x462f50` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x462f60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8)` | Direct function call |
| 295 | `0x462f60` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x462f60` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x462f60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x462f71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8)` | Direct function call |
| 299 | `0x462f71` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x462f71` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x462f71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x462f76` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 303 | `0x462f76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x462f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x462f79` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x462f79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x462f79` | **FLOAT_SUB** | `(unique, 0x10000414, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 308 | `0x462f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x462f84` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc1f00000, 4), (unique, 0x10000414, 4)` | Floating-point less-than |
| | | | | | |
| 310 | `0x462f87` | **CBRANCH** | `` | `(ram, 0x4632c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x462f8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000414, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 312 | `0x462f98` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x462fad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x460ee0, 8)` | Direct function call |
| 314 | `0x462fad` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x462fad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x462fad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x462fb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x462fb7` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x462fc1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x28, 4), (stack, 0x30, 4)` | Floating-point equality comparison |
| | | | | | |
| 320 | `0x462fca` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x462fd4` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(stack, 0x64, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x462fdc` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(stack, 0x6c, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x462fe0` | **FLOAT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000444, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x462fe6` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(stack, 0x68, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x462fea` | **FLOAT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x10000468, 4), (unique, 0x1000044c, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x462fec` | **FLOAT_ABS** | `(unique, 0x10000460, 4)` | `(unique, 0x10000458, 4)` | Floating-point absolute value |
| | | | | | |
| 327 | `0x462ff6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x10000460, 4)` | Floating-point less-than |
| | | | | | |
| 328 | `0x462ff9` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x463026` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 330 | `0x463026` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x463026` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x463026` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x463034` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 334 | `0x463034` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x463034` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x463034` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x46307a` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 338 | `0x46307a` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x46307a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x46307a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x463088` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 342 | `0x463088` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x463088` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x463088` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x4630d7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8)` | Direct function call |
| 346 | `0x4630d7` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4630d7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4630d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x4630df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x4630e1` | **CBRANCH** | `` | `(ram, 0x4632c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x4630f1` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 352 | `0x4630f1` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4630f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4630f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x463101` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 356 | `0x463101` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x463101` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x463101` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x46310f` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 360 | `0x46310f` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x46310f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x46310f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x46312f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 364 | `0x46312f` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x46312f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x46312f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x463154` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 368 | `0x463154` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x463154` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x463154` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x463167` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 372 | `0x463167` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x463167` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x463167` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x463175` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 376 | `0x463175` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x463175` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x463175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x46318e` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 380 | `0x46318e` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x46318e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x46318e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4631a1` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 384 | `0x4631a1` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4631a1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4631a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x4631af` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 388 | `0x4631af` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4631af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4631af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x4631e4` | **CALL** | `` | `(ram, 0x4619c0, 8)` | Direct function call |
| 392 | `0x4631e4` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4631e4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4631e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x4631ec` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x10000735, 4), (register, 0xc, 4)` | Integer addition |
| 396 | `0x4631ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 397 | `0x4631ec` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4631ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4631ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4631ec` | **PTRSUB** | `(unique, 0x1000066f, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x4631ec` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| 402 | `0x4631ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4631f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0xa43580, 4)` | Integer equality comparison (==) |
| 404 | `0x4631f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4631f7` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4), (ram, 0xa43580, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4631f7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4631f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x4631fd` | **CBRANCH** | `` | `(ram, 0x4632e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x463223` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 410 | `0x463223` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x463223` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x463223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x463236` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 414 | `0x463236` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x463236` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x463236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x463244` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 418 | `0x463244` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x463244` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x463244` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x463259` | **CALL** | `` | `(ram, 0x40fe90, 8)` | Direct function call |
| 422 | `0x463259` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x463259` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x463259` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x46326c` | **CALL** | `` | `(ram, 0x420a10, 8)` | Direct function call |
| 426 | `0x46326c` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x46326c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x46326c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x46327a` | **CALL** | `` | `(ram, 0x40fe30, 8)` | Direct function call |
| 430 | `0x46327a` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x46327a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x46327a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x4632ae` | **CALL** | `` | `(ram, 0x4619c0, 8)` | Direct function call |
| 434 | `0x4632ae` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4632ae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4632ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x4632bd` | **BRANCH** | `` | `(ram, 0x462aa6, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x4632c8` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4), (ram, 0xa43580, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4632c8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4632c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x4632cd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 442 | `0x4632d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (ram, 0xa43580, 4)` | Signed integer less-than (<) |
| 443 | `0x4632d0` | **CBRANCH** | `` | `(ram, 0x462ed0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x4632db` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x1000073d, 4), (register, 0x14, 4)` | Integer addition |
| 445 | `0x4632db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 446 | `0x4632db` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4632db` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4), (ram, 0xa43580, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4632db` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4632db` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4632db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4632db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4632db` | **PTRSUB** | `(unique, 0x10000673, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x4632db` | **CAST** | `(unique, 0x1000073d, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| 454 | `0x4632db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4632ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006a3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 456 | `0x4632ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 457 | `0x4632ee` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4632ee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4632ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4632ee` | **PTRSUB** | `(unique, 0x100006a3, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (ram, 0xa43580, 4), (ram, 0xa43580, 4...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x463304` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 465 | `0x463304` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x463304` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x463304` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x46331b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 469 | `0x46331b` | **INDIRECT** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x46331b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x46331b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x46332a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x304, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x463338` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 474 | `0x463338` | **COPY** | `(ram, 0xa43580, 4)` | `(ram, 0xa43580, 4)` | Direct copy/assignment of a value |
| 475 | `0x463338` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 476 | `0x463338` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_ABS** | Floating-point absolute value |