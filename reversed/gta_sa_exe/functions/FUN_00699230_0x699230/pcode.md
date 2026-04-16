# P-code Listing: `FUN_00699230`

> **Function:** `FUN_00699230` | **Entry:** `0x699230` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x699235` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69923c` | **CALL** | `(unique, 0x1000011d, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x69923c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x699248` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x699251` | **CALL** | `(unique, 0x10000121, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 5 | `0x699251` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x699256` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x699258` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x699258` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x69925a` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x69925a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x69925a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x69925a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x69925e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x69925e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x699262` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x699262` | **FLOAT_SUB** | `(unique, 0x100000be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x699262` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x699265` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x699265` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x699268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x699268` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x699268` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x69926f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x69926f` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x69926f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x699272` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x699272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x699272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x699277` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x69927c` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000be, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x69927e` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x100000aa, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x699282` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x699284` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x699286` | **FLOAT_SQRT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000052, 4)` | Floating-point square root |
| | | | | | |
| 35 | `0x69928e` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 36 | `0x69928e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x69928e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x699291` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x699297` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000072, 4)` | Test whether floating-point value is NaN |
| 40 | `0x699297` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000005a, 4)` | Test whether floating-point value is NaN |
| 41 | `0x699297` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 42 | `0x699297` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (unique, 0x1000005a, 4)` | Floating-point less-than |
| 43 | `0x699297` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000072, 4), (unique, 0x1000005a, 4)` | Floating-point equality comparison |
| 44 | `0x699297` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000f0, 2), (const, 0x8, 4)` | Left bit shift |
| 45 | `0x699297` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x699297` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 47 | `0x699297` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 48 | `0x699297` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x699297` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 50 | `0x699297` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 51 | `0x699297` | **INT_ZEXT** | `(unique, 0x100000f0, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x699299` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000115, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x699299` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 54 | `0x699299` | **INT_RIGHT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000131, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x699299` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x69929b` | **INT_EQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x69929e` | **CBRANCH** | `` | `(ram, 0x6992a6, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 58 | `0x69929e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x69929e` | **BOOL_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f3, 1), (unique, 0x100000e9, 1)` | Boolean AND |
| 60 | `0x69929e` | **BOOL_NEGATE** | `(unique, 0x100000f3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 61 | `0x69929e` | **INT_RIGHT** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 62 | `0x6992a0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x6992a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x6992a6` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000de, 4), (const, 0x8, 4)` | Left bit shift |
| 65 | `0x6992a6` | **INT_ZEXT** | `(unique, 0x100000de, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x6992ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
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
| **RETURN** | Return from current function |