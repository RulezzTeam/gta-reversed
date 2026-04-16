# P-code Listing: `FUN_0044a240`

> **Function:** `FUN_0044a240` | **Entry:** `0x44a240` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float * | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a24c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44a24f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x44a251` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x44a254` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44a25c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x44a260` | **CBRANCH** | `` | `(ram, 0x44a3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x44a260` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x44a26a` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x44a26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x44a26a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x44a272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x44a272` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44a272` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44a272` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x44a272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x44a272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x44a274` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x44a274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x44a277` | **CBRANCH** | `` | `(ram, 0x44a27c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x44a279` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x44a279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x44a27c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x44a27c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x44a28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x44a28a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x44a28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x44a28d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x44a296` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 28 | `0x44a296` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44a296` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44a296` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x44a29b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x44a29d` | **CBRANCH** | `` | `(ram, 0x44a392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x44a29d` | **COPY** | `(unique, 0x100002c5, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 34 | `0x44a29d` | **COPY** | `(unique, 0x100002cd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x44a2a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x44a2a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x44a2a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x44a2a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x44a2aa` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 40 | `0x44a2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44a2ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x44a2ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x44a2b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x44a2b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x44a2b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x44a2b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x44a2ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x44a2ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x44a2bd` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x44a2c9` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x44a2d1` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x44a2d9` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x44a2e7` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000141, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x44a2ed` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000109, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x44a2f7` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000159, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x44a2fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x44a2fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x44a2fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x44a2fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x44a301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x44a301` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x44a304` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x44a310` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c1, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x44a318` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c1, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x44a320` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c1, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x44a32e` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000055, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x44a336` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000d9, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x44a340` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000165, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x44a34a` | **CBRANCH** | `` | `(ram, 0x44a34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x44a34c` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x44a34c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x44a34f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x44a34f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x44a351` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d9, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x44a355` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x44a355` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x44a358` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(unique, 0xa900, 4), (unique, 0x100000c5, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x44a35c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x44a35c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x44a35f` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0x10000195, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x44a365` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x44a369` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000269, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x44a36b` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000239, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x44a36f` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x44a371` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000231, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x44a373` | **FLOAT_SQRT** | `(unique, 0x10000211, 4)` | `(unique, 0x10000209, 4)` | Floating-point square root |
| | | | | | |
| 87 | `0x44a37b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000211, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x44a384` | **CBRANCH** | `` | `(ram, 0x44a390, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x44a38e` | **BRANCH** | `` | `(ram, 0x44a392, 1)` | Unconditional jump to target address |
| 90 | `0x44a38e` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 91 | `0x44a38e` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x44a392` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x44a392` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x44a397` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x44a39e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0x96c024, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 96 | `0x44a3a0` | **CBRANCH** | `` | `(ram, 0x44a272, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x44a3a0` | **COPY** | `(unique, 0x100002bd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 98 | `0x44a3a0` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x44a3aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x44a3aa` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x44a3b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x44a3b1` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |