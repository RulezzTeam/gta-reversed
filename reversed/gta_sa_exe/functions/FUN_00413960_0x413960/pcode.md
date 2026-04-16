# P-code Listing: `FUN_00413960`

> **Function:** `FUN_00413960` | **Entry:** `0x413960` | **Total ops:** 173

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `thunk_FUN_015637e0` | `0x40fc80` | — | [method.md](../thunk_FUN_015637e0_0x40fc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41396f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x413977` | **CALL** | `(unique, 0x10000258, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 2 | `0x413977` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x41397c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x41397e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x41397e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x413981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x413981` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x413988` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 9 | `0x413990` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x41399a` | **CALL** | `(unique, 0x1000025c, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 11 | `0x41399a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x41399f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4139a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4139a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4139a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4139a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x4139b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4139b7` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x4139b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x4139c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4139c5` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x4139c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4139c8` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x4139ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4139ce` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x4139ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4139d1` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x4139d3` | **FLOAT_ABS** | `(unique, 0x10000068, 4)` | `(unique, 0x10000060, 4)` | Floating-point absolute value |
| | | | | | |
| 29 | `0x4139d5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000068, 4)` | Test whether floating-point value is NaN |
| 30 | `0x4139d5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000068, 4), (const, 0x3f451eb8, 4)` | Floating-point less-than |
| 31 | `0x4139d5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000068, 4), (const, 0x3f451eb8, 4)` | Floating-point equality comparison |
| 32 | `0x4139d5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4139d5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 34 | `0x4139d5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4139d5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 36 | `0x4139d5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 37 | `0x4139d5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4139d5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 39 | `0x4139d5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 40 | `0x4139db` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x4139db` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x1000024d, 2)` | Concatenate two values into a larger one |
| 42 | `0x4139db` | **INT_RIGHT** | `(unique, 0x10000250, 4)` | `(unique, 0x10000260, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x4139db` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4139e0` | **CBRANCH** | `` | `(ram, 0x413a79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4139ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 46 | `0x4139ea` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x4139f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4139f4` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 49 | `0x4139f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4139ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4139ff` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x4139ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x413a02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x413a02` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000d8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x413a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x413a07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x413a07` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x413a07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x413a0a` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x413a0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x413a0e` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000090, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 62 | `0x413a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x413a11` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x413a13` | **FLOAT_ABS** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000a8, 4)` | Floating-point absolute value |
| | | | | | |
| 65 | `0x413a15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x413a15` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000b0, 4)` | Test whether floating-point value is NaN |
| 67 | `0x413a15` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 68 | `0x413a15` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 69 | `0x413a15` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 70 | `0x413a15` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b0, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 71 | `0x413a15` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x413a15` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 73 | `0x413a15` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x413a15` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 75 | `0x413a15` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 76 | `0x413a15` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x413a15` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 78 | `0x413a15` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 79 | `0x413a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x413a1d` | **CBRANCH** | `` | `(ram, 0x413a79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x413a27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x413a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x413a30` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x413a34` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f4, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x413a36` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000120, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x413a3a` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x413a3c` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000168, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x413a3e` | **FLOAT_SQRT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000130, 4)` | Floating-point square root |
| | | | | | |
| 89 | `0x413a46` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000138, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x413a4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 91 | `0x413a4c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000014c, 4)` | Test whether floating-point value is NaN |
| 92 | `0x413a4c` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 93 | `0x413a4c` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 94 | `0x413a4c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 95 | `0x413a4c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000014c, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 96 | `0x413a4c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000204, 2), (const, 0x8, 4)` | Left bit shift |
| 97 | `0x413a4c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x413a4c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 99 | `0x413a4c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 100 | `0x413a4c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x413a4c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 102 | `0x413a4c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 103 | `0x413a4c` | **INT_ZEXT** | `(unique, 0x10000204, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x413a4e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 105 | `0x413a53` | **CBRANCH** | `` | `(ram, 0x413aab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x413a5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 107 | `0x413a60` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x1000014c, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x413a65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc80, 8), (stack, 0x4, 4)` | Direct function call |
| 109 | `0x413a65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x413a65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x413a65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x413a6a` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 113 | `0x413a6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x413a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x413a6d` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(stack, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 116 | `0x413a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 117 | `0x413a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x413a72` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 119 | `0x413a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 120 | `0x413a79` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (const, 0x11, 4)` | Integer addition |
| 121 | `0x413a79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x413a79` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 123 | `0x413a79` | **MULTIEQUAL** | `(unique, 0x100001bc, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x413a79` | **CAST** | `(unique, 0x1000026c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 125 | `0x413a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x413a7d` | **CBRANCH** | `` | `(ram, 0x413aad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x413a83` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 128 | `0x413a83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x413a83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x413a86` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(stack, 0x10, 4), (const, 0x28, 4)` | Integer addition |
| 131 | `0x413a86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x413a86` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 133 | `0x413a86` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 134 | `0x413a86` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 135 | `0x413a86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 136 | `0x413a86` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 137 | `0x413a86` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000208, 2), (const, 0x8, 4)` | Left bit shift |
| 138 | `0x413a86` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x413a86` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 140 | `0x413a86` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 141 | `0x413a86` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x413a86` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 143 | `0x413a86` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 144 | `0x413a86` | **INT_ZEXT** | `(unique, 0x10000208, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x413a86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x413a8b` | **INT_EQUAL** | `(unique, 0x100001f1, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x413a8e` | **CBRANCH** | `` | `(ram, 0x413aad, 1), (unique, 0x1000020a, 1)` | Conditional branch based on boolean condition |
| 148 | `0x413a8e` | **BOOL_AND** | `(unique, 0x1000020a, 1)` | `(unique, 0x1000020b, 1), (unique, 0x100001f1, 1)` | Boolean AND |
| 149 | `0x413a8e` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 150 | `0x413a93` | **CALL** | `` | `(ram, 0x40fc80, 8), (stack, 0x4, 4)` | Direct function call |
| 151 | `0x413a93` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x413a93` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x413a93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x413a98` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 155 | `0x413a98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x413a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x413a9b` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(stack, 0x10, 4), (const, 0x28, 4)` | Integer addition |
| 158 | `0x413a9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x413a9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x413a9e` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0x10, 4), (const, 0x23, 4)` | Integer addition |
| 161 | `0x413a9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| 162 | `0x413a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x413aa4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x413aa4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 165 | `0x413aa4` | **INT_RIGHT** | `(unique, 0x10000254, 4)` | `(unique, 0x10000288, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x413aa4` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x413aaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 168 | `0x413aad` | **MULTIEQUAL** | `(unique, 0x1000024d, 2)` | `(unique, 0x100001bc, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x413aaf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x413aaf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x413ab5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x413ab5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **BOOL_OR** | Boolean OR |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |