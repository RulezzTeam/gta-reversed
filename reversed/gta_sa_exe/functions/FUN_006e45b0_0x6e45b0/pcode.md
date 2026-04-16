# P-code Listing: `FUN_006e45b0`

> **Function:** `FUN_006e45b0` | **Entry:** `0x6e45b0` | **Total ops:** 107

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
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e45b4` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x6e45b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6e45b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e45c0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6e45c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6e45c4` | **CBRANCH** | `` | `(ram, 0x6e45c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e45c4` | **COPY** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6e45c6` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e45c8` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 9 | `0x6e45c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x6e45c8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6e45c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6e45ce` | **INT_NOTEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x6e45d0` | **CBRANCH** | `` | `(ram, 0x6e45e9, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e45d0` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4), (unique, 0x100000b8, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6e45d0` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6e45d0` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 17 | `0x6e45d0` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000121, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6e45d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6e45d4` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x100000bc, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x6e45d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6e45d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6e45d7` | **CBRANCH** | `` | `(ram, 0x6e45de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6e45d9` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x100000bc, 4), (const, 0x1c, 4)` | Integer addition |
| 24 | `0x6e45d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6e45d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 26 | `0x6e45d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e45dc` | **CBRANCH** | `` | `(ram, 0x6e45e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e45dc` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6e45de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x6e45de` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e45de` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6e45e2` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b8, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x6e45e2` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6e45e9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6e45ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000b8, 4)` | Signed integer less-than (<) |
| 36 | `0x6e45ed` | **CBRANCH** | `` | `(ram, 0x6e464f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6e45f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x6e45f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6e45f7` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 40 | `0x6e45f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e45fa` | **CBRANCH** | `` | `(ram, 0x6e4601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6e45fc` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e45fc` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6e4601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x6e4601` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6e4601` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e4601` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6e4605` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x6e4605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6e4605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6e4608` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x6e4608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6e4608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e460b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6e460d` | **CBRANCH** | `` | `(ram, 0x6e4614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6e460f` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x6e460f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e4612` | **BRANCH** | `` | `(ram, 0x6e4617, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x6e4614` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x6e4614` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6e4617` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x6e4617` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6e4619` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 64 | `0x6e4619` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x6e461b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6e461b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6e461e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6e461e` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x6e461e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x6e4621` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6e4621` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x6e4624` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6e4624` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x6e4624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x6e4629` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000001c, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x6e462d` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x6e462f` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x6e4633` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x6e4635` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x6e4637` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (const, 0x45610000, 4)` | Floating-point less-than |
| 81 | `0x6e4637` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (const, 0x45610000, 4)` | Floating-point equality comparison |
| | | | | | |
| 82 | `0x6e4643` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x6e4648` | **CBRANCH** | `` | `(ram, 0x6e4663, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6e464a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x6e464d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100000b8, 4)` | Signed integer less-than (<) |
| 86 | `0x6e464d` | **CBRANCH** | `` | `(ram, 0x6e45f5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6e464f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6e4653` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000b8, 4)` | Signed integer less-than (<) |
| 89 | `0x6e4653` | **CBRANCH** | `` | `(ram, 0x6e4663, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6e4657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 91 | `0x6e4657` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6e4657` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6e4657` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e4657` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6e465b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x6e465e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 97 | `0x6e465e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x6e465e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e465e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e4661` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100000b8, 4)` | Signed integer less-than (<) |
| 101 | `0x6e4661` | **CBRANCH** | `` | `(ram, 0x6e4657, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6e4663` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6e466c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 104 | `0x6e466c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 105 | `0x6e466c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 106 | `0x6e466c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |