# P-code Listing: `FUN_005f02c0`

> **Function:** `FUN_005f02c0` | **Entry:** `0x5f02c0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f02c7` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5f02c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f02c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f02cc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5f02d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5f02dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5f02e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x5f02e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5f02e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5f02e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5f02e9` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x490, 4)` | Integer addition |
| 11 | `0x5f02e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5f02e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5f02ef` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x5f02ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5f02ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5f02f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x5f02f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5f02f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5f02f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5f02fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x5f02fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5f02fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5f02fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5f0303` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x5f0306` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5f030b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5f0310` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5f0315` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 29 | `0x5f0315` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f0315` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f0315` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5f031a` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x5f031a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5f031a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5f0320` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5f0322` | **CBRANCH** | `` | `(ram, 0x5f0329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5f0324` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5f0327` | **BRANCH** | `` | `(ram, 0x5f032c, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x5f0329` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5f032c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5f0331` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 42 | `0x5f0331` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5f0331` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 44 | `0x5f0331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5f0336` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000058, 4)` | Test whether floating-point value is NaN |
| 46 | `0x5f0336` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 47 | `0x5f0336` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 48 | `0x5f0336` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| 49 | `0x5f0336` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000058, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point equality comparison |
| 50 | `0x5f0336` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5f0336` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 52 | `0x5f0336` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5f0336` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 54 | `0x5f0336` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 55 | `0x5f0336` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x5f0336` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 57 | `0x5f0336` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 58 | `0x5f033a` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x5f033a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 60 | `0x5f033a` | **INT_RIGHT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000008d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x5f033a` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5f033f` | **CBRANCH** | `` | `(ram, 0x5f0349, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f033f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x5f033f` | **INT_RIGHT** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x5f0341` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x5f0346` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x5f0349` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (const, 0x8, 4)` | Left bit shift |
| 68 | `0x5f0349` | **INT_ZEXT** | `(unique, 0x10000064, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x5f034e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |