# P-code Listing: `FUN_00616920`

> **Function:** `FUN_00616920` | **Entry:** `0x616920` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616920` | **COPY** | `(unique, 0x10000149, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x616928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x616928` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x61692b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x61693b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x61693b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x616942` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x616952` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x61695b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x61695b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x616962` | **FLOAT_SUB** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x616970` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x61697d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x616982` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x616992` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 15 | `0x616992` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000002e, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000151, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000155, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000159, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x616992` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x616992` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 24 | `0x616992` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 25 | `0x616992` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x1000002e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x61699a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x61699c` | **CBRANCH** | `` | `(ram, 0x6169a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6169a2` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6169a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x6169ac` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x6169c4` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x6169cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x6169d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x6169d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6169d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6169dd` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x6169e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6169ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 39 | `0x6169ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000062, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000082, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6169ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6169f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x6169f4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0x6169f6` | **CBRANCH** | `` | `(ram, 0x6169fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6169fe` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x616a02` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x616a08` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000141, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x616a08` | **INT_RIGHT** | `(unique, 0x10000141, 4)` | `(unique, 0x1000015d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x616a08` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x616a0a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x616a0d` | **CBRANCH** | `` | `(ram, 0x616a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x616a11` | **COPY** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x616a15` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c2, 4)` | Test whether floating-point value is NaN |
| 59 | `0x616a15` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (const, 0xc2c60000, 4)` | Floating-point less-than |
| 60 | `0x616a15` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c2, 4), (const, 0xc2c60000, 4)` | Floating-point equality comparison |
| 61 | `0x616a15` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000010b, 2), (const, 0x8, 4)` | Left bit shift |
| 62 | `0x616a15` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x616a15` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 64 | `0x616a15` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 65 | `0x616a15` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x616a15` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 67 | `0x616a15` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 68 | `0x616a15` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000b6, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x616a15` | **INT_ZEXT** | `(unique, 0x1000010b, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x616a1b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 71 | `0x616a1d` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x616a20` | **CBRANCH** | `` | `(ram, 0x616a32, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 73 | `0x616a20` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000145, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x616a20` | **BOOL_OR** | `(unique, 0x1000013e, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000101, 1)` | Boolean OR |
| 75 | `0x616a20` | **INT_RIGHT** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x616a22` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x616a28` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x616a2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x616a2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x616a31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 81 | `0x616a34` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4), (const, 0x8, 4)` | Left bit shift |
| 82 | `0x616a34` | **INT_ZEXT** | `(unique, 0x100000ee, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x616a3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_OR** | Boolean OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |