# P-code Listing: `FUN_00667a10`

> **Function:** `FUN_00667a10` | **Entry:** `0x667a10` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667a14` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x667a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x667a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x667a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x667a1c` | **CBRANCH** | `` | `(ram, 0x667a23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x667a1e` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x667a1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x667a21` | **BRANCH** | `` | `(ram, 0x667a26, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x667a23` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x667a23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x667a26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x667a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x667a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x667a2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x667a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x667a30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x667a37` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 17 | `0x667a37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x667a37` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 19 | `0x667a37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x667a37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x667a43` | **CBRANCH** | `` | `(ram, 0x667a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x667a49` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x667a49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x667a49` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x667a49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x667a4c` | **FLOAT_ABS** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4)` | Floating-point absolute value |
| | | | | | |
| 27 | `0x667a4e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000084, 4)` | Test whether floating-point value is NaN |
| 28 | `0x667a4e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0x858ca0, 4)` | Test whether floating-point value is NaN |
| 29 | `0x667a4e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 30 | `0x667a4e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000084, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| 31 | `0x667a4e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000084, 4), (ram, 0x858ca0, 4)` | Floating-point equality comparison |
| 32 | `0x667a4e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x667a4e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 34 | `0x667a4e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x667a4e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 36 | `0x667a4e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 37 | `0x667a4e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x667a4e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 39 | `0x667a4e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 40 | `0x667a54` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x667a54` | **PIECE** | `(unique, 0x100000df, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 42 | `0x667a54` | **INT_RIGHT** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000db, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x667a54` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 44 | `0x667a54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x667a56` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 46 | `0x667a59` | **CBRANCH** | `` | `(ram, 0x667ac4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x667a5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x667a5f` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x667a5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x667a5f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 51 | `0x667a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x667a62` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x667a62` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4), (const, 0x10, 4)` | Left bit shift |
| 54 | `0x667a62` | **INT_ZEXT** | `(unique, 0x10000090, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x667a62` | **INT_RIGHT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000e7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x667a62` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x667a67` | **CBRANCH** | `` | `(ram, 0x667a70, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x667a69` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 59 | `0x667a69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x667a69` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x667a69` | **INT_RIGHT** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x667a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x667a6c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (const, 0x1, 4)` | Bitwise OR |
| 64 | `0x667a6c` | **PIECE** | `(unique, 0x10000010, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x667a6e` | **BRANCH** | `` | `(ram, 0x667a83, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x667a74` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 67 | `0x667a74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x667a74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x667a77` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000094, 4), (const, 0x10, 4)` | Left bit shift |
| 70 | `0x667a77` | **INT_ZEXT** | `(unique, 0x10000094, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x667a7c` | **CBRANCH** | `` | `(ram, 0x667a86, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 72 | `0x667a7c` | **FLOAT_LESS** | `(unique, 0x10000098, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 73 | `0x667a7e` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 74 | `0x667a7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x667a7e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x667a7e` | **INT_RIGHT** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x667a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x667a81` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (const, 0x2, 4)` | Bitwise OR |
| 79 | `0x667a81` | **PIECE** | `(unique, 0x10000024, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x667a83` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 81 | `0x667a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 82 | `0x667a83` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x667a83` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x667a83` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x667a83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x667a86` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x667a86` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x667a8a` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x667a8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x667a8a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 91 | `0x667a8a` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 92 | `0x667a8a` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 93 | `0x667a8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 94 | `0x667a8a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 95 | `0x667a8a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x667a8a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 97 | `0x667a8a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x667a8a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 99 | `0x667a8a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 100 | `0x667a8a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x667a8a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 102 | `0x667a8a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 103 | `0x667a8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x667a8d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x667a8d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 106 | `0x667a8d` | **INT_RIGHT** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x667a92` | **CBRANCH** | `` | `(ram, 0x667a9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x667a94` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 109 | `0x667a94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x667a94` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x667a94` | **INT_RIGHT** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x667a94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x667a97` | **INT_OR** | `(unique, 0x10000117, 4)` | `(unique, 0x10000030, 4), (const, 0x4, 4)` | Bitwise OR |
| 114 | `0x667a97` | **PIECE** | `(unique, 0x10000030, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 115 | `0x667a97` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x667a99` | **BRANCH** | `` | `(ram, 0x667aae, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x667a9f` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x667a9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x667a9f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 120 | `0x667a9f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 121 | `0x667a9f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 122 | `0x667a9f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 123 | `0x667a9f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 124 | `0x667a9f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000079, 2), (const, 0x8, 4)` | Left bit shift |
| 125 | `0x667a9f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x667a9f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 127 | `0x667a9f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 128 | `0x667a9f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x667a9f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 130 | `0x667a9f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 131 | `0x667a9f` | **INT_ZEXT** | `(unique, 0x10000079, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x667a9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x667aa2` | **PIECE** | `(unique, 0x10000103, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 134 | `0x667aa2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x667aa4` | **INT_EQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x667aa7` | **CBRANCH** | `` | `(ram, 0x667ab1, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 137 | `0x667aa7` | **BOOL_AND** | `(unique, 0x1000009b, 1)` | `(unique, 0x1000009c, 1), (unique, 0x10000060, 1)` | Boolean AND |
| 138 | `0x667aa7` | **BOOL_NEGATE** | `(unique, 0x1000009c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 139 | `0x667aa9` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x667aa9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x667aa9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x667aa9` | **INT_RIGHT** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000010b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x667aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| 144 | `0x667aa9` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x667aac` | **INT_OR** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000044, 4), (const, 0x8, 4)` | Bitwise OR |
| 146 | `0x667aac` | **PIECE** | `(unique, 0x10000044, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 147 | `0x667aac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x667aae` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 149 | `0x667aae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 150 | `0x667aae` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 151 | `0x667aae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x667aae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x667aae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x667ab1` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 155 | `0x667ab1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x667ab1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x667ab1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x667ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x667ab4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 160 | `0x667ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x667aba` | **CBRANCH** | `` | `(ram, 0x667ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x667abc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 163 | `0x667abc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 164 | `0x667abc` | **INT_RIGHT** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000127, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x667abc` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x667ac1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x667ac1` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x667ac4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000123, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 169 | `0x667ac4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x667ac4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x667ac4` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x667ac9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x667ac9` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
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
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |