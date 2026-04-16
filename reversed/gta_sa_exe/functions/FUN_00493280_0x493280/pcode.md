# P-code Listing: `FUN_00493280`

> **Function:** `FUN_00493280` | **Entry:** `0x493280` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| uint3 | uint3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x493289` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x49328c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x49328c` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xa94dcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x493292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 4 | `0x493292` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x493294` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x493294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| 7 | `0x493294` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xa94dd0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x493294` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x493297` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x493297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| 11 | `0x493297` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xa94dd4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x493297` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x49329e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x49329e` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xa94dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4932a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4)` | Load value from memory address |
| 16 | `0x4932a8` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4932ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x4932ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000073, 4)` | Load value from memory address |
| 19 | `0x4932ae` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xa94ddc, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4932ae` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4932b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x4932b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000077, 4)` | Load value from memory address |
| 23 | `0x4932b1` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa94de0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4932b1` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4932c6` | **CALL** | `(unique, 0x1000007b, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 26 | `0x4932c6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000007b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4932cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 28 | `0x4932d3` | **CALL** | `(unique, 0x10000085, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 29 | `0x4932d3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000085, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4932dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 31 | `0x4932dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 32 | `0x4932de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x4932de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4)` | Load value from memory address |
| 34 | `0x4932de` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 35 | `0x4932de` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 36 | `0x4932de` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa94dc0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4932de` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4932e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4932e4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 40 | `0x4932e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4932e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 42 | `0x4932e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| 43 | `0x4932e7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 44 | `0x4932e7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 45 | `0x4932e7` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xa94dc4, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4932e7` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4932ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4932ed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 49 | `0x4932ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4932f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x4932f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000097, 4)` | Load value from memory address |
| 52 | `0x4932f0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 53 | `0x4932f0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 54 | `0x4932f0` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xa94dc8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4932f0` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4932f6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4932fa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x4932fc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 59 | `0x493300` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x493302` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 61 | `0x493304` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 62 | `0x493308` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x49330a` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 64 | `0x49330c` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 65 | `0x49330c` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 66 | `0x493310` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x493314` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 68 | `0x493318` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x49331a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 70 | `0x49331e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x493320` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 72 | `0x493322` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 73 | `0x493326` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x493328` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 75 | `0x49332a` | **FLOAT_DIV** | `(register, 0x1140, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 76 | `0x493334` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1140, 10), (register, 0x1140, 10)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x493336` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 78 | `0x49333a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x49333a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x49333e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 81 | `0x493340` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 82 | `0x493340` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1110, 10)` | Test whether floating-point value is NaN |
| 83 | `0x493340` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 84 | `0x493340` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 85 | `0x493340` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 86 | `0x493340` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 87 | `0x493340` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x493340` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 89 | `0x493340` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x493340` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 91 | `0x493340` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 92 | `0x493340` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x493340` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 94 | `0x493340` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 95 | `0x493346` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x493346` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 97 | `0x493346` | **INT_RIGHT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000009b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x493346` | **CAST** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x493348` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x493348` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 101 | `0x493348` | **INT_RIGHT** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 102 | `0x49334c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x49334f` | **CBRANCH** | `` | `(ram, 0x493353, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x493351` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4), (const, 0x8, 4)` | Left bit shift |
| 105 | `0x493351` | **INT_ZEXT** | `(unique, 0x1000002a, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x493353` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x493358` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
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
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |