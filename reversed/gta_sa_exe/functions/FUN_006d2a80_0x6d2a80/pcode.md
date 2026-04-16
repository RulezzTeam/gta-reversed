# P-code Listing: `FUN_006d2a80`

> **Function:** `FUN_006d2a80` | **Entry:** `0x6d2a80` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004aa730` | `0x4aa730` | — | [method.md](../FUN_004aa730_0x4aa730/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2a86` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1 | `0x6d2a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d2a86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6d2a86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d2a8d` | **CBRANCH** | `` | `(ram, 0x6d2be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d2a93` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 6 | `0x6d2a93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6d2a93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6d2a99` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44228000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x6d2aa4` | **CBRANCH** | `` | `(ram, 0x6d2bc9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6d2aaa` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 11 | `0x6d2aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x6d2aaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d2ab0` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x75, 4)` | Integer addition |
| 14 | `0x6d2ab0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6d2ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d2ab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x45, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6d2abc` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 18 | `0x6d2abc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6d2abc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6d2ac2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x6d2acd` | **CBRANCH** | `` | `(ram, 0x6d2bc9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6d2ad3` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 23 | `0x6d2ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6d2ad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d2ad6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6d2ad6` | **INT_AND** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x6d2ad9` | **CBRANCH** | `` | `(ram, 0x6d2bc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d2adf` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x6d2adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6d2adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6d2ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6d2ae4` | **CBRANCH** | `` | `(ram, 0x6d2aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6d2ae6` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x6d2ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6d2ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d2ae9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 37 | `0x6d2aec` | **BRANCH** | `` | `(ram, 0x6d2af0, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x6d2aee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6d2af0` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 40 | `0x6d2af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6d2af0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6d2af0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6d2af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x6d2af8` | **CBRANCH** | `` | `(ram, 0x6d2b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6d2afa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6d2afc` | **CBRANCH** | `` | `(ram, 0x6d2b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6d2afe` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 48 | `0x6d2afe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6d2afe` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x6d2afe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6d2b02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x6d2b02` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d2b02` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bb, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6d2b09` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 55 | `0x6d2b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6d2b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6d2b0c` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 58 | `0x6d2b0c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6d2b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x6d2b18` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 61 | `0x6d2b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6d2b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6d2b1f` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 64 | `0x6d2b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6d2b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6d2b2f` | **CBRANCH** | `` | `(ram, 0x6d2b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6d2b31` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x6d2b36` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x871e4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6d2b3b` | **BRANCH** | `` | `(ram, 0x6d2b47, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x6d2b42` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x871e3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6d2b47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 72 | `0x6d2b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6d2b47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d2b47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d2b47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6d2b4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x6d2b50` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 78 | `0x6d2b50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 79 | `0x6d2b50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6d2b56` | **CBRANCH** | `` | `(ram, 0x6d2b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6d2b58` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 82 | `0x6d2b58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d2b58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d2b58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6d2b5d` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 86 | `0x6d2b5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x6d2b5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6d2b5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6d2b5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6d2b5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6d2b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x6d2b65` | **CBRANCH** | `` | `(ram, 0x6d2be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6d2b67` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 94 | `0x6d2b67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x6d2b67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6d2b6e` | **FLOAT_SUB** | `(unique, 0x1000006b, 4)` | `(unique, 0xa900, 4), (const, 0x437a0000, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x6d2b74` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6d2b7a` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000006f, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x6d2b85` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x10000073, 4)` | Direct function call |
| 100 | `0x6d2b85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6d2b85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d2b85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6d2b8f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 104 | `0x6d2b93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x6d2b98` | **CALL** | `(unique, 0x1000011e, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 106 | `0x6d2b98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d2b98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d2b98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d2b98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6d2b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x6d2ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6d2ba3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6d2ba9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x6d2bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6d2bb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6d2bbf` | **CALL** | `` | `(ram, 0x4aa730, 8), (unique, 0x7600, 4)` | Direct function call |
| 117 | `0x6d2bbf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d2bbf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d2bbf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6d2bc8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x6d2bc9` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 122 | `0x6d2bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x6d2bc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6d2bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x6d2bd1` | **CBRANCH** | `` | `(ram, 0x6d2be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6d2bd3` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| | | | | | |
| 127 | `0x6d2bd8` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 128 | `0x6d2bd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x6d2bd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6d2be6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |