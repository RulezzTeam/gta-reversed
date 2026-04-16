# P-code Listing: `FUN_006d84d0`

> **Function:** `FUN_006d84d0` | **Entry:** `0x6d84d0` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d84d6` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6d84d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d84d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d84d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6d84db` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x6d84db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d84de` | **CBRANCH** | `` | `(ram, 0x6d84e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d84e0` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x6d84e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6d84e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x6d84e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6d84e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x6d84e9` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6d84eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 14 | `0x6d84f2` | **CBRANCH** | `` | `(ram, 0x6d84f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6d84f4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 16 | `0x6d84f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6d84f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6d84fd` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x6d84fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6d84fd` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x6d84fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6d8504` | **CBRANCH** | `` | `(ram, 0x6d850b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d8506` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6d8509` | **BRANCH** | `` | `(ram, 0x6d850e, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x6d850b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 26 | `0x6d850e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x6d8514` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x6d8514` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6d8514` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x6d8514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6d851b` | **CALL** | `(unique, 0x1000025d, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 32 | `0x6d851b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6d8520` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x6d8520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6d8520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d8527` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6d8527` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000029, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 38 | `0x6d8527` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x6d8531` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6d8531` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000001d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x6d8531` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6d8534` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x6d853a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x6d853a` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6d853c` | **FLOAT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000041, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x6d853e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x6d8540` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x6d8546` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000004d, 4)` | Test whether floating-point value is NaN |
| 49 | `0x6d8546` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000008d, 4)` | Test whether floating-point value is NaN |
| 50 | `0x6d8546` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 51 | `0x6d8546` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004d, 4), (unique, 0x1000008d, 4)` | Floating-point less-than |
| 52 | `0x6d8546` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004d, 4), (unique, 0x1000008d, 4)` | Floating-point equality comparison |
| 53 | `0x6d8546` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6d8546` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 55 | `0x6d8546` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6d8546` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 57 | `0x6d8546` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 58 | `0x6d8546` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6d8546` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 60 | `0x6d8546` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 61 | `0x6d8548` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000265, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6d8548` | **CAST** | `(unique, 0x10000265, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6d854d` | **CBRANCH** | `` | `(ram, 0x6d85c9, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d854d` | **BOOL_NEGATE** | `(unique, 0x10000207, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 65 | `0x6d8553` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6d8553` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x6d8553` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6d8558` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000004d, 4)` | Test whether floating-point value is NaN |
| 69 | `0x6d8558` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000079, 4)` | Test whether floating-point value is NaN |
| 70 | `0x6d8558` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 71 | `0x6d8558` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004d, 4), (unique, 0x10000079, 4)` | Floating-point less-than |
| 72 | `0x6d8558` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004d, 4), (unique, 0x10000079, 4)` | Floating-point equality comparison |
| 73 | `0x6d8558` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001ff, 2), (const, 0x8, 4)` | Left bit shift |
| 74 | `0x6d8558` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x6d8558` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 76 | `0x6d8558` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 77 | `0x6d8558` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6d8558` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 79 | `0x6d8558` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 80 | `0x6d8558` | **INT_ZEXT** | `(unique, 0x100001ff, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x6d855a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000267, 2)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6d855a` | **CAST** | `(unique, 0x10000267, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6d855c` | **INT_NOTEQUAL** | `(unique, 0x100001dc, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x6d855f` | **CBRANCH** | `` | `(ram, 0x6d85cb, 1), (unique, 0x10000240, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d855f` | **BOOL_OR** | `(unique, 0x10000240, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001dc, 1)` | Boolean OR |
| | | | | | |
| 86 | `0x6d8565` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6d8565` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x10000029, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x6d8565` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6d856c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6d856c` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x1000001d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x6d856c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6d856f` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x1000012d, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x6d8575` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6d8575` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 95 | `0x6d8575` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6d8578` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000121, 4), (unique, 0x100000c9, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x6d857a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6d857a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6d857d` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x6d8583` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000d5, 4)` | Test whether floating-point value is NaN |
| 101 | `0x6d8583` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000115, 4)` | Test whether floating-point value is NaN |
| 102 | `0x6d8583` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 103 | `0x6d8583` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d5, 4), (unique, 0x10000115, 4)` | Floating-point less-than |
| 104 | `0x6d8583` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d5, 4), (unique, 0x10000115, 4)` | Floating-point equality comparison |
| 105 | `0x6d8583` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x6d8583` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 107 | `0x6d8583` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x6d8583` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 109 | `0x6d8583` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 110 | `0x6d8583` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x6d8583` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 112 | `0x6d8583` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 113 | `0x6d8585` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000269, 2)` | Zero-extend integer to a larger bit-width |
| 114 | `0x6d8585` | **CAST** | `(unique, 0x10000269, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6d858a` | **CBRANCH** | `` | `(ram, 0x6d85c9, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6d858a` | **BOOL_NEGATE** | `(unique, 0x10000208, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 117 | `0x6d8590` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6d8590` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 119 | `0x6d8590` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6d8595` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000d5, 4)` | Test whether floating-point value is NaN |
| 121 | `0x6d8595` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000101, 4)` | Test whether floating-point value is NaN |
| 122 | `0x6d8595` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 123 | `0x6d8595` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d5, 4), (unique, 0x10000101, 4)` | Floating-point less-than |
| 124 | `0x6d8595` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d5, 4), (unique, 0x10000101, 4)` | Floating-point equality comparison |
| 125 | `0x6d8595` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000201, 2), (const, 0x8, 4)` | Left bit shift |
| 126 | `0x6d8595` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6d8595` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 128 | `0x6d8595` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 129 | `0x6d8595` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x6d8595` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 131 | `0x6d8595` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 132 | `0x6d8595` | **INT_ZEXT** | `(unique, 0x10000201, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x6d8597` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000026b, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6d8597` | **CAST** | `(unique, 0x1000026b, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6d8599` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x6d859c` | **CBRANCH** | `` | `(ram, 0x6d85cb, 1), (unique, 0x10000243, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6d859c` | **BOOL_OR** | `(unique, 0x10000243, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001e8, 1)` | Boolean OR |
| | | | | | |
| 138 | `0x6d85a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6d85a2` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000029, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x6d85a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6d85a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6d85a9` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x1000001d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 143 | `0x6d85a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x6d85ac` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000149, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x6d85b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6d85b2` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 147 | `0x6d85b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x6d85b5` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000151, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x6d85b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6d85b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x6d85ba` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x6d85c0` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000015d, 4)` | Test whether floating-point value is NaN |
| 153 | `0x6d85c0` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000019d, 4)` | Test whether floating-point value is NaN |
| 154 | `0x6d85c0` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 155 | `0x6d85c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (unique, 0x1000019d, 4)` | Floating-point less-than |
| 156 | `0x6d85c0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015d, 4), (unique, 0x1000019d, 4)` | Floating-point equality comparison |
| 157 | `0x6d85c0` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x6d85c0` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 159 | `0x6d85c0` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x6d85c0` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 161 | `0x6d85c0` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 162 | `0x6d85c0` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x6d85c0` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 164 | `0x6d85c0` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 165 | `0x6d85c2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000026d, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x6d85c2` | **CAST** | `(unique, 0x1000026d, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x6d85c4` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 168 | `0x6d85c7` | **CBRANCH** | `` | `(ram, 0x6d85d3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6d85cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x6d85cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x6d85d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 172 | `0x6d85d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x6d85d7` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 174 | `0x6d85d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x6d85dc` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000015d, 4)` | Test whether floating-point value is NaN |
| 176 | `0x6d85dc` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000189, 4)` | Test whether floating-point value is NaN |
| 177 | `0x6d85dc` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 178 | `0x6d85dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (unique, 0x10000189, 4)` | Floating-point less-than |
| 179 | `0x6d85dc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015d, 4), (unique, 0x10000189, 4)` | Floating-point equality comparison |
| 180 | `0x6d85dc` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000203, 2), (const, 0x8, 4)` | Left bit shift |
| 181 | `0x6d85dc` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x6d85dc` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 183 | `0x6d85dc` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 184 | `0x6d85dc` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x6d85dc` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 186 | `0x6d85dc` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 187 | `0x6d85dc` | **INT_ZEXT** | `(unique, 0x10000203, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 188 | `0x6d85de` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 189 | `0x6d85e0` | **INT_NOTEQUAL** | `(unique, 0x100001f4, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x6d85e3` | **CBRANCH** | `` | `(ram, 0x6d85cb, 1), (unique, 0x10000209, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6d85e3` | **BOOL_OR** | `(unique, 0x10000209, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001f4, 1)` | Boolean OR |
| | | | | | |
| 192 | `0x6d85e5` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x10000246, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x6d85e5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 194 | `0x6d85e5` | **SUBPIECE** | `(unique, 0x10000246, 1)` | `(unique, 0x10000247, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x6d85e5` | **INT_RIGHT** | `(unique, 0x10000247, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x6d85ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |