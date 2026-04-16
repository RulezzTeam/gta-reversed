# P-code Listing: `FUN_005483d0`

> **Function:** `FUN_005483d0` | **Entry:** `0x5483d0` | **Total ops:** 284

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005454c0` | `0x5454c0` | — | [method.md](../FUN_005454c0_0x5454c0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5483d7` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x5483d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5483d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5483da` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x5483dd` | **CBRANCH** | `` | `(ram, 0x5484ae, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5483e3` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 6 | `0x5483e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5483e3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5483e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5483e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x5483e7` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5483e7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000129, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5483ee` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x5483ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5483ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5483f1` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5483f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5483f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5483f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5483f6` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 20 | `0x5483f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5483f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5483ff` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x548409` | **CBRANCH** | `` | `(ram, 0x548410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x54840b` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x54840b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x54840e` | **BRANCH** | `` | `(ram, 0x548413, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x548410` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x548410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x548413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x548413` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x548415` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0x10000036, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x54841d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x54841d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x548420` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000036, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x548428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x548428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x548433` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x54844f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x54845d` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x548463` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x548488` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x54848e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x548492` | **CALL** | `` | `(ram, 0x5454c0, 8), (unique, 0x1000011a, 4), (unique, 0x7...` | Direct function call |
| 44 | `0x548492` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x548492` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x548492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000062, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000006e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000052, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x548492` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5484a3` | **CALL** | `(unique, 0x10000159, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 54 | `0x5484a3` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5484a3` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5484a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5484a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5484a3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000159, 10)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5484a8` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 65 | `0x5484a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5484a8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 67 | `0x5484a8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 68 | `0x5484a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5484ab` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 70 | `0x5484ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 71 | `0x5484ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 72 | `0x5484ab` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5484ab` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5484ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5484ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5484ae` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 77 | `0x5484ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5484ae` | **MULTIEQUAL** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (ram, 0x8cd7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5484ae` | **MULTIEQUAL** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (ram, 0x8cd7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5484ae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5484ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5484ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5484b1` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 89 | `0x5484b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5484b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5484b4` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x5484b6` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 93 | `0x5484b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5484c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x5484c5` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5484c5` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5484c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5484cf` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 99 | `0x5484cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x5484cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5484d6` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 102 | `0x5484d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5484d6` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 104 | `0x5484d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5484ed` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 106 | `0x5484ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 107 | `0x5484ed` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5484ed` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5484ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5484ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5484f8` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 112 | `0x5484f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5484f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x548503` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 115 | `0x548503` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x548503` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 117 | `0x548503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x548506` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 119 | `0x548506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x548506` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x548506` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x548506` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x548506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x548509` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 125 | `0x548509` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x548509` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x54850c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x54850c` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x54850e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 130 | `0x54850e` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54850e` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x54850e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x548510` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 134 | `0x548510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x548510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x548513` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 137 | `0x548513` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x548513` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x548513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x548516` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 141 | `0x548516` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 142 | `0x548516` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x548516` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x548516` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x548516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x548519` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 147 | `0x548519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x548519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x54851c` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 150 | `0x54851c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x54851c` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 152 | `0x54851c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x54851f` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 154 | `0x54851f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 155 | `0x54851f` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x54851f` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x54851f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x54851f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x548522` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 160 | `0x548522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x548522` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x548522` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x548522` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x548522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x548529` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 166 | `0x548529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x548529` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x548529` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x548529` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x548529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x548530` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 172 | `0x548530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x548530` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x548530` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x548530` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x548530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x548533` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 178 | `0x548533` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x548533` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x548533` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x548533` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x548533` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x54853a` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 184 | `0x54853a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x54853a` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x54853a` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x54853a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x54853a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x54853d` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 190 | `0x54853d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x54853d` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x54853d` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x54853d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x54853d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x548540` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 196 | `0x548540` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x548540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x548545` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 199 | `0x548548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x54854b` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x54854d` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 202 | `0x54854d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x54854d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 204 | `0x54854d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x548554` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x548556` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 207 | `0x548556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x548556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x548559` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 210 | `0x54855b` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x54855d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 212 | `0x54855f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x548561` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x548563` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 215 | `0x548563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x548563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x548566` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 218 | `0x548566` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x548566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x548569` | **FLOAT_ABS** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 221 | `0x54856b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d8, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than |
| | | | | | |
| 222 | `0x548576` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x54857a` | **CALL** | `(unique, 0x100001d7, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 224 | `0x54857a` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x54857a` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x54857a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x54857a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x54857a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x54857f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cd7f4, 4)` | P-code operation |
| | | | | | |
| 235 | `0x548585` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cd7f4, 4)` | P-code operation |
| 236 | `0x548585` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x54858f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 238 | `0x548592` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x548596` | **CALL** | `(unique, 0x100001e1, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 240 | `0x548596` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x548596` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x548596` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x548596` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x548596` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x54859b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cd7f0, 4)` | P-code operation |
| | | | | | |
| 251 | `0x5485a1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cd7f0, 4)` | P-code operation |
| 252 | `0x5485a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x5485ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 254 | `0x5485ae` | **CBRANCH** | `` | `(ram, 0x5485cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x5485bc` | **CALL** | `(unique, 0x100001eb, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 256 | `0x5485bc` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5485bc` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5485bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5485bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5485bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001eb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5485c2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 267 | `0x5485c7` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0xa900, 4)` | Direct function call |
| 268 | `0x5485c7` | **INDIRECT** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5485c7` | **INDIRECT** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5485c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5485c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5485cc` | **MULTIEQUAL** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4), (ram, 0x8cd7f0, 4), (ram, 0x8cd7f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5485cc` | **MULTIEQUAL** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4), (ram, 0x8cd7f4, 4), (ram, 0x8cd7f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5485cc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x5485d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x5485d2` | **COPY** | `(ram, 0x8cd7f0, 4)` | `(ram, 0x8cd7f0, 4)` | Direct copy/assignment of a value |
| 282 | `0x5485d2` | **COPY** | `(ram, 0x8cd7f4, 4)` | `(ram, 0x8cd7f4, 4)` | Direct copy/assignment of a value |
| 283 | `0x5485d2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |