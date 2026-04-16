# P-code Listing: `FUN_005f5a36`

> **Function:** `FUN_005f5a36` | **Entry:** `0x5f5a36` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f3c20` | `0x5f3c20` | — | [method.md](../FUN_005f3c20_0x5f3c20/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0040ff20` | `0x40ff20` | — | [method.md](../FUN_0040ff20_0x40ff20/method.md) | No |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1670` | `0x5f1670` | — | [method.md](../FUN_005f1670_0x5f1670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5a36` | **COPY** | `(unique, 0x10000710, 4)` | `(stack, 0xd4, 4)` | Direct copy/assignment of a value |
| 1 | `0x5f5a36` | **COPY** | `(unique, 0x10000714, 4)` | `(stack, 0xdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5f5a3e` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(stack, 0xd4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x5f5a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5f5a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f5a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5f5a44` | **CBRANCH** | `` | `(ram, 0x5f5a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5f5a46` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x5f5a46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5f5a49` | **BRANCH** | `` | `(ram, 0x5f5a4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x5f5a4b` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(stack, 0xd4, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x5f5a4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5f5a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x5f5a4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5f5a5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5f5a5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5f5a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xd8, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5f5a6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5f5a6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5f5a72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5f5a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f5a7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5f5a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5f5a7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xd8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5f5a8b` | **CALL** | `` | `(ram, 0x5f3c20, 8), (stack, 0xd4, 4), (stack, 0xdc, 4), (...` | Direct function call |
| 25 | `0x5f5a8b` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f5a8b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5f5a8b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f5a8b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f5a8b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f5a8b` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f5a8b` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5f5a94` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(stack, 0x1c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x5f5aa7` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(stack, 0x20, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x5f5ab3` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(stack, 0x24, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x5f5abb` | **CALL** | `` | `(ram, 0x59c970, 8)` | Direct function call |
| 52 | `0x5f5abb` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5f5abb` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000035, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5f5abb` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000041, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5f5abb` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000004d, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5f5abb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5f5abb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5f5abb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5f5abb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5f5abb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5f5abb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5f5abb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5f5abb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5f5abb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5f5abb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5f5abb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5f5abb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5f5abb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5f5abb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5f5abb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f5abb` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5f5abb` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5f5abb` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5f5abb` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5f5ac0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x5f5ac7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x5f5acc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5f5ad1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5f5ada` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40ff20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 80 | `0x5f5ada` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f5ada` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f5ada` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f5ada` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f5ada` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5f5ada` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5f5ada` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5f5ada` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5f5ada` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5f5ada` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5f5ada` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5f5ada` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5f5ada` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5f5ada` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5f5ada` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5f5ada` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5f5ada` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5f5ada` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5f5ada` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5f5ada` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5f5ada` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f5ada` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f5ada` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5f5adf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5f5ae1` | **CBRANCH** | `` | `(ram, 0x5f5aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5f5ae4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5f5aed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x5f5aed` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5f5aee` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(unique, 0x10000710, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x5f5aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5f5aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5f5af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5f5af3` | **CBRANCH** | `` | `(ram, 0x5f5afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5f5af5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 114 | `0x5f5af8` | **BRANCH** | `` | `(ram, 0x5f5afd, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5f5afa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 116 | `0x5f5afd` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x5f5afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5f5afd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5f5afd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5f5b02` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5f5b12` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 122 | `0x5f5b12` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5f5b12` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5f5b12` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5f5b12` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5f5b12` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5f5b12` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5f5b12` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f5b12` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f5b12` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f5b12` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5f5b12` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000718, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5f5b12` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5f5b12` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5f5b12` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5f5b12` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5f5b12` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5f5b12` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5f5b12` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5f5b12` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5f5b12` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5f5b12` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5f5b12` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5f5b12` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5f5b12` | **COPY** | `(unique, 0x10000718, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5f5b17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x5f5b1c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x5f5b24` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x5f5b2d` | **CALL** | `` | `(ram, 0x5f1670, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 150 | `0x5f5b2d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5f5b2d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5f5b2d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5f5b2d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5f5b2d` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5f5b2d` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5f5b2d` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x5f5b4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xe0, 4), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x5f5b4d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5f5b67` | **PTRSUB** | `(unique, 0x10000730, 4)` | `(register, 0x10, 4), (const, 0xa4, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x5f5b67` | **CAST** | `(unique, 0x7f00, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5f5b6e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x5f5b70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5f5b70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5f5b70` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(stack, 0x10, 4), (unique, 0x10000505, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5f5b70` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(stack, 0x18, 4), (unique, 0x10000349, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5f5b70` | **MULTIEQUAL** | `(unique, 0x100004f5, 4)` | `(stack, 0x14, 4), (unique, 0x10000455, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5f5b70` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5f5b70` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5f5b70` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x5f5b72` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5f5b74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x5f5b74` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x100000a5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x5f5b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x5f5b79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 191 | `0x5f5b79` | **FLOAT_MULT** | `(unique, 0x100003f5, 4)` | `(unique, 0x100004f5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x5f5b7b` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100003f5, 4), (unique, 0x1000029d, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x5f5b7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x5f5b7f` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x100003d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 195 | `0x5f5b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5f5b82` | **FLOAT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002a5, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x5f5b84` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 198 | `0x5f5b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000734, 4)` | Load value from memory address |
| 199 | `0x5f5b84` | **FLOAT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 200 | `0x5f5b84` | **PTRSUB** | `(unique, 0x100006d6, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f5b84` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006d6, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 202 | `0x5f5b84` | **CAST** | `(unique, 0x10000734, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5f5b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x5f5b90` | **FLOAT_MULT** | `(unique, 0x100005ad, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 205 | `0x5f5b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5f5b97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 207 | `0x5f5b97` | **FLOAT_MULT** | `(unique, 0x100005dd, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x5f5b99` | **FLOAT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x100005dd, 4), (unique, 0x100005ad, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x5f5b9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x5f5b9f` | **FLOAT_MULT** | `(unique, 0x100005d1, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 211 | `0x5f5b9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x5f5ba2` | **FLOAT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005b5, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x5f5ba4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 214 | `0x5f5ba4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000738, 4)` | Load value from memory address |
| 215 | `0x5f5ba4` | **FLOAT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x100005c1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 216 | `0x5f5ba4` | **PTRSUB** | `(unique, 0x100006ee, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x5f5ba4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006ee, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 218 | `0x5f5ba4` | **CAST** | `(unique, 0x10000738, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5f5bb2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b9, 4), (ram, 0x8d22b0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 220 | `0x5f5bb5` | **CBRANCH** | `` | `(ram, 0x5f5bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5f5bb9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5f5bbe` | **BRANCH** | `` | `(ram, 0x5f5bd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x5f5bc4` | **FLOAT_NEG** | `(unique, 0x100002e5, 4)` | `(ram, 0x8d22b0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 224 | `0x5f5bc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b9, 4), (unique, 0x100002e5, 4)` | Floating-point less-than |
| | | | | | |
| 225 | `0x5f5bcf` | **CBRANCH** | `` | `(ram, 0x5f5bd4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x5f5bd1` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x5f5bd4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x5f5bd8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5f5be0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005c9, 4), (ram, 0x8d22b0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 230 | `0x5f5be3` | **CBRANCH** | `` | `(ram, 0x5f5bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x5f5be5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5f5bea` | **BRANCH** | `` | `(ram, 0x5f5c00, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5f5bf0` | **FLOAT_NEG** | `(unique, 0x10000609, 4)` | `(ram, 0x8d22b0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 234 | `0x5f5bfb` | **CBRANCH** | `` | `(ram, 0x5f5c00, 1), (unique, 0x10000681, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5f5bfb` | **FLOAT_LESS** | `(unique, 0x10000681, 1)` | `(unique, 0x100005c9, 4), (unique, 0x10000609, 4)` | Floating-point less-than |
| | | | | | |
| 236 | `0x5f5bfd` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5f5c00` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 238 | `0x5f5c00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x5f5c02` | **CBRANCH** | `` | `(ram, 0x5f5c7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5f5c04` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 241 | `0x5f5c06` | **CBRANCH** | `` | `(ram, 0x5f5d5c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x5f5c0e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 243 | `0x5f5c0e` | **CBRANCH** | `` | `(ram, 0x5f5c7d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x5f5c14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x5f5c14` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 246 | `0x5f5c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x5f5c1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 248 | `0x5f5c1b` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x5f5c1d` | **FLOAT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000255, 4)` | Floating-point addition |
| | | | | | |
| 250 | `0x5f5c23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x5f5c23` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 252 | `0x5f5c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5f5c26` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000026d, 4), (unique, 0x1000024d, 4)` | Floating-point addition |
| | | | | | |
| 254 | `0x5f5c33` | **CBRANCH** | `` | `(ram, 0x5f5cf8, 1), (unique, 0x1000070a, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5f5c33` | **FLOAT_LESS** | `(unique, 0x1000070a, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000241, 4)` | Floating-point less-than |
| | | | | | |
| 256 | `0x5f5c39` | **FLOAT_DIV** | `(unique, 0x10000235, 4)` | `(const, 0xbf800000, 4), (unique, 0x10000241, 4)` | Floating-point division |
| | | | | | |
| 257 | `0x5f5c4f` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000235, 4), (unique, 0x100002b9, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x5f5c57` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x5f5c5d` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(stack, 0x8, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x5f5c67` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(stack, 0xc, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x5f5c6d` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000209, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x5f5c75` | **FLOAT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x10000215, 4), (unique, 0x100004f5, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x5f5c77` | **FLOAT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003d9, 4), (unique, 0x10000221, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x5f5c7b` | **BRANCH** | `` | `(ram, 0x5f5cfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x5f5c7f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 266 | `0x5f5c7f` | **CBRANCH** | `` | `(ram, 0x5f5cfa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x5f5c85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x5f5c85` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 269 | `0x5f5c85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x5f5c8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 271 | `0x5f5c8c` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x5f5c8e` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x100001a9, 4), (unique, 0x1000019d, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x5f5c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5f5c94` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 275 | `0x5f5c94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x5f5c97` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x5f5ca4` | **CBRANCH** | `` | `(ram, 0x5f5cf8, 1), (unique, 0x1000070d, 1)` | Conditional branch based on boolean condition |
| 278 | `0x5f5ca4` | **FLOAT_LESS** | `(unique, 0x1000070d, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000189, 4)` | Floating-point less-than |
| | | | | | |
| 279 | `0x5f5ca6` | **FLOAT_DIV** | `(unique, 0x1000017d, 4)` | `(const, 0xbf800000, 4), (unique, 0x10000189, 4)` | Floating-point division |
| | | | | | |
| 280 | `0x5f5cbc` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100002b9, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x5f5cc4` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4), (unique, 0x10000175, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x5f5cca` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(stack, 0x8, 4), (unique, 0x10000175, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x5f5cd4` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(stack, 0xc, 4), (unique, 0x10000175, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x5f5cda` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000151, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 285 | `0x5f5ce6` | **FLOAT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x1000015d, 4), (unique, 0x100004f5, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x5f5cf0` | **FLOAT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000169, 4), (unique, 0x100003d9, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x5f5cf6` | **BRANCH** | `` | `(ram, 0x5f5cfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x5f5cfa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 289 | `0x5f5cfa` | **MULTIEQUAL** | `(unique, 0x10000349, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003d9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5f5cfa` | **MULTIEQUAL** | `(unique, 0x10000455, 4)` | `(unique, 0x100004cd, 4), (unique, 0x100004f5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5f5cfa` | **MULTIEQUAL** | `(unique, 0x10000505, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100000a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5f5cfa` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (unique, 0x10000125, ...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5f5cfa` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (unique, 0x10000491, ...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5f5cfa` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (unique, 0x1000038d, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x5f5cfb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x5f5d01` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 297 | `0x5f5d01` | **CBRANCH** | `` | `(ram, 0x5f5b70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5f5d1d` | **FLOAT_SUB** | `(unique, 0x10000511, 4)` | `(stack, 0x1c, 4), (unique, 0x10000505, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x5f5d28` | **FLOAT_SUB** | `(unique, 0x10000591, 4)` | `(stack, 0x20, 4), (unique, 0x10000455, 4)` | Floating-point subtraction |
| | | | | | |
| 300 | `0x5f5d34` | **FLOAT_SUB** | `(unique, 0x10000569, 4)` | `(stack, 0x24, 4), (unique, 0x10000349, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x5f5d38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x5f5d3d` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0x10000569, 4), (unique, 0x10000569, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x5f5d41` | **FLOAT_MULT** | `(unique, 0x1000057d, 4)` | `(unique, 0x10000591, 4), (unique, 0x10000591, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x5f5d43` | **FLOAT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000561, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x5f5d47` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x10000511, 4), (unique, 0x10000511, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x5f5d49` | **FLOAT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (unique, 0x10000559, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x5f5d4b` | **FLOAT_SQRT** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000535, 4)` | Floating-point square root |
| | | | | | |
| 308 | `0x5f5d53` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xe0, 4), (unique, 0x1000053d, 4)` | Store value to memory address |
| 309 | `0x5f5d53` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x5f5d5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 311 | `0x5f5d5b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x5f5d72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x5f5d7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 314 | `0x5f5d7b` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |