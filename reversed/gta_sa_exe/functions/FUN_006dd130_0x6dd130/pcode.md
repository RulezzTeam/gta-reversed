_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006dd130`

> **Function:** `FUN_006dd130` | **Entry:** `0x6dd130` | **Total ops:** 830

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050aed0` | `0x50aed0` | — | [method.md](../FUN_0050aed0_0x50aed0/method.md) | No |
| `FUN_00536bc0` | `0x536bc0` | — | [method.md](../FUN_00536bc0_0x536bc0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00406d70` | `0x406d70` | — | [method.md](../FUN_00406d70_0x406d70/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dd139` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1 | `0x6dd139` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6dd139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6dd13c` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x6dd13c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6dd13c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6dd13f` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 7 | `0x6dd13f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6dd13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6dd144` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x6dd148` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x6dd14a` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x6dd14e` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x6dd150` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000f0, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x6dd164` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3b23d70b, 4), (unique, 0x100000cc, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x6dd167` | **CBRANCH** | `` | `(ram, 0x6dd6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6dd16d` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x6dd16d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6dd16d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6dd170` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 20 | `0x6dd170` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6dd170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6dd17b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x6dd17e` | **CBRANCH** | `` | `(ram, 0x6dd6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6dd189` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50aed0, 8)` | Direct function call |
| 25 | `0x6dd189` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6dd189` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6dd189` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6dd189` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6dd18e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6dd190` | **CBRANCH** | `` | `(ram, 0x6dd6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6dd198` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x536bc0, 8)` | Direct function call |
| 32 | `0x6dd198` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6dd198` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6dd198` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6dd198` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6dd19d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6dd19f` | **CBRANCH** | `` | `(ram, 0x6dd6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6dd1a6` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 39 | `0x6dd1a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6dd1a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6dd1ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6dd1b0` | **CBRANCH** | `` | `(ram, 0x6dd1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6dd1b2` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2, 1)` | Bitwise AND |
| 44 | `0x6dd1b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6dd1b9` | **CBRANCH** | `` | `(ram, 0x6dd6d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6dd1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6dd1c6` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 48 | `0x6dd1c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6dd1c9` | **CBRANCH** | `` | `(ram, 0x6dd1d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6dd1cb` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x6dd1d0` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x6dd1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6dd1d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6dd1d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6dd1d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x6dd1d5` | **CBRANCH** | `` | `(ram, 0x6dd1dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6dd1d7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 58 | `0x6dd1da` | **BRANCH** | `` | `(ram, 0x6dd1df, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x6dd1dc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x6dd1df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x6dd1e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x6dd1e6` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 63 | `0x6dd1e6` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6dd1e6` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6dd1e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6dd1e6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6dd1f2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6dd1fa` | **CALL** | `(unique, 0x100004e9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 69 | `0x6dd1fa` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6dd1fa` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6dd1fa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6dd1fa` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6dd1fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6dd1fa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6dd1ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 76 | `0x6dd203` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42a00000, 4)` | P-code operation |
| 77 | `0x6dd203` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 78 | `0x6dd20e` | **CBRANCH** | `` | `(ram, 0x6dd6d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6dd21d` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 80 | `0x6dd21d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6dd21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 82 | `0x6dd21d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6dd221` | **FLOAT_SQRT** | `(unique, 0x10000165, 4)` | `(unique, 0x100000cc, 4)` | Floating-point square root |
| | | | | | |
| 84 | `0x6dd223` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6dd229` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6dd230` | **CBRANCH** | `` | `(ram, 0x6dd24f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6dd232` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x1000016d, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6dd240` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000175, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x6dd243` | **CBRANCH** | `` | `(ram, 0x6dd264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6dd247` | **COPY** | `(unique, 0x10000191, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6dd24d` | **BRANCH** | `` | `(ram, 0x6dd264, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x6dd257` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000016d, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x6dd25a` | **CBRANCH** | `` | `(ram, 0x6dd264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6dd25e` | **COPY** | `(unique, 0x1000018d, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6dd264` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000191, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x6dd26c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e19999a, 4), (unique, 0x10000171, 4)` | Floating-point less-than |
| | | | | | |
| 97 | `0x6dd26f` | **CBRANCH** | `` | `(ram, 0x6dd6d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6dd275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6dd278` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000171, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x6dd282` | **CBRANCH** | `` | `(ram, 0x6dd2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6dd288` | **FLOAT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000181, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x6dd28a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001b4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x6dd295` | **CBRANCH** | `` | `(ram, 0x6dd29d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6dd29f` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6dd2a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000181, 4), (stack, 0xffffffffffffff80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x6dd2b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x6dd2b1` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6dd2b1` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6dd2b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6dd2b1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6dd2b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x6dd2b6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 113 | `0x6dd2ba` | **CBRANCH** | `` | `(ram, 0x6dd2be, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6dd2bc` | **COPY** | `(register, 0xc, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6dd2be` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x6dd2c7` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x6dd2d6` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x6dd2e0` | **CALL** | `(unique, 0x100004f7, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f4ccccd, 4), (const, 0x3f9...` | Direct function call |
| 119 | `0x6dd2e0` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6dd2e0` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6dd2e0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6dd2e0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6dd2e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6dd2e0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6dd2e5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| | | | | | |
| 126 | `0x6dd2ec` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 127 | `0x6dd2ee` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 128 | `0x6dd2ee` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 129 | `0x6dd2f4` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6dd2f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 131 | `0x6dd306` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x6dd309` | **CBRANCH** | `` | `(ram, 0x6dd32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x6dd326` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 134 | `0x6dd326` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6dd326` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6dd326` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6dd326` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6dd326` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x6dd32d` | **MULTIEQUAL** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (ram, 0x8d3674, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6dd32d` | **MULTIEQUAL** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (ram, 0x8d3678, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6dd32d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6dd32d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6dd32d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6dd32d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x6dd354` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 146 | `0x6dd354` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6dd354` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6dd354` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6dd354` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6dd354` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x6dd360` | **INT2FLOAT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000439, 4)` | P-code operation |
| 152 | `0x6dd360` | **INT_ZEXT** | `(unique, 0x10000439, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x6dd364` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x1000021c, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x6dd36a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000214, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 155 | `0x6dd375` | **CBRANCH** | `` | `(ram, 0x6dd37d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6dd37f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6dd387` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x6dd38b` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x100001c8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x6dd391` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000224, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 160 | `0x6dd39c` | **CBRANCH** | `` | `(ram, 0x6dd3a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6dd3a9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6dd3b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x6dd3b8` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x6dd3be` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000234, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x6dd3c9` | **CBRANCH** | `` | `(ram, 0x6dd3d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6dd3d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6dd3e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x6dd3e3` | **CALL** | `(unique, 0x10000501, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 169 | `0x6dd3e3` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6dd3e3` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6dd3e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6dd3e3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6dd3e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6dd3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6dd3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6dd3e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6dd3e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6dd3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x6dd3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x6dd3ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x6dd3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6dd3ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6dd3fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 184 | `0x6dd3fe` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6dd3fe` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6dd3fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6dd3fe` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6dd3fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x6dd403` | **COPY** | `(unique, 0x10000424, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x6dd409` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 197 | `0x6dd409` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6dd40c` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 199 | `0x6dd40c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6dd40c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 201 | `0x6dd40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6dd410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x6dd412` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x6dd412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6dd412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6dd415` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 207 | `0x6dd415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x6dd415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6dd424` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6dd42c` | **CBRANCH** | `` | `(ram, 0x6dd440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6dd42c` | **COPY** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000424, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6dd43c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(ram, 0x8d3678, 4)` | Direct copy/assignment of a value |
| 213 | `0x6dd43c` | **COPY** | `(unique, 0x100004c5, 4)` | `(ram, 0x8d3674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6dd440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6dd440` | **MULTIEQUAL** | `(unique, 0x10000428, 4)` | `(unique, 0x100004c1, 4), (unique, 0x100004c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x6dd444` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x6dd444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x6dd444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6dd447` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff8...` | Floating-point multiplication |
| | | | | | |
| 220 | `0x6dd44b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x6dd455` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x6dd45e` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x6dd46c` | **FLOAT_MULT** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x6dd478` | **CALL** | `(unique, 0x10000519, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 225 | `0x6dd478` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6dd478` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6dd478` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6dd478` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000024e, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004b1, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004b5, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6dd478` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6dd478` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6dd478` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6dd478` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6dd478` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x10000262, 4)` | Direct copy/assignment of a value |
| 242 | `0x6dd478` | **COPY** | `(unique, 0x100004b5, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| 243 | `0x6dd478` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6dd47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x6dd483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6dd483` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x6dd48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x6dd48a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x6dd491` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x6dd491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6dd491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6dd494` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x6dd494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6dd494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6dd49a` | **FLOAT_NEG** | `(unique, 0x10000276, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 256 | `0x6dd4aa` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x6dd4aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6dd4aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6dd4ad` | **FLOAT_NEG** | `(unique, 0x10000286, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 260 | `0x6dd4b3` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 261 | `0x6dd4b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6dd4b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6dd4b6` | **FLOAT_NEG** | `(unique, 0x1000028e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 264 | `0x6dd4bc` | **CALL** | `(unique, 0x1000052d, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f4ccccd, 4), (const, 0x3f9...` | Direct function call |
| 265 | `0x6dd4bc` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6dd4bc` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6dd4bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6dd4bc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000276, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000286, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000028e, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6dd4bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6dd4bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000052d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6dd4c1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 283 | `0x6dd4c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x6dd4cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x6dd4d2` | **CALL** | `(unique, 0x10000537, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 286 | `0x6dd4d2` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6dd4d2` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6dd4d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6dd4d2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6dd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6dd4d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6dd4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x6dd4d9` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x6dd4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x6dd4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6dd4e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6dd4e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6dd4e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6dd4e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x6dd4f8` | **CALL** | `(unique, 0x1000053f, 10)` | `(ram, 0x41bd90, 8), (const, 0x3e99999a, 4), (const, 0x3f3...` | Direct function call |
| 312 | `0x6dd4f8` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6dd4f8` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6dd4f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6dd4f8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6dd4f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6dd4f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000053f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6dd4fd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 333 | `0x6dd504` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x6dd50a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 335 | `0x6dd50a` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6dd50a` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6dd50a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6dd50a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6dd50a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6dd50a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6dd50a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6dd50a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x6dd517` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 355 | `0x6dd517` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6dd517` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6dd517` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6dd517` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6dd517` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6dd517` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6dd517` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6dd517` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x6dd51c` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 375 | `0x6dd51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x6dd51c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6dd529` | **CALL** | `(unique, 0x1000054d, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f4ccccd, 4), (const, 0x3f9...` | Direct function call |
| 378 | `0x6dd529` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6dd529` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6dd529` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6dd529` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6dd529` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6dd529` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6dd529` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6dd529` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6dd529` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000054d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6dd52e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 399 | `0x6dd535` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 400 | `0x6dd538` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x6dd53e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 402 | `0x6dd53e` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6dd53e` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6dd53e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6dd53e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6dd53e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6dd53e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6dd53e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6dd53e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x6dd54b` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 422 | `0x6dd54b` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6dd54b` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6dd54b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6dd54b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6dd54b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6dd54b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6dd54b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6dd54b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x6dd559` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0x100001c4, 4)` | Direct function call |
| 442 | `0x6dd559` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6dd559` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6dd559` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6dd559` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6dd559` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6dd559` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6dd559` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6dd559` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x6dd56f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x6dd579` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x6dd584` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x6dd589` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 465 | `0x6dd589` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6dd589` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6dd589` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6dd589` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6dd589` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6dd589` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6dd589` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6dd589` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x6dd596` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffff8...` | Floating-point multiplication |
| | | | | | |
| 485 | `0x6dd5a2` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 486 | `0x6dd5a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x6dd5a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x6dd5a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x6dd5af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x6dd5b8` | **CALL** | `(unique, 0x1000055b, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 491 | `0x6dd5b8` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6dd5b8` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6dd5b8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6dd5b8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000312, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004b9, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100004bd, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6dd5b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6dd5b8` | **COPY** | `(unique, 0x100004b9, 4)` | `(unique, 0x10000262, 4)` | Direct copy/assignment of a value |
| 514 | `0x6dd5b8` | **COPY** | `(unique, 0x100004bd, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| 515 | `0x6dd5b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x6dd5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 517 | `0x6dd5c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x6dd5c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x6dd5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x6dd5ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x6dd5d1` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 522 | `0x6dd5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x6dd5d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x6dd5d4` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 525 | `0x6dd5d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x6dd5d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x6dd5da` | **FLOAT_NEG** | `(unique, 0x1000032e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 528 | `0x6dd5ea` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 529 | `0x6dd5ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x6dd5ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x6dd5ed` | **FLOAT_NEG** | `(unique, 0x1000033e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 532 | `0x6dd5f3` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 533 | `0x6dd5f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x6dd5f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x6dd5f6` | **FLOAT_NEG** | `(unique, 0x10000346, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 536 | `0x6dd5fc` | **CALL** | `(unique, 0x1000056f, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f4ccccd, 4), (const, 0x3f9...` | Direct function call |
| 537 | `0x6dd5fc` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6dd5fc` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6dd5fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6dd5fc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000032e, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000033e, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000346, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6dd5fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6dd5fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000056f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6dd601` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 561 | `0x6dd608` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x6dd60d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x6dd612` | **CALL** | `(unique, 0x10000579, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 564 | `0x6dd612` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6dd612` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6dd612` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6dd612` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6dd612` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6dd612` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6dd612` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6dd612` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6dd612` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x6dd617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 588 | `0x6dd619` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 589 | `0x6dd619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x6dd619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6dd620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x6dd620` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x6dd627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x6dd627` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x6dd638` | **CALL** | `(unique, 0x10000581, 10)` | `(ram, 0x41bd90, 8), (const, 0x3e99999a, 4), (const, 0x3f3...` | Direct function call |
| 596 | `0x6dd638` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6dd638` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6dd638` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6dd638` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6dd638` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6dd638` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6dd638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6dd638` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6dd638` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000581, 10)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x6dd63d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 623 | `0x6dd644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 624 | `0x6dd64a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 625 | `0x6dd64a` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6dd64a` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6dd64a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6dd64a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6dd64a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6dd64a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6dd64a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6dd64a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x6dd657` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 651 | `0x6dd657` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6dd657` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6dd657` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6dd657` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6dd657` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6dd657` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6dd657` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6dd657` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x6dd65c` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 677 | `0x6dd65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x6dd65c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x6dd669` | **CALL** | `(unique, 0x1000058f, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f4ccccd, 4), (const, 0x3f9...` | Direct function call |
| 680 | `0x6dd669` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6dd669` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6dd669` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6dd669` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6dd669` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6dd669` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6dd669` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6dd669` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6dd669` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000058f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6dd66e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 707 | `0x6dd675` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 708 | `0x6dd678` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x6dd67e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 710 | `0x6dd67e` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6dd67e` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6dd67e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6dd67e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x6dd68b` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 736 | `0x6dd68b` | **INDIRECT** | `(ram, 0x8d3674, 4)` | `(ram, 0x8d3674, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6dd68b` | **INDIRECT** | `(ram, 0x8d3678, 4)` | `(ram, 0x8d3678, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6dd68b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6dd68b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6dd68b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6dd68b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)