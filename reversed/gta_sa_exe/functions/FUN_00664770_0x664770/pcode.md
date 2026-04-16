# P-code Listing: `FUN_00664770`

> **Function:** `FUN_00664770` | **Entry:** `0x664770` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float[4] | float[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664773` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x664773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x664773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x664776` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x664776` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x664776` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x664776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x66477a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x66477a` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x66477a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x664781` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x664781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x664781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x664788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x66478e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x66478e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x664791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x664791` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x664794` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x66479b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6647a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6647a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6647a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6647a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6647b3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6647bb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6647c3` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x6647c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6647c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6647c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6647d0` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x6647d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6647d3` | **CBRANCH** | `` | `(ram, 0x6647d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6647d5` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x6647d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6647d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6647dc` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x6647dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6647dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6647df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x6647e1` | **CBRANCH** | `` | `(ram, 0x6647e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6647e3` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x6647e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6647e6` | **BRANCH** | `` | `(ram, 0x6647eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x6647e8` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x6647e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6647eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 47 | `0x6647eb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 48 | `0x6647eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6647ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x6647ed` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 51 | `0x6647ed` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x6647ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6647ef` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 54 | `0x6647ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6647f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6647f2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 57 | `0x6647f2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 58 | `0x6647f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6647f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6647f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 61 | `0x6647f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6647f8` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x6647f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6647f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6647fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x6647fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6647fd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 68 | `0x6647fd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 69 | `0x6647fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x664800` | **CBRANCH** | `` | `(ram, 0x664824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x664802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x664808` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 73 | `0x66480c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x66480c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x66480f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x66480f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x664816` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 78 | `0x66481e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 79 | `0x664822` | **BRANCH** | `` | `(ram, 0x664834, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x664824` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x664824` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x664824` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 83 | `0x664824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x664827` | **CALLOTHER** | `(unique, 0x100000b1, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 85 | `0x664827` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x664829` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 87 | `0x664829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x664829` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 89 | `0x664829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x66482c` | **CALLOTHER** | `(unique, 0x100000bf, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 91 | `0x66482c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x66482e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 93 | `0x664834` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| 94 | `0x664834` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x664834` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x664834` | **MULTIEQUAL** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x664838` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x66483a` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 99 | `0x66483e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x664840` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 101 | `0x664842` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 102 | `0x66484e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x664853` | **CBRANCH** | `` | `(ram, 0x664865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x664859` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 105 | `0x664859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 106 | `0x664859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x66485d` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x664863` | **BRANCH** | `` | `(ram, 0x664873, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x664869` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 110 | `0x664869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x664869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x66486d` | **FLOAT_SUB** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x664873` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x66487b` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x66487b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x66487b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x66487e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x664885` | **CALL** | `` | `(ram, 0x59c890, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 119 | `0x664885` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000001d, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x664885` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x664885` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x664885` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x664885` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x664885` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x664885` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x664885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x664885` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x66488e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x664894` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |