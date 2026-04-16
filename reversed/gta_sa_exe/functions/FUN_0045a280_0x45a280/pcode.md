# P-code Listing: `FUN_0045a280`

> **Function:** `FUN_0045a280` | **Entry:** `0x45a280` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00459440` | `0x459440` | — | [method.md](../FUN_00459440_0x459440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a284` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45a286` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x45a286` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x45a286` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x45a286` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x45a28c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x45a28e` | **CBRANCH** | `` | `(ram, 0x45a29d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x45a290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x45a290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x45a290` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x45a290` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x45a297` | **CBRANCH** | `` | `(ram, 0x45a34e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x45a29d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x45a29d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x45a29d` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x45a2a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x45a2a5` | **CBRANCH** | `` | `(ram, 0x45a2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x45a2a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x45a2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 19 | `0x45a2a7` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x97d844, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x45a2a7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x45a2ae` | **CBRANCH** | `` | `(ram, 0x45a32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x45a2b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x45a2b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x45a2b0` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x45a2b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x45a2b8` | **CBRANCH** | `` | `(ram, 0x45a2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x45a2ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x45a2ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x45a2ba` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x97d848, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x45a2ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x45a2c1` | **CBRANCH** | `` | `(ram, 0x45a332, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x45a2c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x45a2c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x45a2c3` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x45a2c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x45a2cb` | **CBRANCH** | `` | `(ram, 0x45a2d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x45a2cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x45a2cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x45a2cd` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x97d84c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x45a2cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x45a2d4` | **CBRANCH** | `` | `(ram, 0x45a337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x45a2d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x45a2d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x45a2d6` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x45a2dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x45a2de` | **CBRANCH** | `` | `(ram, 0x45a2e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x45a2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x45a2e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 49 | `0x45a2e0` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x97d850, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x45a2e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000066, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x45a2e7` | **CBRANCH** | `` | `(ram, 0x45a33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x45a2e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x45a2e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x45a2e9` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x45a2ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x45a2f1` | **CBRANCH** | `` | `(ram, 0x45a2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x45a2f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x45a2f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 59 | `0x45a2f3` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x97d854, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x45a2f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x45a2fa` | **CBRANCH** | `` | `(ram, 0x45a341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x45a2fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x45a2fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x45a2fc` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x45a302` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x45a304` | **CBRANCH** | `` | `(ram, 0x45a30f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x45a306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x45a306` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 69 | `0x45a306` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x97d858, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x45a306` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x45a30d` | **CBRANCH** | `` | `(ram, 0x45a346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x45a30f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x45a30f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x45a30f` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x45a315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x45a317` | **CBRANCH** | `` | `(ram, 0x45a322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x45a319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x45a319` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 79 | `0x45a319` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x97d85c, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x45a319` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000072, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x45a320` | **CBRANCH** | `` | `(ram, 0x45a34b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x45a322` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x45a328` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 84 | `0x45a328` | **CBRANCH** | `` | `(ram, 0x45a286, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x45a32e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x45a32e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x45a32f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x45a330` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x45a332` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 90 | `0x45a335` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x45a337` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 92 | `0x45a33a` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x45a33c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 94 | `0x45a33f` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x45a341` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 96 | `0x45a344` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x45a346` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 98 | `0x45a349` | **BRANCH** | `` | `(ram, 0x45a34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x45a34b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 100 | `0x45a34e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x45a351` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 102 | `0x45a351` | **CBRANCH** | `` | `(ram, 0x45a32e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x45a357` | **CALL** | `` | `(ram, 0x459440, 8)` | Direct function call |
| 104 | `0x45a357` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |