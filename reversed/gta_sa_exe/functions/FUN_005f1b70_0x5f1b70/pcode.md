# P-code Listing: `FUN_005f1b70`

> **Function:** `FUN_005f1b70` | **Entry:** `0x5f1b70` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1b78` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5f1b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f1b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f1b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5f1b7d` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x5f1b7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5f1b80` | **CBRANCH** | `` | `(ram, 0x5f1b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5f1b82` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5f1b82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5f1b85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5f1b89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5f1b8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x5f1b8b` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x5f1b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5f1b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5f1b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5f1b90` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x5f1b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5f1b93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5f1b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5f1b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f1b96` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x5f1b96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5f1b99` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x5f1b99` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xc, 1)` | Concatenate two values into a larger one |
| 25 | `0x5f1b99` | **INT_RIGHT** | `(unique, 0x100001af, 4)` | `(unique, 0x100001c7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x5f1b99` | **CAST** | `(unique, 0x100001c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5f1b9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5f1b9f` | **CBRANCH** | `` | `(ram, 0x5f1bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5f1ba3` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x5f1ba3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5f1ba3` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x5f1ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5f1ba8` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x5f1ba8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5f1ba8` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x5f1ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5f1bab` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x5f1baf` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x5f1baf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5f1baf` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x5f1baf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5f1bb2` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000059, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x5f1bb4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000045, 4)` | Test whether floating-point value is NaN |
| 44 | `0x5f1bb4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Floating-point less-than |
| 45 | `0x5f1bb4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 46 | `0x5f1bb4` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5f1bb4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x5f1bb4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5f1bb4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 50 | `0x5f1bb4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 51 | `0x5f1bb4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5f1bb4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 53 | `0x5f1bb4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 54 | `0x5f1bba` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x5f1bba` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 56 | `0x5f1bba` | **INT_RIGHT** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001d7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x5f1bba` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5f1bbf` | **CBRANCH** | `` | `(ram, 0x5f1bce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5f1bc7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5f1bc7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5f1bcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x5f1bcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x5f1bce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5f1bd0` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x5f1bd4` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x5f1bd6` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x5f1bda` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x5f1bdc` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x5f1bea` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000ad, 4)` | Test whether floating-point value is NaN |
| 70 | `0x5f1bea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x44c80000, 4), (unique, 0x100000ad, 4)` | Floating-point less-than |
| 71 | `0x5f1bea` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ad, 4), (const, 0x44c80000, 4)` | Floating-point equality comparison |
| 72 | `0x5f1bea` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5f1bea` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 74 | `0x5f1bea` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52c00, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x5f1bea` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 76 | `0x5f1bea` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 77 | `0x5f1bea` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x5f1bea` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 79 | `0x5f1bea` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 80 | `0x5f1bee` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x5f1bee` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 82 | `0x5f1bee` | **INT_RIGHT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001db, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x5f1bee` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5f1bf7` | **CBRANCH** | `` | `(ram, 0x5f1bc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5f1bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5f1bfb` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x5f1bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5f1bfe` | **CBRANCH** | `` | `(ram, 0x5f1c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5f1c00` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x5f1c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5f1c03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5f1c03` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5f1c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5f1c08` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x100001e7, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 95 | `0x5f1c08` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5f1c10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5f1c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5f1c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x5f1c28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5f1c31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 101 | `0x5f1c31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f1c31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f1c31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000151, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5f1c3d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |