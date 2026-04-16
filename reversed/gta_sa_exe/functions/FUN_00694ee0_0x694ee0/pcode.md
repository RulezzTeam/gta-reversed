# P-code Listing: `FUN_00694ee0`

> **Function:** `FUN_00694ee0` | **Entry:** `0x694ee0` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x694ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x694ee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x694ee9` | **CBRANCH** | `` | `(ram, 0x694f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x694eeb` | **LOAD** | `(unique, 0x1000014b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x694eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x694eeb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x694eee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x694ef0` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x694ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x694ef0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x694ef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x694ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x694ef8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1f5, 4)` | Signed integer less-than (<) |
| 14 | `0x694ef8` | **CBRANCH** | `` | `(ram, 0x694f4c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x694efa` | **CBRANCH** | `` | `(ram, 0x694fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x694f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x694f05` | **CBRANCH** | `` | `(ram, 0x694f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x694f07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x694f0a` | **CBRANCH** | `` | `(ram, 0x694f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x694f0c` | **LOAD** | `(unique, 0x1000017b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x694f0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x694f0c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x694f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x694f11` | **CBRANCH** | `` | `(ram, 0x694fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x694f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 26 | `0x694f17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x694f1a` | **CBRANCH** | `` | `(ram, 0x694fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x694f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x694f2e` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 30 | `0x694f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x694f2e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x384, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x694f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x694f33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x694f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x694f44` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 36 | `0x694f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x694f44` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x516, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x694f44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x694f49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x694f4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x694f51` | **CBRANCH** | `` | `(ram, 0x694f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x694f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x694f56` | **CBRANCH** | `` | `(ram, 0x694f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x694f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x694f66` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x694f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x694f66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x516, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x694f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x694f6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x694f72` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x694f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x694f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x694f75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x694f77` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x694f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x694f7a` | **CBRANCH** | `` | `(ram, 0x694f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x694f7c` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x694f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x694f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x694f7f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x694f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x694f82` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x694f82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x694f82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x694f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x694f87` | **CBRANCH** | `` | `(ram, 0x694f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x694f89` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x694f89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x694f8c` | **BRANCH** | `` | `(ram, 0x694f91, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x694f8e` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x694f8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x694f91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x694f91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x694f95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 75 | `0x694f95` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x694f98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x694f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x694f9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x694f9b` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x694f9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x694f9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x694f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x694fa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x694fa1` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x694fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x694fa6` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x694faa` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000006f, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x694fac` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0x100000d3, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x694fb0` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x694fb2` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000008b, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x694fc0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fb33333, 4), (unique, 0x10000097, 4)` | Floating-point less-than |
| | | | | | |
| 92 | `0x694fc5` | **CBRANCH** | `` | `(ram, 0x694fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x694fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x694fce` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 95 | `0x694fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x694fce` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x38b, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x694fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x694fd3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x694fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x694fdd` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 101 | `0x694fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x694fdd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xcb, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x694fdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x694fe2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 105 | `0x694fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x694ff3` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 107 | `0x694ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x694ff3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xcb, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x694ff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x694ff8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |