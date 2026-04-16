# P-code Listing: `FUN_007a7bf1`

> **Function:** `FUN_007a7bf1` | **Entry:** `0x7a7bf1` | **Total ops:** 232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007a6ed9` | `0x7a6ed9` | — | [method.md](../FUN_007a6ed9_0x7a6ed9/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| int[4] | int[4 | — |
| uint[4] | uint[4 | — |
| uint * | uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7a7c00` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x7a7c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7a7c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7a7c03` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x7a7c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7a7c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7a7c07` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x7a7c07` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x7a7c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x7a7c07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7a7c0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7a7c0c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x7a7c0c` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x7a7c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x7a7c0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7a7c11` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x7a7c11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7a7c11` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 19 | `0x7a7c11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7a7c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7a7c18` | **CBRANCH** | `` | `(ram, 0x7a7c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7a7c1d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000144, 4)` | Store value to memory address |
| 23 | `0x7a7c1d` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xe40000, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a7c1d` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7a7c2e` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x10000, 4)` | Bitwise AND |
| 26 | `0x7a7c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7a7c34` | **CBRANCH** | `` | `(ram, 0x7a7c3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7a7c36` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7a7c3c` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x20000, 4)` | Bitwise AND |
| 30 | `0x7a7c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7a7c3c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7a7c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7a7c42` | **CBRANCH** | `` | `(ram, 0x7a7c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7a7c44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 35 | `0x7a7c44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a7c44` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a7c44` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000083, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7a7c48` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7a7c49` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 40 | `0x7a7c49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7a7c49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7a7c49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7a7c4f` | **CBRANCH** | `` | `(ram, 0x7a7c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7a7c51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 4)` | Store value to memory address |
| 45 | `0x7a7c51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a7c51` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a7c51` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000093, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7a7c59` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7a7c5a` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 50 | `0x7a7c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x7a7c5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7a7c5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7a7c60` | **CBRANCH** | `` | `(ram, 0x7a7c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7a7c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 55 | `0x7a7c62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7a7c62` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a7c62` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7a7c6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x7a7c6b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a7c6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7a7c6e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 62 | `0x7a7c6e` | **CBRANCH** | `` | `(ram, 0x7a7c73, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7a7c6e` | **COPY** | `(unique, 0x10000120, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7a7c70` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7a7c73` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 66 | `0x7a7c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7a7c73` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7a7c73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7a7c79` | **INT_LEFT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x7a7c7c` | **INT_SLESS** | `(unique, 0x4a500, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x7a7c7f` | **CBRANCH** | `` | `(ram, 0x7a7c86, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a7c81` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7a7c84` | **BRANCH** | `` | `(ram, 0x7a7cba, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x7a7c86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7a7c8b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7a7c8b` | **CBRANCH** | `` | `(ram, 0x7a7cb7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a7c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7a7c8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7a7c90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x7a7c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x7a7c93` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x7a7c96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x7a7c96` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x7a7c96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x7a7c96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7a7c99` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x7a7c99` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7a7c99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 89 | `0x7a7c99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7a7c9c` | **CBRANCH** | `` | `(ram, 0x7a7ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7a7c9e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7a7c9f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 93 | `0x7a7ca2` | **CBRANCH** | `` | `(ram, 0x7a7c90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7a7ca4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 95 | `0x7a7ca4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x7a7ca7` | **CBRANCH** | `` | `(ram, 0x7a7cb7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7a7ca9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7a7cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x7a7cab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7a7cab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7a7cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7a7cab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7a7cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7a7cab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7a7cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a7cab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7a7cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7a7cab` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a7cab` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000bb, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7a7caf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7a7cb0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 112 | `0x7a7cb3` | **CBRANCH** | `` | `(ram, 0x7a7cab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7a7cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7a7cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7a7cba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x7a7cbd` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7a7cbe` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7a7cbf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7a7cc0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7a7cc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7a7cc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7a7cc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7a7cc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7a7cc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x7a7cc6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x7a7cc6` | **CBRANCH** | `` | `(ram, 0x7a7ceb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7a7cc6` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7a7cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 129 | `0x7a7cd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a7cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7a7cd0` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7a7cd0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000cf, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7a7cd4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7a7cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x7a7cdb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x7a7cdb` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 142 | `0x7a7cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x7a7cdb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7a7cde` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x7a7cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7a7cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7a7ce1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x7a7ce2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 149 | `0x7a7ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a7ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a7ce5` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x7a7ce5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e3, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7a7ce9` | **CBRANCH** | `` | `(ram, 0x7a7cd0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a7ceb` | **INT_SLESS** | `(register, 0x206, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 160 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7a7ceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000128, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7a7ced` | **CBRANCH** | `` | `(ram, 0x7a7d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7a7cf4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7a7cf6` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8dd010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7a7cf8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7a7cf8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7a7cf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x7a7cfc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x7a7d00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a6ed9, 8), (unique, 0x6600, 4), (register, 0xc, 4)` | Direct function call |
| 179 | `0x7a7d00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7a7d00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7a7d00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7a7d00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7a7d00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7a7d00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x7a7d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x7a7d07` | **CBRANCH** | `` | `(ram, 0x7a7d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7a7d09` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 188 | `0x7a7d0a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7a7d0d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 190 | `0x7a7d10` | **CBRANCH** | `` | `(ram, 0x7a7cf8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7a7d17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x7a7d17` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x8dd010, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x7a7d17` | **INT_MULT** | `(unique, 0x100000ef, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 194 | `0x7a7d17` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x7a7d1b` | **CBRANCH** | `` | `(ram, 0x7a7d46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7a7d20` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Integer addition |
| 197 | `0x7a7d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x7a7d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7a7d30` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 200 | `0x7a7d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7a7d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7a7d34` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 203 | `0x7a7d34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7a7d34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7a7d34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a7d34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a7d34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7a7d34` | **COPY** | `(unique, 0x1000006f, 4)` | `(const, 0x881878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7a7d43` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x7a7d46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x7a7d48` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7a7d4a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7a7d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 214 | `0x7a7d4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7a7d4b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7a7d4b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x7a7d4d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 218 | `0x7a7d4d` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 219 | `0x7a7d4d` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 220 | `0x7a7d4f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7a7d52` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 222 | `0x7a7d55` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 223 | `0x7a7d56` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 224 | `0x7a7d59` | **CBRANCH** | `` | `(ram, 0x7a7d4b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7a7d5e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 226 | `0x7a7d62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x7a7d62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 228 | `0x7a7d62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7a7d66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x7a7d66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 231 | `0x7a7d66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |