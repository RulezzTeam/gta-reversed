# P-code Listing: `FUN_00517770`

> **Function:** `FUN_00517770` | **Entry:** `0x517770` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050eae0` | `0x50eae0` | — | [method.md](../FUN_0050eae0_0x50eae0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x51777d` | **CBRANCH** | `` | `(ram, 0x5177e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x517781` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x517781` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x517781` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x517781` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x517781` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x517789` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x51778b` | **CBRANCH** | `` | `(ram, 0x517857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x517791` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x517799` | **CALL** | `` | `(ram, 0x50eae0, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 11 | `0x517799` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x517799` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x517799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x517799` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x517799` | **COPY** | `(unique, 0x10000156, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x51779e` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 17 | `0x51779e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x51779e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5177a4` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| 20 | `0x5177a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5177a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5177af` | **FLOAT_SUB** | `(unique, 0x10000037, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x5177b3` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 24 | `0x5177b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5177b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5177b6` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x5177ba` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Integer addition |
| 28 | `0x5177ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5177ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5177bd` | **FLOAT_SUB** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x5177c3` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000097, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x5177c7` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x5177c9` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x100000ab, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x5177cd` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000037, 4), (unique, 0x10000037, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5177cf` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x5177d1` | **FLOAT_SQRT** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005b, 4)` | Floating-point square root |
| | | | | | |
| 37 | `0x5177d9` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 38 | `0x5177d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5177d9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000063, 4)` | Floating-point less-than-or-equal |
| 40 | `0x5177d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5177e1` | **CBRANCH** | `` | `(ram, 0x5177ef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5177e5` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5177e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x5177e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5177ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x5177ec` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 47 | `0x5177ec` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 48 | `0x5177ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x5177ef` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 50 | `0x5177ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5177ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5177f7` | **CBRANCH** | `` | `(ram, 0x5177e5, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5177f7` | **FLOAT_LESSEQUAL** | `(unique, 0x10000146, 1)` | `(unique, 0x10000063, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x5177f9` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 55 | `0x5177f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5177f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5177fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x517807` | **CBRANCH** | `` | `(ram, 0x517857, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x51781c` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x517822` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 61 | `0x517822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x517822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x51782a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x51782f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 65 | `0x517836` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x8, 4), (unique, 0x7600, ...` | Direct function call |
| 66 | `0x517836` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x51783e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x517847` | **CBRANCH** | `` | `(ram, 0x517857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x517849` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 70 | `0x517849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x517849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x51784c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x51784f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 74 | `0x51784f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 75 | `0x51784f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000015a, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51784f` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 77 | `0x51784f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x517852` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 79 | `0x517852` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x517852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x517855` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x517855` | **CBRANCH** | `` | `(ram, 0x5177e5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x517857` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x517858` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 85 | `0x517858` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x517858` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 87 | `0x517858` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x51785e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x51785e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 90 | `0x51785e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 91 | `0x51785e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x51785e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 93 | `0x51785e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x51785e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 95 | `0x51785e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |