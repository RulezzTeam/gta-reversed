# P-code Listing: `FUN_00624b50`

> **Function:** `FUN_00624b50` | **Entry:** `0x624b50` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `FUN_005f3660` | `0x5f3660` | — | [method.md](../FUN_005f3660_0x5f3660/method.md) | No |
| `FUN_005f3ac0` | `0x5f3ac0` | — | [method.md](../FUN_005f3ac0_0x5f3ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| byte | byte | — |
| uint | uint | — |
| bool | bool | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624b56` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x624b56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x624b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x624b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x624b5b` | **CBRANCH** | `` | `(ram, 0x624b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x624b5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x624b65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x624b65` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x624b6d` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x624b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x624b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x624b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x624b72` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x624b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x624b75` | **CBRANCH** | `` | `(ram, 0x624b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x624b77` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x624b77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x624b7a` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x624b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x624b7a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x624b7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x624b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x624b7f` | **CBRANCH** | `` | `(ram, 0x624b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x624b81` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 24 | `0x624b81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x624b84` | **BRANCH** | `` | `(ram, 0x624b89, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x624b86` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x624b86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x624b89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x624b89` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 30 | `0x624b89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x624b8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x624b8b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 33 | `0x624b8b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x624b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x624b8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 36 | `0x624b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x624b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x624b90` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 39 | `0x624b90` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 40 | `0x624b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x624b93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x624b93` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 43 | `0x624b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x624b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x624b96` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 46 | `0x624b96` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 47 | `0x624b96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x624b9b` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x624b9f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x624ba1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 51 | `0x624ba5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x624ba7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 53 | `0x624ba9` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 54 | `0x624bab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 55 | `0x624bb1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 56 | `0x624bb5` | **CALLOTHER** | `(unique, 0x10000269, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 57 | `0x624bb5` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000269, 10)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x624bb7` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 59 | `0x624bb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x624bb7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 61 | `0x624bb7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 62 | `0x624bb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x624bbd` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 64 | `0x624bc5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x624bc8` | **CBRANCH** | `` | `(ram, 0x624bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x624bca` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 67 | `0x624bca` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x624bd0` | **BRANCH** | `` | `(ram, 0x624be5, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x624bd2` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 70 | `0x624bd2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 71 | `0x624bdd` | **CBRANCH** | `` | `(ram, 0x624be5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x624bdf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 73 | `0x624bdf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 74 | `0x624be5` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| 75 | `0x624be5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x624be7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8d2e60, 4)` | P-code operation |
| | | | | | |
| 77 | `0x624bf2` | **CBRANCH** | `` | `(ram, 0x624c1e, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 78 | `0x624bf2` | **FLOAT_LESS** | `(unique, 0x10000194, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 79 | `0x624c06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x624c06` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x624c0b` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 82 | `0x624c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x624c0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x624c0e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 85 | `0x624c11` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 86 | `0x624c11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 87 | `0x624c11` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x624c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x624c14` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x624c1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x624c1b` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x624c1e` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 93 | `0x624c1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x624c1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x624c21` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 96 | `0x624c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x624c25` | **CBRANCH** | `` | `(ram, 0x624cd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x624c2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 99 | `0x624c2b` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x624c34` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x624c34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x624c34` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x624c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x624c39` | **INT_AND** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x624c3c` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x624c4d` | **CBRANCH** | `` | `(ram, 0x624c5d, 1), (unique, 0x10000197, 1)` | Conditional branch based on boolean condition |
| 107 | `0x624c4d` | **FLOAT_LESS** | `(unique, 0x10000197, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000058, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x624c51` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x624c52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 110 | `0x624c52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x624c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x624c5a` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| 113 | `0x624c5a` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| 114 | `0x624c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 115 | `0x624c65` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 116 | `0x624c68` | **CBRANCH** | `` | `(ram, 0x624c7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x624c6c` | **CBRANCH** | `` | `(ram, 0x624d91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x624c73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x624c7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x624c7b` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x624c82` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 122 | `0x624c8d` | **CBRANCH** | `` | `(ram, 0x624ca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x624c91` | **CBRANCH** | `` | `(ram, 0x624d91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x624c98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x624ca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x624ca0` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x624ca3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 128 | `0x624ca3` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x624ca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x624ca8` | **INT_AND** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 131 | `0x624caa` | **CBRANCH** | `` | `(ram, 0x624cb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x624cad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x624cb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x624cb5` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x624cb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 136 | `0x624cb8` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x624cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x624cbd` | **INT_AND** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x624cbf` | **CBRANCH** | `` | `(ram, 0x624d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x624cc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x624cce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x624cce` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x624cd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x624cd3` | **CBRANCH** | `` | `(ram, 0x624d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x624ce2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x624ce7` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0xc, 4),...` | Direct function call |
| 147 | `0x624ce7` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x624ce7` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x624cec` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 150 | `0x624cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x624cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x624cef` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x624cef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x624cef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x624cf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x624cf4` | **CBRANCH** | `` | `(ram, 0x624cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x624cf6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x624cf9` | **BRANCH** | `` | `(ram, 0x624cfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x624cfb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x624cfe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x624cfe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x624d03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x624d09` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 164 | `0x624d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x624d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x624d0d` | **CALL** | `` | `(ram, 0x5f3660, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 167 | `0x624d0d` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x624d12` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x624d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x624d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x624d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x624d1a` | **CBRANCH** | `` | `(ram, 0x624d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x624d1c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 174 | `0x624d1f` | **BRANCH** | `` | `(ram, 0x624d24, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x624d21` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 176 | `0x624d24` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 177 | `0x624d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x624d24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x624d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x624d29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3ac0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 181 | `0x624d29` | **INDIRECT** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x624d2e` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x624d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x624d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x624d34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x624d36` | **CBRANCH** | `` | `(ram, 0x624d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x624d38` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 188 | `0x624d38` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x624d3b` | **BRANCH** | `` | `(ram, 0x624d40, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x624d3d` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x624d3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x624d40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x624d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 194 | `0x624d43` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x624d43` | **INT_MULT** | `(unique, 0x10000235, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 196 | `0x624d43` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (const, 0x2, 4)` | Integer addition |
| 197 | `0x624d43` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000239, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x624d47` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x624d47` | **INT_MULT** | `(unique, 0x10000219, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 200 | `0x624d47` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d9, 4), (unique, 0x10000219, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x624d4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x624d4b` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 203 | `0x624d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x624d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x624d4e` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x624d4e` | **INT_MULT** | `(unique, 0x10000241, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 207 | `0x624d4e` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x624d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000245, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x624d51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x624d51` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 211 | `0x624d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x624d54` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x10000103, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x624d56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x624d58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 215 | `0x624d58` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x624d5a` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000d7, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x624d5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 218 | `0x624d5c` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 219 | `0x624d5c` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x624d5c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x624d6b` | **CBRANCH** | `` | `(ram, 0x624d91, 1), (unique, 0x1000019e, 1)` | Conditional branch based on boolean condition |
| 222 | `0x624d6b` | **FLOAT_LESS** | `(unique, 0x1000019e, 1)` | `(const, 0x3f333333, 4), (unique, 0x100000eb, 4)` | Floating-point less-than |
| | | | | | |
| 223 | `0x624d6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x624d76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x624d76` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x624d7d` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x624d7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x624d7d` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 229 | `0x624d7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x624d88` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000011f, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x624d8b` | **CBRANCH** | `` | `(ram, 0x624c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x624d91` | **MULTIEQUAL** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4), (ram, 0x8d2e60, 4), (ram, 0x8d2e60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x624d92` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x624d9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x624d9a` | **COPY** | `(ram, 0x8d2e60, 4)` | `(ram, 0x8d2e60, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |