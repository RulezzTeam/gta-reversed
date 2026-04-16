# P-code Listing: `FUN_0046b3d0`

> **Function:** `FUN_0046b3d0` | **Entry:** `0x46b3d0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b3d4` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 1 | `0x46b3d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x46b3d4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x46b3d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x46b3db` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x46b3de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x46b3de` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 7 | `0x46b3e1` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 8 | `0x46b3e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x46b3e1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x46b3e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 11 | `0x46b3e1` | **INT_RIGHT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000d7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x46b3e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| 13 | `0x46b3e1` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x46b3e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x46b3e9` | **CBRANCH** | `` | `(ram, 0x46b450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x46b3eb` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x46b3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x46b3eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x46b3ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x46b3f0` | **CBRANCH** | `` | `(ram, 0x46b3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x46b3f2` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x46b3f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x46b3f5` | **BRANCH** | `` | `(ram, 0x46b3fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x46b3f7` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x46b3f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x46b3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x46b3fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x46b400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x46b400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x46b403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x46b403` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x46b40e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x46b414` | **FLOAT_SUB** | `(unique, 0x1000000d, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x46b418` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x46b418` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x46b41b` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x46b41f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x46b41f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x46b422` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x46b428` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x46b42c` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x46b42e` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x46b432` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x1000000d, 4), (unique, 0x1000000d, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x46b434` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000059, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x46b436` | **FLOAT_SQRT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000031, 4)` | Floating-point square root |
| | | | | | |
| 46 | `0x46b43e` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x46b43e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x46b43e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000039, 4)` | Test whether floating-point value is NaN |
| 49 | `0x46b43e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 50 | `0x46b43e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 51 | `0x46b43e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 52 | `0x46b43e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 53 | `0x46b43e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x46b43e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 55 | `0x46b43e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x46b43e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 57 | `0x46b43e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 58 | `0x46b43e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x46b43e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 60 | `0x46b43e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 61 | `0x46b43e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x46b441` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x46b441` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 64 | `0x46b441` | **INT_RIGHT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000eb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x46b441` | **CAST** | `(unique, 0x100000eb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x46b446` | **CBRANCH** | `` | `(ram, 0x46b450, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x46b448` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x46b448` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 69 | `0x46b448` | **INT_RIGHT** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x46b44d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x46b450` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 72 | `0x46b450` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x46b455` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |