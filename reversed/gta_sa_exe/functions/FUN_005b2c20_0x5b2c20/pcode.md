# P-code Listing: `FUN_005b2c20`

> **Function:** `FUN_005b2c20` | **Entry:** `0x5b2c20` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2c28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5b2c2b` | **CBRANCH** | `` | `(ram, 0x5b2cbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b2c44` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xbc40a8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x5b2c47` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x5b2c47` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 5 | `0x5b2c47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 6 | `0x5b2c47` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b2c47` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b2c47` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b2c47` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5b2c52` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b2c57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2c57` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x5b2c57` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b2c5b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5b2c5b` | **CBRANCH** | `` | `(ram, 0x5b2c5d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b2c5b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x5b2c5b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x5b2c5b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x5b2c5b` | **BRANCH** | `` | `(ram, 0x5b2c5b, 1)` | Unconditional jump to target address |
| 20 | `0x5b2c5b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b2c5b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b2c5b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b2c5b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5b2c5b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5b2c5b` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b2c5b` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5b2c6c` | **INT_MULT** | `(register, 0x1c, 4)` | `(ram, 0xbc40a8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x5b2c6f` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 29 | `0x5b2c6f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5b2c71` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b2c76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b2c76` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 33 | `0x5b2c76` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5b2c7a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5b2c7a` | **CBRANCH** | `` | `(ram, 0x5b2c7c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5b2c7a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x5b2c7a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 38 | `0x5b2c7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 39 | `0x5b2c7a` | **BRANCH** | `` | `(ram, 0x5b2c7a, 1)` | Unconditional jump to target address |
| 40 | `0x5b2c7a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b2c7a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b2c7a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5b2c7a` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b2c7a` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b2c7a` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b2c7a` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b2c7a` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b2c7a` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b2c7a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5b2c7a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5b2c7a` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 52 | `0x5b2c7a` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5b2c82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 54 | `0x5b2c82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5b2c82` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5b2c8e` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbc40a8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x5b2c91` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 58 | `0x5b2c91` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 59 | `0x5b2c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 60 | `0x5b2c91` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b2c91` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b2c91` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b2c91` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5b2c95` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (const, 0x29, 4)` | Integer addition |
| 65 | `0x5b2c95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5b2c95` | **CAST** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 67 | `0x5b2c95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5b2ca5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 69 | `0x5b2ca8` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x5b2cab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Integer addition |
| 71 | `0x5b2cab` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 72 | `0x5b2cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 73 | `0x5b2cab` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b2cab` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b2cab` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b2cab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5b2cb4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc40a8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5b2cbc` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5b2cbc` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5b2cbc` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5b2cbf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x5b2cbf` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 83 | `0x5b2cbf` | **COPY** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4)` | Direct copy/assignment of a value |
| 84 | `0x5b2cbf` | **COPY** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |