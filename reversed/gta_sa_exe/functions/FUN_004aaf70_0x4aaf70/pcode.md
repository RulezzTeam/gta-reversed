# P-code Listing: `FUN_004aaf70`

> **Function:** `FUN_004aaf70` | **Entry:** `0x4aaf70` | **Total ops:** 386

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9440` | `0x4a9440` | — | [method.md](../FUN_004a9440_0x4a9440/method.md) | No |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_004a9460` | `0x4a9460` | — | [method.md](../FUN_004a9460_0x4a9460/method.md) | No |
| `FUN_007edac0` | `0x7edac0` | — | [method.md](../FUN_007edac0_0x7edac0/method.md) | No |
| `FUN_004aaf30` | `0x4aaf30` | — | [method.md](../FUN_004aaf30_0x4aaf30/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aac90` | `0x4aac90` | — | [method.md](../FUN_004aac90_0x4aac90/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa390` | `0x4aa390` | — | [method.md](../FUN_004aa390_0x4aa390/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aaf77` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 1 | `0x4aaf77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4aaf77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4aaf7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4aaf7e` | **CBRANCH** | `` | `(ram, 0x4aaf8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4aaf80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4aaf89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4aaf8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4aaf8e` | **CBRANCH** | `` | `(ram, 0x4aafa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4aaf90` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 10 | `0x4aaf90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 11 | `0x4aaf90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4aaf94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4aaf9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x4aafa5` | **CALL** | `(unique, 0x1000023d, 4)` | `(ram, 0x4a9440, 8)` | Direct function call |
| 15 | `0x4aafa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4aafac` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x4aafac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4aafac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4aafaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4aafb1` | **CBRANCH** | `` | `(ram, 0x4aafc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4aafb3` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x4aafb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4aafb6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4aafbb` | **COPY** | `(unique, 0x10000222, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 25 | `0x4aafbb` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4aafbd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4aafbd` | **CBRANCH** | `` | `(ram, 0x4aafbf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4aafbd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x4aafbd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x4aafbd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 31 | `0x4aafbd` | **BRANCH** | `` | `(ram, 0x4aafbd, 1)` | Unconditional jump to target address |
| 32 | `0x4aafbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4aafbd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000222, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4aafbd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000022a, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4aafbd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4aafbd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4aafbd` | **COPY** | `(unique, 0x10000226, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 38 | `0x4aafbd` | **COPY** | `(unique, 0x1000022e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4aafc2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 40 | `0x4aafc7` | **CALL** | `` | `(ram, 0x7f18b0, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| | | | | | |
| 41 | `0x4aafcf` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 42 | `0x4aafcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4aafcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4aafd6` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x4aafd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4aafd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4aafe3` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 48 | `0x4aafe3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4aafe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4aafe9` | **CALL** | `` | `(ram, 0x4a9460, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 51 | `0x4aafee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x4aaff0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4aaff0` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0x10000255, 4)` | Floating-point subtraction |
| 54 | `0x4aaff0` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4aaff2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x4aaffb` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 57 | `0x4aaffb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4aaffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4aaffe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4aaffe` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0x1000025d, 4)` | Floating-point subtraction |
| 61 | `0x4aaffe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4aaffe` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4ab005` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 64 | `0x4ab005` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4ab005` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4ab008` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4ab008` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0x10000265, 4)` | Floating-point subtraction |
| 68 | `0x4ab008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4ab008` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4ab00f` | **CALL** | `(unique, 0x10000269, 10)` | `(ram, 0x7edac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 71 | `0x4ab00f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000079, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4ab00f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000089, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4ab00f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000095, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4ab00f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000269, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4ab014` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 76 | `0x4ab014` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 77 | `0x4ab014` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 78 | `0x4ab014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4ab017` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 80 | `0x4ab017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4ab017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4ab01a` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 83 | `0x4ab01a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4ab01a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x4ab01a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4ab022` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 87 | `0x4ab022` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4ab022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4ab028` | **INT2FLOAT** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 90 | `0x4ab02c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x4ab02c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4ab02e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x4ab030` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000ad, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x4ab03a` | **CBRANCH** | `` | `(ram, 0x4ab0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4ab040` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x100000a9, 4)` | P-code operation |
| 96 | `0x4ab040` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 97 | `0x4ab049` | **CBRANCH** | `` | `(ram, 0x4ab056, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4ab04d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4aaf30, 8)` | Direct function call |
| 99 | `0x4ab04d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4ab04d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ab04d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4ab052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4ab054` | **CBRANCH** | `` | `(ram, 0x4ab0ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4ab056` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x4ab056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4ab056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4ab056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4ab056` | **COPY** | `(unique, 0x10000232, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4ab058` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 110 | `0x4ab058` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4ab058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 112 | `0x4ab058` | **MULTIEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000232, 1), (unique, 0x10000233, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4ab058` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4ab058` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4ab058` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4ab058` | **COPY** | `(register, 0xc, 1)` | `(unique, 0x10000234, 1)` | Direct copy/assignment of a value |
| 117 | `0x4ab058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4ab05c` | **CBRANCH** | `` | `(ram, 0x4ab08b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4ab05e` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 120 | `0x4ab05e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4ab05e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4ab061` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000a9, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x4ab06a` | **CBRANCH** | `` | `(ram, 0x4ab08b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4ab070` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a9, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 125 | `0x4ab079` | **CBRANCH** | `` | `(ram, 0x4ab08b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4ab07b` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 127 | `0x4ab07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4ab07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4ab07e` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 130 | `0x4ab07e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4ab07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 132 | `0x4ab07e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4ab082` | **CBRANCH** | `` | `(ram, 0x4ab08b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4ab086` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 135 | `0x4ab086` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4ab086` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4ab086` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4ab08b` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 139 | `0x4ab08b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4ab08b` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4ab08b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4ab08b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4ab08b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4ab08b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4ab08e` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 146 | `0x4ab091` | **INT_XOR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 147 | `0x4ab093` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 148 | `0x4ab098` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 149 | `0x4ab098` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4ab098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4ab09b` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 152 | `0x4ab09d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4ab09f` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 154 | `0x4ab09f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 155 | `0x4ab09f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4ab0a2` | **CBRANCH** | `` | `(ram, 0x4ab0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4ab0a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x4ab0ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4ab0ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x4ab0b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4ab0b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x4ab0bb` | **CALL** | `` | `(ram, 0x4aac90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 163 | `0x4ab0bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4ab0bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4ab0bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x4ab0c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x4ab0c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 168 | `0x4ab0ce` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 169 | `0x4ab0ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x4ab0ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4ab0ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4ab0ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4ab0ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4ab0d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x4ab0d3` | **CBRANCH** | `` | `(ram, 0x4ab058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4ab0d3` | **COPY** | `(unique, 0x10000233, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4ab0d5` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 178 | `0x4ab0d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x4ab0d5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4ab0d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4ab0d9` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 182 | `0x4ab0d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x4ab0d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4ab0dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x4ab0e2` | **INT2FLOAT** | `(unique, 0x100000eb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 186 | `0x4ab0e6` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000eb, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x4ab0ec` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4ab0f4` | **CBRANCH** | `` | `(ram, 0x4ab10a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4ab0f6` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 190 | `0x4ab0f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x4ab0f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x4ab0f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4ab0fe` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 194 | `0x4ab102` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000107, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x4ab108` | **BRANCH** | `` | `(ram, 0x4ab111, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x4ab10e` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 197 | `0x4ab10e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4ab10e` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000e3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 199 | `0x4ab10e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4ab111` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 201 | `0x4ab111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4ab111` | **MULTIEQUAL** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4ab111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4ab114` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 205 | `0x4ab114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 206 | `0x4ab114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4ab117` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 208 | `0x4ab117` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4ab117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4ab11a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x4ab11d` | **CBRANCH** | `` | `(ram, 0x4ab194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4ab11f` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 213 | `0x4ab11f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4ab11f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4ab12a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 216 | `0x4ab12d` | **CBRANCH** | `` | `(ram, 0x4ab194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4ab12f` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 218 | `0x4ab12f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x4ab12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4ab132` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 221 | `0x4ab132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4ab132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4ab137` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 224 | `0x4ab13a` | **CBRANCH** | `` | `(ram, 0x4ab140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x4ab13c` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 226 | `0x4ab13c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x4ab13c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 228 | `0x4ab13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 229 | `0x4ab13c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4ab140` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 231 | `0x4ab140` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x4ab140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4ab143` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 234 | `0x4ab143` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4ab143` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 236 | `0x4ab143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4ab146` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 238 | `0x4ab146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4ab146` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 240 | `0x4ab146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4ab14e` | **CBRANCH** | `` | `(ram, 0x4ab1e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4ab154` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 243 | `0x4ab154` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x4ab154` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4ab157` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 246 | `0x4ab157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x4ab157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4ab15a` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0x10000128, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x4ab15c` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 250 | `0x4ab15c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 251 | `0x4ab15c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4ab161` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 253 | `0x4ab161` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4ab161` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4ab161` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4ab16c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 257 | `0x4ab16e` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 258 | `0x4ab16e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x4ab16e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4ab171` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 261 | `0x4ab177` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 262 | `0x4ab17b` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000174, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x4ab181` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x4ab181` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x4ab181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4ab184` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 267 | `0x4ab184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x4ab184` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 269 | `0x4ab184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4ab187` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x4ab189` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x4ab189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x4ab189` | **FLOAT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x10000158, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 274 | `0x4ab189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4ab18c` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 276 | `0x4ab18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 277 | `0x4ab18c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4ab18f` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 279 | `0x4ab18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 280 | `0x4ab18f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4ab192` | **BRANCH** | `` | `(ram, 0x4ab1e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x4ab194` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 283 | `0x4ab194` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x4ab194` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4ab197` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 286 | `0x4ab197` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4ab197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4ab19c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 289 | `0x4ab19f` | **CBRANCH** | `` | `(ram, 0x4ab1e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4ab1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x4ab1a3` | **CBRANCH** | `` | `(ram, 0x4ab1b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4ab1a5` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 293 | `0x4ab1a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x4ab1a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 295 | `0x4ab1a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x4ab1ab` | **CBRANCH** | `` | `(ram, 0x4ab1dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x4ab1ad` | **CALL** | `` | `(ram, 0x4aa390, 8)` | Direct function call |
| 298 | `0x4ab1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4ab1ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4ab1ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x4ab1b2` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 302 | `0x4ab1b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 303 | `0x4ab1b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4ab1b6` | **BRANCH** | `` | `(ram, 0x4ab1e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x4ab1b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x4ab1bb` | **CBRANCH** | `` | `(ram, 0x4ab1c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x4ab1bd` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 308 | `0x4ab1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x4ab1bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4ab1c0` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 311 | `0x4ab1c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 312 | `0x4ab1c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4ab1c3` | **BRANCH** | `` | `(ram, 0x4ab1e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x4ab1c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x4ab1c8` | **CBRANCH** | `` | `(ram, 0x4ab1d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x4ab1ca` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 317 | `0x4ab1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x4ab1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4ab1cd` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 320 | `0x4ab1cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x4ab1cd` | **FLOAT_SUB** | `(unique, 0x1000018f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 322 | `0x4ab1cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4ab1d0` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 324 | `0x4ab1d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 325 | `0x4ab1d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4ab1d3` | **BRANCH** | `` | `(ram, 0x4ab1e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x4ab1d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x4ab1d8` | **CBRANCH** | `` | `(ram, 0x4ab1e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x4ab1dc` | **CALL** | `` | `(ram, 0x4aa390, 8)` | Direct function call |
| 330 | `0x4ab1dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ab1dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ab1dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4ab1e1` | **BRANCH** | `` | `(ram, 0x4ab1e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x4ab1e5` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 335 | `0x4ab1e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x4ab1e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 337 | `0x4ab1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 338 | `0x4ab1e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4ab1e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4ab1e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4ab1e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x4ab1e9` | **CBRANCH** | `` | `(ram, 0x4ab1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x4ab1ef` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x100000e3, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 344 | `0x4ab1f9` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 345 | `0x4ab1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x4ab1f9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4ab1f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4ab1fc` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 349 | `0x4ab1fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x4ab1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x4ab1ff` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x4ab203` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 353 | `0x4ab203` | **CBRANCH** | `` | `(ram, 0x4ab08b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x4ab210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4ab210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4ab210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4ab210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x4ab214` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 359 | `0x4ab214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x4ab214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4ab217` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 362 | `0x4ab217` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 363 | `0x4ab217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 364 | `0x4ab217` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4ab21a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x4ab21d` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 367 | `0x4ab21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4ab21d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4ab221` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 370 | `0x4ab221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x4ab221` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 372 | `0x4ab221` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ab221` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ab221` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4ab221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4ab224` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 377 | `0x4ab224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x4ab224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x4ab227` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 380 | `0x4ab227` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x4ab227` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 382 | `0x4ab227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x4ab22b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 384 | `0x4ab22e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 385 | `0x4ab22e` | **CBRANCH** | `` | `(ram, 0x4ab210, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |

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
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |