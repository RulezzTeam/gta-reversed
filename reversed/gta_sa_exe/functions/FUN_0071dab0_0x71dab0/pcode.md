# P-code Listing: `FUN_0071dab0`

> **Function:** `FUN_0071dab0` | **Entry:** `0x71dab0` | **Total ops:** 73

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dab9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x71dac3` | **CALL** | `(unique, 0x100000a0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2 | `0x71dac3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71dac3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71dac3` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x71dac3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x71dac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x71dad0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 8 | `0x71dad0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71dad0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x71dad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x71dad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x71dad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x71dad5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71dad5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71dad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x71dad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x71dad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x71dadb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x71dadb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71dadb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71dadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x71dade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x71dade` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x71dae1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 25 | `0x71dae1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 26 | `0x71dae1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 27 | `0x71dae1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000003f, 2), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x71dae1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x71dae1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 30 | `0x71dae1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 31 | `0x71dae1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x71dae1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 33 | `0x71dae1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 34 | `0x71dae1` | **INT_ZEXT** | `(unique, 0x1000003f, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x71daeb` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x71daeb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 37 | `0x71daeb` | **INT_RIGHT** | `(unique, 0x10000098, 4)` | `(unique, 0x100000a4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x71daeb` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x71daed` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x71daf0` | **CBRANCH** | `` | `(ram, 0x71db1d, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 41 | `0x71daf0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x71daf0` | **BOOL_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x10000042, 1), (unique, 0x10000038, 1)` | Boolean AND |
| 43 | `0x71daf0` | **BOOL_NEGATE** | `(unique, 0x10000042, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 44 | `0x71daf0` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x71daf8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x71dafa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x71dafa` | **FLOAT_DIV** | `(unique, 0x10000048, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 48 | `0x71dafa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x71dafd` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 50 | `0x71db03` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x71db05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 52 | `0x71db05` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x71db07` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000060, 4)` | Store value to memory address |
| 54 | `0x71db07` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71db07` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x71db09` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 57 | `0x71db0f` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x71db11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x71db11` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x71db11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x71db14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x71db14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71db14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71db14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x71db1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x71db1c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 67 | `0x71db1c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x71db1d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x71db1d` | **INT_ZEXT** | `(unique, 0x1000002d, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x71db22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x71db22` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 72 | `0x71db22` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |