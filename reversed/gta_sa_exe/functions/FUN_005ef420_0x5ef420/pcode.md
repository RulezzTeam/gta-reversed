# P-code Listing: `FUN_005ef420`

> **Function:** `FUN_005ef420` | **Entry:** `0x5ef420` | **Total ops:** 105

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
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_005ee370` | `0x5ee370` | — | [method.md](../FUN_005ee370_0x5ee370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ef42a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09870, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5ef42c` | **CBRANCH** | `` | `(ram, 0x5ef450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5ef434` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xc09874, 4), (ram, 0xc09870, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x5ef43d` | **INT_SDIV** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 4 | `0x5ef444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5ef44a` | **CBRANCH** | `` | `(ram, 0x5ef55d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5ef453` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5ef45b` | **BRANCH** | `` | `(ram, 0x5ef460, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5ef460` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5ef460` | **MULTIEQUAL** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4), (ram, 0xc09870, 4), (ram, 0xc09870, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5ef460` | **MULTIEQUAL** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4), (ram, 0xc09874, 4), (ram, 0xc09874, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5ef460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5ef460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5ef460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5ef460` | **COPY** | `(unique, 0x10000108, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5ef462` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 16 | `0x5ef462` | **INDIRECT** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5ef462` | **INDIRECT** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ef462` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ef462` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ef462` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5ef46b` | **INT2FLOAT** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 22 | `0x5ef46f` | **FLOAT_MULT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000003f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x5ef475` | **FLOAT_MULT** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x5ef47f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 25 | `0x5ef47f` | **INDIRECT** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5ef47f` | **INDIRECT** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5ef47f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5ef47f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5ef47f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5ef488` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 31 | `0x5ef492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09870, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5ef494` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5ef498` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 34 | `0x5ef498` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5ef49e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 36 | `0x5ef4a0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000037, 4)` | P-code operation |
| | | | | | |
| 37 | `0x5ef4a4` | **CALLOTHER** | `(unique, 0x10000117, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0x5ef4a4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000117, 10)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5ef4a6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x5ef4a8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 41 | `0x5ef4b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000037, 4)` | P-code operation |
| | | | | | |
| 42 | `0x5ef4b8` | **CALLOTHER** | `(unique, 0x10000121, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 43 | `0x5ef4b8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000121, 10)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5ef4ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x5ef4bc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 46 | `0x5ef4ca` | **CBRANCH** | `` | `(ram, 0x5ef4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5ef4cc` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5ef4ce` | **BRANCH** | `` | `(ram, 0x5ef4e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x5ef4d6` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xc09874, 4), (ram, 0xc09870, 4)` | Integer subtraction |
| | | | | | |
| 50 | `0x5ef4df` | **INT_SDIV** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 51 | `0x5ef4e8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5ef4e8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5ef4ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 54 | `0x5ef4ec` | **CBRANCH** | `` | `(ram, 0x5ef53b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5ef4f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5ef4f0` | **MULTIEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x10000105, 1), (unique, 0x10000108, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5ef4f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 58 | `0x5ef4f3` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(ram, 0xc09870, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x5ef4f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 60 | `0x5ef4f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5ef4f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 62 | `0x5ef4f6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc09870, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 63 | `0x5ef4f9` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x5ef4fd` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x5ef4fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5ef4fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5ef500` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x5ef504` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x5ef504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5ef504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5ef509` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x5ef50d` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x5ef50f` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000a7, 4), (unique, 0x10000093, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x5ef513` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5ef515` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (unique, 0x1000008b, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x5ef517` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000077, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x5ef528` | **CBRANCH** | `` | `(ram, 0x5ef52e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5ef528` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5ef52a` | **COPY** | `(unique, 0x10000106, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5ef52c` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5ef52e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x5ef52e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5ef52e` | **MULTIEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x10000107, 1), (unique, 0x10000106, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5ef531` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 85 | `0x5ef531` | **CBRANCH** | `` | `(ram, 0x5ef4f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5ef535` | **CBRANCH** | `` | `(ram, 0x5ef460, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5ef53b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5ef545` | **CALL** | `` | `(ram, 0x5ee370, 8), (unique, 0x7600, 4)` | Direct function call |
| 89 | `0x5ef545` | **INDIRECT** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5ef545` | **INDIRECT** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5ef545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5ef545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5ef545` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5ef54a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x5ef54e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 96 | `0x5ef54e` | **CBRANCH** | `` | `(ram, 0x5ef460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5ef55d` | **MULTIEQUAL** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4), (ram, 0xc09870, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5ef55d` | **MULTIEQUAL** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4), (ram, 0xc09874, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x5ef564` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 100 | `0x5ef564` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc09870, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x5ef564` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5ef56b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x5ef56b` | **COPY** | `(ram, 0xc09870, 4)` | `(ram, 0xc09870, 4)` | Direct copy/assignment of a value |
| 104 | `0x5ef56b` | **COPY** | `(ram, 0xc09874, 4)` | `(ram, 0xc09874, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |