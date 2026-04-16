# P-code Listing: `FUN_006ccaa0`

> **Function:** `FUN_006ccaa0` | **Entry:** `0x6ccaa0` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| float | float | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ccaa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6ccaaa` | **CBRANCH** | `` | `(ram, 0x6ccab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6ccaac` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x6ccaac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6ccaaf` | **BRANCH** | `` | `(ram, 0x6ccab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6ccab1` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ccab1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6ccab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x6ccab6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6ccab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6ccab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6ccabb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6ccabb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x6ccac6` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (const, 0xc4862000, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x6ccad8` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0xc428c000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x6ccae2` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x6ccaea` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6ccaee` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6ccaf0` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x6ccaf4` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x6ccaf6` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x6ccaf8` | **FLOAT_SQRT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4)` | Floating-point square root |
| | | | | | |
| 22 | `0x6ccb00` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000034, 4)` | Test whether floating-point value is NaN |
| 23 | `0x6ccb00` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 24 | `0x6ccb00` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000034, 4), (const, 0x43480000, 4)` | Floating-point equality comparison |
| 25 | `0x6ccb00` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6ccb00` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 27 | `0x6ccb00` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6ccb00` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 29 | `0x6ccb00` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 30 | `0x6ccb00` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6ccb00` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 32 | `0x6ccb00` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 33 | `0x6ccb06` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000160, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x6ccb06` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 35 | `0x6ccb06` | **INT_RIGHT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000174, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6ccb06` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6ccb0b` | **CBRANCH** | `` | `(ram, 0x6ccb99, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ccb0b` | **BOOL_NEGATE** | `(unique, 0x1000013c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 39 | `0x6ccb1b` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4), (const, 0x10, 4)` | Left bit shift |
| 40 | `0x6ccb1b` | **INT_ZEXT** | `(unique, 0x1000013d, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x6ccb20` | **CBRANCH** | `` | `(ram, 0x6ccb55, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ccb20` | **FLOAT_LESS** | `(unique, 0x10000141, 1)` | `(const, 0xc52b7000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x6ccb26` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xc5242000, 4)` | Floating-point less-than |
| | | | | | |
| 44 | `0x6ccb2c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4), (const, 0x10, 4)` | Left bit shift |
| 45 | `0x6ccb2c` | **INT_ZEXT** | `(unique, 0x10000144, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x6ccb31` | **CBRANCH** | `` | `(ram, 0x6ccb55, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6ccb3d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000149, 4), (const, 0x10, 4)` | Left bit shift |
| 48 | `0x6ccb3d` | **INT_ZEXT** | `(unique, 0x10000149, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x6ccb42` | **CBRANCH** | `` | `(ram, 0x6ccb55, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6ccb42` | **FLOAT_LESS** | `(unique, 0x1000014d, 1)` | `(const, 0x44a28000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x6ccb48` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 52 | `0x6ccb48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x45098000, 4)` | Floating-point less-than |
| 53 | `0x6ccb48` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x45098000, 4)` | Floating-point equality comparison |
| 54 | `0x6ccb48` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x6ccb48` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 56 | `0x6ccb48` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6ccb48` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 58 | `0x6ccb48` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 59 | `0x6ccb48` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6ccb48` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 61 | `0x6ccb48` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 62 | `0x6ccb4e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x6ccb53` | **CBRANCH** | `` | `(ram, 0x6ccb99, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6ccb55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x6ccb59` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 66 | `0x6ccb59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xc4d08000, 4)` | Floating-point less-than |
| 67 | `0x6ccb59` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xc4d08000, 4)` | Floating-point equality comparison |
| 68 | `0x6ccb59` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000138, 2), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x6ccb59` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6ccb59` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 71 | `0x6ccb59` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 72 | `0x6ccb59` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6ccb59` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 74 | `0x6ccb59` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 75 | `0x6ccb59` | **INT_ZEXT** | `(unique, 0x10000138, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x6ccb5f` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000164, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x6ccb5f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 78 | `0x6ccb5f` | **INT_RIGHT** | `(unique, 0x10000164, 4)` | `(unique, 0x10000178, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x6ccb5f` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6ccb61` | **INT_EQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6ccb64` | **CBRANCH** | `` | `(ram, 0x6ccb9f, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6ccb64` | **BOOL_AND** | `(unique, 0x10000150, 1)` | `(unique, 0x10000151, 1), (unique, 0x10000123, 1)` | Boolean AND |
| 83 | `0x6ccb64` | **BOOL_NEGATE** | `(unique, 0x10000151, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 84 | `0x6ccb6a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 85 | `0x6ccb6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0xc48c4000, 4)` | Floating-point less-than |
| 86 | `0x6ccb6a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0xc48c4000, 4)` | Floating-point equality comparison |
| 87 | `0x6ccb6a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6ccb6a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 89 | `0x6ccb6a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x6ccb6a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 91 | `0x6ccb6a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 92 | `0x6ccb6a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6ccb6a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 94 | `0x6ccb6a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 95 | `0x6ccb70` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x6ccb75` | **CBRANCH** | `` | `(ram, 0x6ccb9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6ccb7b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 98 | `0x6ccb7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x44074000, 4)` | Floating-point less-than |
| 99 | `0x6ccb7b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x44074000, 4)` | Floating-point equality comparison |
| 100 | `0x6ccb7b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000013a, 2), (const, 0x8, 4)` | Left bit shift |
| 101 | `0x6ccb7b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6ccb7b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 103 | `0x6ccb7b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 104 | `0x6ccb7b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6ccb7b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 106 | `0x6ccb7b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 107 | `0x6ccb7b` | **INT_ZEXT** | `(unique, 0x1000013a, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x6ccb81` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x6ccb83` | **INT_EQUAL** | `(unique, 0x1000012f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x6ccb86` | **CBRANCH** | `` | `(ram, 0x6ccb9f, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6ccb86` | **BOOL_AND** | `(unique, 0x10000154, 1)` | `(unique, 0x10000155, 1), (unique, 0x1000012f, 1)` | Boolean AND |
| 112 | `0x6ccb86` | **BOOL_NEGATE** | `(unique, 0x10000155, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 113 | `0x6ccb8c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 114 | `0x6ccb8c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x448bc000, 4)` | Floating-point less-than |
| 115 | `0x6ccb8c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x448bc000, 4)` | Floating-point equality comparison |
| 116 | `0x6ccb8c` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x6ccb8c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 118 | `0x6ccb8c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x6ccb8c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 120 | `0x6ccb8c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 121 | `0x6ccb8c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x6ccb8c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 123 | `0x6ccb8c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 124 | `0x6ccb92` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 125 | `0x6ccb97` | **CBRANCH** | `` | `(ram, 0x6ccb9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6ccb99` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000168, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x6ccb99` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 128 | `0x6ccb99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6ccb99` | **INT_RIGHT** | `(unique, 0x10000168, 4)` | `(unique, 0x1000017c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x6ccb99` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6ccb9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x6ccb9e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x6ccb9f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x6ccb9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x6ccba4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x6ccba4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |