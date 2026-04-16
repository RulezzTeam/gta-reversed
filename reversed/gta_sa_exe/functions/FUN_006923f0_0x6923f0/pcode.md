# P-code Listing: `FUN_006923f0`

> **Function:** `FUN_006923f0` | **Entry:** `0x6923f0` | **Total ops:** 131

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6923f0` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x6923f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6923f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6923f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6923f8` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 5 | `0x6923f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x6923f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6923f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6923fc` | **CBRANCH** | `` | `(ram, 0x6924a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x692407` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x692409` | **CBRANCH** | `` | `(ram, 0x6924a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x692415` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x69241f` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x69241f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x69241f` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x69241f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x692424` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x692424` | **INT_RIGHT** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000c5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x692424` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x692426` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000082, 4), (unique, 0x1000006a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x692429` | **CBRANCH** | `` | `(ram, 0x692435, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x69242d` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x69242d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x69242d` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 24 | `0x69242d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x692430` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x692430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x692430` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x692430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x692433` | **BRANCH** | `` | `(ram, 0x692457, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x692437` | **FLOAT_NEG** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 31 | `0x69243b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (unique, 0x10000082, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 32 | `0x69243d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000096, 4), (const, 0x10, 4)` | Left bit shift |
| 33 | `0x69243d` | **INT_ZEXT** | `(unique, 0x10000096, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x692442` | **CBRANCH** | `` | `(ram, 0x69244e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x692444` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x692444` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x692444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x692447` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006a, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x692449` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 40 | `0x692449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x692449` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x692449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x69244c` | **BRANCH** | `` | `(ram, 0x692455, 1)` | Unconditional jump to target address |
| 44 | `0x69244c` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000d5, 4)` | Direct copy/assignment of a value |
| 45 | `0x69244c` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x692452` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 47 | `0x692452` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 48 | `0x692452` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x692452` | **COPY** | `(unique, 0x100000b5, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 50 | `0x692452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x692455` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x692455` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x692455` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x692455` | **INT_RIGHT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000d9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x692455` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x692457` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x692457` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (register, 0x2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x69245b` | **FLOAT_ABS** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4)` | Floating-point absolute value |
| | | | | | |
| 59 | `0x69245d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000014, 4)` | Test whether floating-point value is NaN |
| 60 | `0x69245d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 61 | `0x69245d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 62 | `0x69245d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x69245d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 64 | `0x69245d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x69245d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 66 | `0x69245d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 67 | `0x69245d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x69245d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 69 | `0x69245d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 70 | `0x692463` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 71 | `0x692468` | **CBRANCH** | `` | `(ram, 0x6924a4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x69246e` | **FLOAT_ABS** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4)` | Floating-point absolute value |
| | | | | | |
| 73 | `0x692470` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000020, 4)` | Test whether floating-point value is NaN |
| 74 | `0x692470` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000020, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 75 | `0x692470` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000020, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| 76 | `0x692470` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x692470` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 78 | `0x692470` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x692470` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 80 | `0x692470` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 81 | `0x692470` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x692470` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 83 | `0x692470` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 84 | `0x692476` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0x692478` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 86 | `0x692478` | **INT_EQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x69247b` | **CBRANCH** | `` | `(ram, 0x6924a4, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 88 | `0x69247b` | **BOOL_AND** | `(unique, 0x1000009b, 1)` | `(unique, 0x10000060, 1), (unique, 0x1000004f, 1)` | Boolean AND |
| | | | | | |
| 89 | `0x692481` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x692481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x692481` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x692481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x692488` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 94 | `0x692488` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 95 | `0x692488` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 96 | `0x692488` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x692488` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 98 | `0x692488` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x692488` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 100 | `0x692488` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 101 | `0x692488` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x692488` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 103 | `0x692488` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 104 | `0x69248e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 105 | `0x692490` | **INT_EQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 106 | `0x692490` | **INT_EQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x692493` | **CBRANCH** | `` | `(ram, 0x6924a1, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 108 | `0x692493` | **BOOL_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000062, 1), (unique, 0x1000005b, 1)` | Boolean AND |
| | | | | | |
| 109 | `0x692495` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 110 | `0x692495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 111 | `0x692495` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x692495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x69249c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x69249c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 115 | `0x69249c` | **INT_RIGHT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000f5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x69249c` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x69249e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x69249e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x6924a1` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 120 | `0x6924a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 121 | `0x6924a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6924a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6924a4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x6924a4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 125 | `0x6924a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6924a4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6924a4` | **INT_RIGHT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000ed, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x6924a4` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6924a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 130 | `0x6924a6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |