# P-code Listing: `FUN_00417bf0`

> **Function:** `FUN_00417bf0` | **Entry:** `0x417bf0` | **Total ops:** 721

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00412c70` | `0x412c70` | — | [method.md](../FUN_00412c70_0x412c70/method.md) | No |
| `FUN_0055e6b0` | `0x55e6b0` | — | [method.md](../FUN_0055e6b0_0x55e6b0/method.md) | No |
| `FUN_00412aa0` | `0x412aa0` | — | [method.md](../FUN_00412aa0_0x412aa0/method.md) | No |
| `FUN_00413100` | `0x413100` | — | [method.md](../FUN_00413100_0x413100/method.md) | No |
| `FUN_00416330` | `0x416330` | — | [method.md](../FUN_00416330_0x416330/method.md) | No |
| `FUN_004140f0` | `0x4140f0` | — | [method.md](../FUN_004140f0_0x4140f0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| short * | short | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417bf8` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e0, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x417bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x417bf8` | **CAST** | `(unique, 0x100005e0, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 3 | `0x417bf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x417bfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x417bfd` | **CBRANCH** | `` | `(ram, 0x417c06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x417bff` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x417c05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x417c05` | **COPY** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1)` | Direct copy/assignment of a value |
| 9 | `0x417c05` | **COPY** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x417c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000478, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x417c06` | **INT_AND** | `(unique, 0x10000478, 4)` | `(ram, 0x965a28, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x417c0d` | **CBRANCH** | `` | `(ram, 0x417c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x417c0f` | **INT_OR** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x417c16` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x417c1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x417c22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x417c22` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x417c22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x417c26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x417c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x417c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x417c2a` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x417c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x417c2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x417c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x417c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x417c30` | **FLOAT_SUB** | `(unique, 0x100001c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x417c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x417c35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 30 | `0x417c35` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000055, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x417c3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x417c3a` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x100001c1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x417c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x417c3d` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x100001b1, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x417c41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x417c41` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x100001a1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 37 | `0x417c41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x417c44` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000171, 4), (unique, 0x1000015d, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x417c4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x417c4c` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000055, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x417c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x417c51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x417c51` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x100001c1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 44 | `0x417c51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x417c54` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000105, 4), (unique, 0x100000f9, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x417c58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x417c58` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100001a1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 48 | `0x417c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x417c5b` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x417c63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x417c63` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000055, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x417c63` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x417c68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x417c68` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001c1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x417c68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x417c6b` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x417c6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x417c6d` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100001a1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x417c6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x417c70` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x417c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x417c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x417c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x417c79` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x417c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x417c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x417c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x417c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x417c7f` | **FLOAT_SUB** | `(unique, 0x10000345, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x417c7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x417c82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x417c82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x417c85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x417c89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x417c89` | **FLOAT_SUB** | `(unique, 0x10000365, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x417c89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x417c8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 78 | `0x417c8f` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x100001f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x417c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x417c94` | **FLOAT_MULT** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000365, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 81 | `0x417c94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x417c97` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000355, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x417c9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x417c9b` | **FLOAT_MULT** | `(unique, 0x10000315, 4)` | `(unique, 0x10000345, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 85 | `0x417c9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x417c9e` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000301, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x417ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x417ca6` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x100001f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x417ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x417cab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x417cab` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000365, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 92 | `0x417cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x417cae` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x100002a9, 4), (unique, 0x1000029d, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x417cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x417cb2` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(unique, 0x10000345, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x417cb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x417cb5` | **FLOAT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000295, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x417cbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x417cbd` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x100001f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 100 | `0x417cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x417cc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x417cc2` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(unique, 0x10000365, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 103 | `0x417cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x417cc5` | **FLOAT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000379, 4), (unique, 0x10000241, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x417cc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x417cc7` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000345, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x417cc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x417cca` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000024d, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x417cd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x412c70, 8), (unique, 0x7600, 4), (stack, 0xc, 4)` | Direct function call |
| 110 | `0x417cd0` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x417cd0` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x417cd0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x417cd0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x417cd0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x417cd0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x417cd0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x417cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000169, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x417cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000e1, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x417cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b1, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x417cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000030d, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x417cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000285, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x417cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000255, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x417cd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x417cd8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 125 | `0x417cda` | **CBRANCH** | `` | `(ram, 0x417ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x417ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x417ce6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x417ce8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x417cef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 130 | `0x417cef` | **CBRANCH** | `` | `(ram, 0x417d3a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x417cf1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x417cf3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x417cf3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x417cf3` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x417cf3` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x417cf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x417cf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x417cf9` | **CBRANCH** | `` | `(ram, 0x417d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x417cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e8, 4)` | Load value from memory address |
| 150 | `0x417cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x417cfb` | **CAST** | `(unique, 0x100005e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x417cfe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x417cfe` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x417cfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x417cfe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x417d09` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 157 | `0x417d09` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x417d09` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x417d09` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x417d09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x417d09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x417d09` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x417d09` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x417d09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x417d09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x417d09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x417d09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x417d09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x417d09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x417d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x417d10` | **CBRANCH** | `` | `(ram, 0x417d2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x417d12` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x417d12` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x417d12` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x417d12` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x417d12` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x417d12` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x417d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x417d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f0, 4)` | Load value from memory address |
| 186 | `0x417d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x417d16` | **CAST** | `(unique, 0x100005f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x417d19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x417d1f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 190 | `0x417d22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x417d27` | **CALL** | `` | `(ram, 0x412aa0, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 192 | `0x417d27` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x417d27` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x417d27` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x417d27` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x417d27` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x417d27` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x417d27` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x417d27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x417d27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x417d27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x417d27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x417d27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x417d27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x417d2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 206 | `0x417d2f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x417d2f` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x417d2f` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x417d2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x417d32` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 221 | `0x417d33` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 222 | `0x417d38` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 223 | `0x417d38` | **CBRANCH** | `` | `(ram, 0x417cf3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x417d3a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x417d3a` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x417d3a` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x417d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x417d3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x417d3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x417d40` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 241 | `0x417d40` | **CBRANCH** | `` | `(ram, 0x417d8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x417d42` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x417d44` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x417d44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x417d44` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x417d44` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x417d44` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x417d44` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x417d44` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x417d44` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x417d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x417d48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x417d4a` | **CBRANCH** | `` | `(ram, 0x417d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x417d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f4, 4)` | Load value from memory address |
| 261 | `0x417d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x417d4c` | **CAST** | `(unique, 0x100005f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x417d4f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 264 | `0x417d4f` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x417d4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 266 | `0x417d4f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x417d5a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 268 | `0x417d5a` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x417d5a` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x417d5a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x417d5a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x417d5a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x417d5a` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x417d5a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x417d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x417d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x417d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x417d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x417d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x417d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x417d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x417d61` | **CBRANCH** | `` | `(ram, 0x417d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x417d63` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x417d63` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x417d63` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x417d63` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x417d63` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x417d63` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x417d63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x417d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fc, 4)` | Load value from memory address |
| 297 | `0x417d67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x417d67` | **CAST** | `(unique, 0x100005fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x417d6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x417d70` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 301 | `0x417d73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x417d78` | **CALL** | `` | `(ram, 0x413100, 8), (unique, 0x7600, 4), (register, 0x8, ...` | Direct function call |
| 303 | `0x417d78` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x417d78` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x417d78` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x417d78` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x417d78` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x417d78` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x417d78` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x417d78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x417d78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x417d78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x417d78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x417d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x417d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x417d80` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x417d80` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 318 | `0x417d80` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x417d80` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x417d80` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x417d80` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x417d80` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x417d80` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x417d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x417d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x417d84` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 333 | `0x417d85` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 334 | `0x417d8a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 335 | `0x417d8a` | **CBRANCH** | `` | `(ram, 0x417d44, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x417d8c` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x417d8c` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x417d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x417d8d` | **CALL** | `` | `(ram, 0x416330, 8), (unique, 0x17200, 4)` | Direct function call |
| 350 | `0x417d8d` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x417d8d` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x417d8d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x417d8d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x417d8d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x417d8d` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x417d8d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x417d8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x417d8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x417d8d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x417d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x417d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x417d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x417d92` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x417d97` | **COPY** | `(ram, 0x965a20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x417d9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x417d9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x417da2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 368 | `0x417da2` | **CBRANCH** | `` | `(ram, 0x417dfe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x417da4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x417da6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x417da6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x417da6` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x417da6` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x417da6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x417da6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x417da6` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x417da6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x417da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x417daa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x417dac` | **CBRANCH** | `` | `(ram, 0x417dc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x417dae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000600, 4)` | Load value from memory address |
| 388 | `0x417dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x417dae` | **CAST** | `(unique, 0x10000600, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x417db1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 391 | `0x417db1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 392 | `0x417db1` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 393 | `0x417db1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 394 | `0x417db1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x417dbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 396 | `0x417dbc` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x417dbc` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x417dbc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x417dbc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x417dbc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x417dbc` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x417dbc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x417dbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x417dbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x417dbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x417dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x417dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x417dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x417dc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x417dc3` | **CBRANCH** | `` | `(ram, 0x417df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x417dc5` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x417dc5` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x417dc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x417dc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 425 | `0x417dc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x417dc9` | **CAST** | `(unique, 0x10000608, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x417dd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x417dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060c, 4)` | Load value from memory address |
| 429 | `0x417dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x417dd6` | **CAST** | `(unique, 0x1000060c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x417dda` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 432 | `0x417ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000610, 4)` | Load value from memory address |
| 433 | `0x417ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x417ddd` | **CAST** | `(unique, 0x10000610, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x417de0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 436 | `0x417de0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 437 | `0x417de5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x417dea` | **CALL** | `` | `(ram, 0x4140f0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 439 | `0x417dea` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x417dea` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x417dea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x417dea` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x417dea` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x417dea` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x417dea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x417dea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x417dea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x417dea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x417dea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x417dea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x417dea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x417dea` | **PTRSUB** | `(unique, 0x10000488, 4)` | `(const, 0x0, 4), (const, 0x9659fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x417df2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x417df2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 455 | `0x417df2` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x417df2` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x417df2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x417df2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x417df2` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x417df2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x417df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x417df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x417df6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 470 | `0x417df7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 471 | `0x417dfc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 472 | `0x417dfc` | **CBRANCH** | `` | `(ram, 0x417da6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x417dfe` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x417dfe` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x417dfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x417dfe` | **COPY** | `(unique, 0x100005c8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x417e06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 488 | `0x417e06` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 489 | `0x417e06` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 490 | `0x417e06` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 491 | `0x417e06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 492 | `0x417e06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 493 | `0x417e06` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 494 | `0x417e06` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 495 | `0x417e06` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 496 | `0x417e06` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 497 | `0x417e06` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 498 | `0x417e06` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x417e06` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 500 | `0x417e06` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 501 | `0x417e08` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100005bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 502 | `0x417e08` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 503 | `0x417e08` | **INT_RIGHT** | `(unique, 0x100005bc, 4)` | `(unique, 0x10000614, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x417e08` | **CAST** | `(unique, 0x10000614, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x417e0d` | **CBRANCH** | `` | `(ram, 0x417ee9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x417e18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 507 | `0x417e1e` | **CALL** | `(unique, 0x10000618, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 508 | `0x417e1e` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x417e1e` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x417e1e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x417e1e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x417e1e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x417e1e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x417e1e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x417e1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x417e1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x417e1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x417e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x417e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x417e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x417e1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x417e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 523 | `0x417e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c8, 4), (unique, 0x17...` | Store value to memory address |
| 524 | `0x417e27` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x417e27` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x417e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x417e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x417e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 529 | `0x417e2c` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x417e2c` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x417e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x417e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x417e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x417e32` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100005c8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x417e36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 536 | `0x417e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 537 | `0x417e3c` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x417e3c` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x417e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x417e3f` | **CALL** | `(unique, 0x1000061c, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 541 | `0x417e3f` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x417e3f` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x417e3f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x417e3f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x417e3f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x417e3f` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x417e3f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x417e3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x417e3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x417e3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x417e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x417e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x417e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x417e3f` | **COPY** | `(unique, 0x100005cc, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 555 | `0x417e3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x417e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 557 | `0x417e46` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 558 | `0x417e46` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x417e46` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x417e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x417e48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x417e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 563 | `0x417e4b` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x417e4b` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x417e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x417e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x417e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x417e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 569 | `0x417e51` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x417e51` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x417e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x417e54` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100005c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 573 | `0x417e54` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x965a20, 1)` | Concatenate two values into a larger one |
| 574 | `0x417e54` | **INT_RIGHT** | `(unique, 0x100005c0, 4)` | `(unique, 0x10000620, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 575 | `0x417e54` | **CAST** | `(unique, 0x10000620, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x417e5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x965a20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 577 | `0x417e5e` | **CBRANCH** | `` | `(ram, 0x417ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x417e64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x417e66` | **CBRANCH** | `` | `(ram, 0x417ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x417e69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x417e6e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x417e73` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9659fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 583 | `0x417e7a` | **COPY** | `(unique, 0x100005d0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 584 | `0x417e7a` | **COPY** | `(unique, 0x100005d8, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x417e7b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 586 | `0x417e7b` | **CBRANCH** | `` | `(ram, 0x417e7d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x417e7b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 588 | `0x417e7b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 589 | `0x417e7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 590 | `0x417e7b` | **BRANCH** | `` | `(ram, 0x417e7b, 1)` | Unconditional jump to target address |
| 591 | `0x417e7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x417e7b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005d0, 4), (unique, 0x100005d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x417e7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005d8, 4), (unique, 0x100005dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x417e7b` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x417e7b` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x417e7b` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x417e7b` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x417e7b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 599 | `0x417e7b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x417e7b` | **COPY** | `(unique, 0x100005d4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 601 | `0x417e7b` | **COPY** | `(unique, 0x100005dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x417e7d` | **CALL** | `(unique, 0x10000624, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 603 | `0x417e7d` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x417e7d` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x417e7d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x417e7d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x417e7d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x417e7d` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x417e7d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x417e7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x417e7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x417e7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x417e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x417e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x417e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x417e7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x417e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 618 | `0x417e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cc, 4), (unique, 0x17...` | Store value to memory address |
| 619 | `0x417e86` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x417e86` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x417e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x417e88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x417e8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 624 | `0x417e8b` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x417e8b` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x417e8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x417e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x417e8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x417e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x417e95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 631 | `0x417e95` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x417e95` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x417e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x417e98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x417e9e` | **CALL** | `(unique, 0x10000628, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 636 | `0x417e9e` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x417e9e` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x417e9e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x417e9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x417e9e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x417e9e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x417e9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x417e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x417e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x417e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x417e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x417e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x417e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x417e9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x417ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 651 | `0x417ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 652 | `0x417ea5` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x417ea5` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x417ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x417ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x417eaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 657 | `0x417eaa` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x417eaa` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x417eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x417ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x417ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x417eb0` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100005cc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x417eb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 664 | `0x417eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 665 | `0x417eba` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x417eba` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x417eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x417ebd` | **CALL** | `(unique, 0x1000062c, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 669 | `0x417ebd` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x417ebd` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x417ebd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x417ebd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x417ebd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x417ebd` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x417ebd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x417ebd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x417ebd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x417ebd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x417ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x417ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x417ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x417ebd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x417ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 684 | `0x417ec4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 685 | `0x417ec4` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x417ec4` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x417ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x417ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x417ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 690 | `0x417ec9` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x417ec9` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x417ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x417ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x417ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x417ed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 696 | `0x417ed2` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x417ed2` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x417ed2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 699 | `0x417ed5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x417ed5` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x417ed5` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x417ed5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x417ed5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 704 | `0x417ee0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| 705 | `0x417ee0` | **INDIRECT** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x417ee0` | **INDIRECT** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x417ee2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100005c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 708 | `0x417ee2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 709 | `0x417ee2` | **INT_RIGHT** | `(unique, 0x100005c4, 4)` | `(unique, 0x10000630, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 710 | `0x417ee2` | **CAST** | `(unique, 0x10000630, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x417ee8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 712 | `0x417ee8` | **COPY** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1)` | Direct copy/assignment of a value |
| 713 | `0x417ee8` | **COPY** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x417ee9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x417ee9` | **MULTIEQUAL** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1), (ram, 0x965a20, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x417ee9` | **MULTIEQUAL** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4), (ram, 0x965a28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x417eec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 718 | `0x417ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 719 | `0x417ef2` | **COPY** | `(ram, 0x965a20, 1)` | `(ram, 0x965a20, 1)` | Direct copy/assignment of a value |
| 720 | `0x417ef2` | **COPY** | `(ram, 0x965a28, 4)` | `(ram, 0x965a28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |