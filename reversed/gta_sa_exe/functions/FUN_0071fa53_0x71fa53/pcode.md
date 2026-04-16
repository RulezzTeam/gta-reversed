# P-code Listing: `FUN_0071fa53`

> **Function:** `FUN_0071fa53` | **Entry:** `0x71fa53` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fa53` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1 | `0x71fa53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x71fa59` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 3 | `0x71fa59` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x71fa60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x71fa60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x71fa60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x71fa60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x71fa66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x71fa66` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x71fa68` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x71fa68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x71fa6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x71fa6f` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x71fa6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x71fa72` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000004, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x71fa78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x71fa78` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x71fa78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x71fa7b` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000094, 4), (unique, 0x1000000c, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x71fa7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 21 | `0x71fa7d` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x71fa7f` | **CBRANCH** | `` | `(ram, 0x71fa86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x71fa81` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x71fa81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x71fa86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x71fa86` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x71fa86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x71fa89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x71fa89` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x71fa89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x71fa8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x71fa8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x71fa8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 34 | `0x71fa8f` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x71fa91` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x71fa93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x71fa95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x71fa95` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x71fa95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x71fa98` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x71fa9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 42 | `0x71fa9a` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000058, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x71fa9c` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x71fa9e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000038, 4)` | Test whether floating-point value is NaN |
| 45 | `0x71fa9e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Floating-point less-than |
| 46 | `0x71fa9e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 47 | `0x71fa9e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000d2, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x71fa9e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x71fa9e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 50 | `0x71fa9e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 51 | `0x71fa9e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x71fa9e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 53 | `0x71fa9e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 54 | `0x71fa9e` | **INT_ZEXT** | `(unique, 0x100000d2, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x71faa4` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x71faa4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 57 | `0x71faa4` | **INT_RIGHT** | `(unique, 0x100000f7, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x71faa4` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x71faa6` | **BOOL_NEGATE** | `(unique, 0x100000d0, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 60 | `0x71faa9` | **CBRANCH** | `` | `(ram, 0x71facb, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x71faab` | **FLOAT_ABS** | `(unique, 0x10000040, 4)` | `(unique, 0x10000020, 4)` | Floating-point absolute value |
| | | | | | |
| 62 | `0x71faad` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000040, 4)` | Test whether floating-point value is NaN |
| 63 | `0x71faad` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x1c, 4)` | Test whether floating-point value is NaN |
| 64 | `0x71faad` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 65 | `0x71faad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| 66 | `0x71faad` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000040, 4), (stack, 0x1c, 4)` | Floating-point equality comparison |
| 67 | `0x71faad` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x71faad` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x71faad` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x71faad` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 71 | `0x71faad` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 72 | `0x71faad` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x71faad` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 74 | `0x71faad` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 75 | `0x71fab1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x71fab6` | **CBRANCH** | `` | `(ram, 0x71facd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x71fab8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x71fab9` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x71fabc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x71fac1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 81 | `0x71fac1` | **CBRANCH** | `` | `(ram, 0x71fa60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x71fac5` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x71fac5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 84 | `0x71fac5` | **INT_RIGHT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000113, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x71fac5` | **CAST** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x71fac8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x71facf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x71facf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x71fad2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x71fad2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_ABS** | Floating-point absolute value |
| **BOOL_OR** | Boolean OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |