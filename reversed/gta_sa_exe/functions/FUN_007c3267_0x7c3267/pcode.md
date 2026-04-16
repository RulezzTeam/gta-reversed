# P-code Listing: `FUN_007c3267`

> **Function:** `FUN_007c3267` | **Entry:** `0x7c3267` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa4, 4)` | — | — | No |
| `?` | `(const, 0x7d, 4)` | — | — | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c326f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7c328c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7c3290` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7c32a2` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x10000bb3, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 4 | `0x7c32a2` | **CAST** | `(unique, 0x10000bb3, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7c32a5` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0x10000bb7, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 6 | `0x7c32a5` | **CAST** | `(unique, 0x10000bb7, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c32b2` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1200, 4)` | Bitwise NOT (one's complement) |
| 8 | `0x7c32b2` | **INT_AND** | `(unique, 0x10000bbf, 4)` | `(unique, 0xc8300, 4), (unique, 0x10000bbb, 4)` | Bitwise AND |
| 9 | `0x7c32b2` | **CAST** | `(unique, 0x10000bbb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 10 | `0x7c32b2` | **CAST** | `(register, 0x1200, 4)` | `(unique, 0x10000bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c32b5` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1240, 4)` | Bitwise NOT (one's complement) |
| 12 | `0x7c32b5` | **INT_AND** | `(unique, 0x10000bc7, 4)` | `(unique, 0xc8300, 4), (unique, 0x10000bc3, 4)` | Bitwise AND |
| 13 | `0x7c32b5` | **CAST** | `(unique, 0x10000bc3, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 14 | `0x7c32b5` | **CAST** | `(register, 0x1240, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7c32d1` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (const, 0x3ec00000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x7c32d9` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (const, 0x3f640000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7c32e1` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7c32e9` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1200, 4), (const, 0x402c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x7c32f1` | **FLOAT_LESS** | `(unique, 0xd2000, 1)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point less-than |
| 20 | `0x7c32f1` | **INT_ZEXT** | `(unique, 0xd2200, 4)` | `(unique, 0xd2000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7c32f1` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd2200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 22 | `0x7c32ff` | **FLOAT_LESS** | `(unique, 0xd2000, 1)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point less-than |
| 23 | `0x7c32ff` | **INT_ZEXT** | `(unique, 0xd2200, 4)` | `(unique, 0xd2000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7c32ff` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd2200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 25 | `0x7c3308` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1180, 4)` | Bitwise NOT (one's complement) |
| 26 | `0x7c3308` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0xc8300, 4), (register, 0x1180, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x7c3318` | **FLOAT_LESS** | `(unique, 0xd2000, 1)` | `(register, 0x12c0, 4), (register, 0x1240, 4)` | Floating-point less-than |
| 28 | `0x7c3318` | **INT_ZEXT** | `(unique, 0xd2200, 4)` | `(unique, 0xd2000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7c3318` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd2200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 30 | `0x7c3321` | **FLOAT_LESS** | `(unique, 0xd2000, 1)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point less-than |
| 31 | `0x7c3321` | **INT_ZEXT** | `(unique, 0xd2200, 4)` | `(unique, 0xd2000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7c3321` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd2200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 33 | `0x7c332a` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1180, 4)` | Bitwise NOT (one's complement) |
| 34 | `0x7c332a` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0xc8300, 4), (register, 0x1180, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x7c3332` | **FLOAT_LESS** | `(unique, 0xd2000, 1)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point less-than |
| 36 | `0x7c3332` | **INT_ZEXT** | `(unique, 0xd2200, 4)` | `(unique, 0xd2000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7c3332` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xd2200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 38 | `0x7c333b` | **INT_NEGATE** | `(unique, 0xc8300, 4)` | `(register, 0x1180, 4)` | Bitwise NOT (one's complement) |
| 39 | `0x7c333b` | **INT_AND** | `(register, 0x1280, 4)` | `(unique, 0xc8300, 4), (register, 0x1180, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x7c33e3` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x10000bcb, 4), (register, 0x1180, 4)` | Bitwise AND |
| 41 | `0x7c33e3` | **CAST** | `(unique, 0x10000bcb, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7c33f8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x7c3400` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x7c3404` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0x10000bcf, 4), (register, 0x1200, 4)` | Bitwise AND |
| 45 | `0x7c3404` | **CAST** | `(unique, 0x10000bcf, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7c3409` | **INT_OR** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Bitwise OR |
| | | | | | |
| 47 | `0x7c341c` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7c3424` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x7c3428` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0x10000bd3, 4), (register, 0x1240, 4)` | Bitwise AND |
| 50 | `0x7c3428` | **CAST** | `(unique, 0x10000bd3, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7c342d` | **INT_OR** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0x7c3440` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x7c3448` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x7c344c` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0x10000bd7, 4), (register, 0x1280, 4)` | Bitwise AND |
| 55 | `0x7c344c` | **CAST** | `(unique, 0x10000bd7, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7c3451` | **INT_OR** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x7c345c` | **INT_AND** | `(register, 0x1240, 4)` | `(unique, 0x10000bdb, 4), (register, 0x1180, 4)` | Bitwise AND |
| 58 | `0x7c345c` | **CAST** | `(unique, 0x10000bdb, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7c3461` | **INT_OR** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x7c3516` | **INT_ZEXT** | `(unique, 0x10000b80, 16)` | `(register, 0x1240, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x7c351e` | **CALLOTHER** | `` | `(const, 0xa4, 4), (unique, 0x10000b80, 16), (unique, 0x10...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 62 | `0x7c35bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x7c35c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7c35c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7c35c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7c35cc` | **FLOAT_ABS** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4)` | Floating-point absolute value |
| | | | | | |
| 67 | `0x7c35d3` | **FLOAT_ABS** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4)` | Floating-point absolute value |
| | | | | | |
| 68 | `0x7c35da` | **FLOAT_ABS** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4)` | Floating-point absolute value |
| | | | | | |
| 69 | `0x7c35e1` | **FLOAT_ABS** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4)` | Floating-point absolute value |
| | | | | | |
| 70 | `0x7c35e8` | **FLOAT_LESSEQUAL** | `(unique, 0xd1000, 1)` | `(unique, 0x10000bdf, 4), (register, 0x1200, 4)` | Floating-point less-than-or-equal |
| 71 | `0x7c35e8` | **PTRSUB** | `(unique, 0x10000ba7, 4)` | `(const, 0x0, 4), (const, 0xa00000, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c35e8` | **CAST** | `(unique, 0x10000bdf, 4)` | `(unique, 0x10000ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7c35f0` | **FLOAT_LESS** | `(unique, 0xcd800, 1)` | `(register, 0x1240, 4), (const, 0x7d000000, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x7c35f8` | **FLOAT_LESSEQUAL** | `(unique, 0xd1000, 1)` | `(unique, 0x10000be3, 4), (register, 0x1280, 4)` | Floating-point less-than-or-equal |
| 75 | `0x7c35f8` | **PTRSUB** | `(unique, 0x10000bab, 4)` | `(const, 0x0, 4), (const, 0xa00000, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7c35f8` | **CAST** | `(unique, 0x10000be3, 4)` | `(unique, 0x10000bab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7c3600` | **FLOAT_LESS** | `(unique, 0xcd800, 1)` | `(register, 0x12c0, 4), (const, 0x7d000000, 4)` | Floating-point less-than |
| | | | | | |
| 78 | `0x7c3608` | **BOOL_AND** | `(unique, 0x10000328, 1)` | `(unique, 0xd1000, 1), (unique, 0xcd800, 1)` | Boolean AND |
| | | | | | |
| 79 | `0x7c360b` | **BOOL_AND** | `(unique, 0x1000030a, 1)` | `(unique, 0xcd800, 1), (unique, 0xd1000, 1)` | Boolean AND |
| | | | | | |
| 80 | `0x7c360e` | **INT_2COMP** | `(register, 0x1200, 4)` | `(unique, 0x10000333, 4)` | Two's complement negation (unary minus) |
| 81 | `0x7c360e` | **INT_ZEXT** | `(register, 0x1200, 16)` | `(register, 0x1200, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7c360e` | **BOOL_AND** | `(unique, 0x10000332, 1)` | `(unique, 0x10000328, 1), (unique, 0x1000030a, 1)` | Boolean AND |
| 83 | `0x7c360e` | **INT_ZEXT** | `(unique, 0x10000333, 4)` | `(unique, 0x10000332, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x7c3611` | **CALLOTHER** | `(register, 0x0, 4)` | `(const, 0x7d, 4), (register, 0x10, 4), (register, 0x1200,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 85 | `0x7c3614` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x7c3614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7c3619` | **CBRANCH** | `` | `(ram, 0x7c3710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7c3710` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 89 | `0x7c3710` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 90 | `0x7c3712` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 91 | `0x7c3712` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 92 | `0x7c3714` | **CALLOTHER** | `` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 93 | `0x7c3734` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |