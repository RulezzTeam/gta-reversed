# P-code Listing: `FUN_005db3d0`

> **Function:** `FUN_005db3d0` | **Entry:** `0x5db3d0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db3dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5db3dc` | **INT_AND** | `(unique, 0x10000013, 4)` | `(ram, 0xc0916c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x5db3de` | **CBRANCH** | `` | `(ram, 0x5db3f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5db3e0` | **INT_OR** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x5db3e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 5 | `0x5db3e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5db3e6` | **INDIRECT** | `(ram, 0xc09168, 4)` | `(ram, 0xc09168, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5db3e6` | **INDIRECT** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5db3e6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5db3f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5db3f0` | **MULTIEQUAL** | `(ram, 0xc09168, 4)` | `(ram, 0xc09168, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5db3f0` | **MULTIEQUAL** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4), (ram, 0xc0916c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5db3f0` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5db3f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0xc812f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x5db401` | **CBRANCH** | `` | `(ram, 0x5db470, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5db409` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc812f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x5db414` | **CBRANCH** | `` | `(ram, 0x5db442, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5db41b` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x5db426` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x5db432` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac8f5c3, 4)` | P-code operation |
| 20 | `0x5db432` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x5db438` | **CALLOTHER** | `(unique, 0x10000034, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x5db438` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000034, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5db43a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ba3d70a, 4)` | P-code operation |
| 24 | `0x5db43a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5db441` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 26 | `0x5db441` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 27 | `0x5db441` | **COPY** | `(ram, 0xc09168, 4)` | `(ram, 0xc09168, 4)` | Direct copy/assignment of a value |
| 28 | `0x5db441` | **COPY** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4)` | Direct copy/assignment of a value |
| 29 | `0x5db441` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5db448` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x5db454` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 32 | `0x5db460` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac8f5c3, 4)` | P-code operation |
| 33 | `0x5db460` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x5db466` | **CALLOTHER** | `(unique, 0x1000003e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 35 | `0x5db466` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000003e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5db468` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c03126f, 4)` | P-code operation |
| 37 | `0x5db468` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x5db46f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 39 | `0x5db46f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 40 | `0x5db46f` | **COPY** | `(ram, 0xc09168, 4)` | `(ram, 0xc09168, 4)` | Direct copy/assignment of a value |
| 41 | `0x5db46f` | **COPY** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4)` | Direct copy/assignment of a value |
| 42 | `0x5db46f` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5db47b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0x5db47b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc09168, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5db47e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x5db485` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x5db488` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x5db496` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 49 | `0x5db4a2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x39800000, 4)` | P-code operation |
| 50 | `0x5db4a2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5db4a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x5db4a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 53 | `0x5db4af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x5db4b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x5db4b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x5db4b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 57 | `0x5db4b1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 58 | `0x5db4b1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 59 | `0x5db4b1` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x8ccf2c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5db4b1` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5db4ba` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x5db4bd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x5db4bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 64 | `0x5db4bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 65 | `0x5db4bd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 66 | `0x5db4bd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 67 | `0x5db4bd` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x8ccf30, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x5db4bd` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5db4c4` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 70 | `0x5db4c6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 71 | `0x5db4c6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 72 | `0x5db4cc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812f0, 4)` | P-code operation |
| 73 | `0x5db4cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x5db4d2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c75c28f, 4)` | P-code operation |
| 75 | `0x5db4d2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x5db4d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 77 | `0x5db4d9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 78 | `0x5db4d9` | **COPY** | `(ram, 0xc09168, 4)` | `(ram, 0xc09168, 4)` | Direct copy/assignment of a value |
| 79 | `0x5db4d9` | **COPY** | `(ram, 0xc0916c, 4)` | `(ram, 0xc0916c, 4)` | Direct copy/assignment of a value |
| 80 | `0x5db4d9` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |