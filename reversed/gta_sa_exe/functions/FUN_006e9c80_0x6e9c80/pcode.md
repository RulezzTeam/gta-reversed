# P-code Listing: `FUN_006e9c80`

> **Function:** `FUN_006e9c80` | **Entry:** `0x6e9c80` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9c85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e9c87` | **CBRANCH** | `` | `(ram, 0x6e9c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e9c89` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x6e9c89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6e9c8c` | **BRANCH** | `` | `(ram, 0x6e9c93, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6e9c8e` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e9c8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6e9c93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6e9c93` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6e9c9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x6e9c9c` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x6e9c9e` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x6e9ca4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000060, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6e9ca7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 14 | `0x6e9ca7` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e9ca7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e9ca7` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e9ca7` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e9ca7` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e9ca7` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6e9caf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x6e9caf` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e9caf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6e9caf` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e9caf` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6e9caf` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e9caf` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6e9cb4` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 28 | `0x6e9cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x6e9cc2` | **CBRANCH** | `` | `(ram, 0x6e9cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6e9cc4` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x6e9cc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6e9cc7` | **BRANCH** | `` | `(ram, 0x6e9cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x6e9cc9` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e9cc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6e9cce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6e9cce` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x6e9cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x6e9cd7` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x6e9cd9` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x6e9cdf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000074, 4)` | P-code operation |
| | | | | | |
| 41 | `0x6e9ce2` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 42 | `0x6e9ce2` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e9ce2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e9ce2` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e9ce2` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e9ce2` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6e9ce2` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6e9cea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 49 | `0x6e9cea` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e9cea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e9cea` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e9cea` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e9cea` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e9cea` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x6e9cef` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 56 | `0x6e9cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6e9cfd` | **CBRANCH** | `` | `(ram, 0x6e9d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6e9cff` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x6e9cff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e9d02` | **BRANCH** | `` | `(ram, 0x6e9d09, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x6e9d04` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x6e9d09` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6e9d09` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 64 | `0x6e9d12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6e9d12` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000090, 4)` | Floating-point subtraction |
| 66 | `0x6e9d12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6e9d12` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6e9d15` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6e9d1b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000088, 4)` | P-code operation |
| | | | | | |
| 70 | `0x6e9d1e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 71 | `0x6e9d1e` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e9d1e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e9d1e` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e9d1e` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e9d1e` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(register, 0x0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e9d1e` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6e9d26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 78 | `0x6e9d26` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e9d26` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e9d26` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e9d26` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e9d26` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e9d26` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x6e9d2b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x6e9d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x6e9d39` | **CBRANCH** | `` | `(ram, 0x6e9d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6e9d3b` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 88 | `0x6e9d3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6e9d3e` | **BRANCH** | `` | `(ram, 0x6e9d45, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x6e9d40` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6e9d45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6e9d45` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 93 | `0x6e9d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6e9d4e` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| 95 | `0x6e9d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6e9d4e` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6e9d51` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6e9d57` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009c, 4)` | P-code operation |
| | | | | | |
| 99 | `0x6e9d5a` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 100 | `0x6e9d5a` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e9d5a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e9d5a` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e9d5a` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(register, 0x0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e9d5a` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e9d5a` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6e9d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x6e9d62` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e9d62` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e9d62` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e9d62` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e9d62` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e9d62` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x6e9d67` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 114 | `0x6e9d69` | **COPY** | `(ram, 0xc1f950, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6e9d6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x6e9d6e` | **COPY** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4)` | Direct copy/assignment of a value |
| 117 | `0x6e9d6e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 118 | `0x6e9d6e` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 119 | `0x6e9d6e` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 120 | `0x6e9d6e` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 121 | `0x6e9d6e` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |