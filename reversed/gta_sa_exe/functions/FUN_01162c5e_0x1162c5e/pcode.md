# P-code Listing: `FUN_01162c5e`

> **Function:** `FUN_01162c5e` | **Entry:** `0x1162c5e` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011624d6` | `0x11624d6` | — | [method.md](../FUN_011624d6_0x11624d6/method.md) | No |
| `?` | `(const, 0x60, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1162c11` | **INT2FLOAT** | `(unique, 0xc2300, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1 | `0x1162c11` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 2 | `0x1162c11` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xc2300, 10)` | Test whether floating-point value is NaN |
| 3 | `0x1162c11` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 4 | `0x1162c11` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point less-than |
| 5 | `0x1162c11` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point equality comparison |
| 6 | `0x1162c11` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x1162c11` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 8 | `0x1162c11` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x1162c11` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 10 | `0x1162c11` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 11 | `0x1162c11` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x1162c11` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 13 | `0x1162c11` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 14 | `0x1162c13` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x14, 4), (const, 0xffffff60, 4)` | Integer addition |
| 15 | `0x1162c13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x10a2...` | Store value to memory address |
| 16 | `0x1162c13` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1162c13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1162c1b` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x14, 4), (const, 0xffffff61, 4)` | Integer addition |
| 19 | `0x1162c1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x1162c1b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x1162c1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x1162c1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1162c22` | **CBRANCH** | `` | `(ram, 0x1162c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1162c32` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 5)` | Return from current function |
| 25 | `0x1162c32` | **PIECE** | `(VARIABLE, 0x0, 5)` | `(register, 0x8, 1), (stack, 0x0, 4)` | Concatenate two values into a larger one |
| 26 | `0x1162c32` | **COPY** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1162c33` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x14, 4), (const, 0xffffff70, 4)` | Integer addition |
| 28 | `0x1162c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 29 | `0x1162c33` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1162c33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1162c3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11624d6, 8)` | Direct function call |
| 32 | `0x1162c3a` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 5)` | Return from current function |
| 33 | `0x1162c3a` | **INDIRECT** | `(register, 0x8, 1)` | `(const, 0x0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1162c3a` | **PIECE** | `(VARIABLE, 0x0, 5)` | `(register, 0x8, 1), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 35 | `0x1162c3a` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1162c3a` | **COPY** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1162c60` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 38 | `0x1162c68` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(ram, 0x14cb28e, 10)` | Test whether floating-point value is NaN |
| 39 | `0x1162c68` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 40 | `0x1162c68` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 41 | `0x1162c68` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x14cb28e, 10), (register, 0x1100, 10)` | Floating-point less-than |
| 42 | `0x1162c68` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x14cb28e, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| 43 | `0x1162c68` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x1162c68` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 45 | `0x1162c68` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x1162c68` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 47 | `0x1162c68` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 48 | `0x1162c68` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x1162c68` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 50 | `0x1162c68` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 51 | `0x1162c6a` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x14, 4), (const, 0xffffff60, 4)` | Integer addition |
| 52 | `0x1162c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x10a2...` | Store value to memory address |
| 53 | `0x1162c6a` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1162c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1162c72` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x14, 4), (const, 0xffffff61, 4)` | Integer addition |
| 56 | `0x1162c72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x1162c72` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Bitwise AND |
| 58 | `0x1162c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x1162c72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1162c79` | **CBRANCH** | `` | `(ram, 0x1162c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1162c7d` | **ROUND** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 62 | `0x1162c7f` | **INT2FLOAT** | `(unique, 0xc2300, 10)` | `(const, 0x0, 4)` | P-code operation |
| 63 | `0x1162c7f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 64 | `0x1162c7f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xc2300, 10)` | Test whether floating-point value is NaN |
| 65 | `0x1162c7f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 66 | `0x1162c7f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point less-than |
| 67 | `0x1162c7f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point equality comparison |
| 68 | `0x1162c7f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x1162c7f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 70 | `0x1162c7f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x1162c7f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 72 | `0x1162c7f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 73 | `0x1162c7f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x1162c7f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 75 | `0x1162c7f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 76 | `0x1162c81` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x14, 4), (const, 0xffffff60, 4)` | Integer addition |
| 77 | `0x1162c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x10a2...` | Store value to memory address |
| 78 | `0x1162c81` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1162c81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1162c89` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x14, 4), (const, 0xffffff61, 4)` | Integer addition |
| 81 | `0x1162c89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x1162c89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1162c91` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x1162c93` | **INT2FLOAT** | `(unique, 0xc2300, 10)` | `(const, 0x0, 4)` | P-code operation |
| 85 | `0x1162c93` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 86 | `0x1162c93` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xc2300, 10)` | Test whether floating-point value is NaN |
| 87 | `0x1162c93` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 88 | `0x1162c93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point less-than |
| 89 | `0x1162c93` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xc2300, 10)` | Floating-point equality comparison |
| 90 | `0x1162c93` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x1162c93` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 92 | `0x1162c93` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x1162c93` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 94 | `0x1162c93` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 95 | `0x1162c93` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x1162c93` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 97 | `0x1162c93` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 98 | `0x1162c95` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x14, 4), (const, 0xffffff60, 4)` | Integer addition |
| 99 | `0x1162c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x10a2...` | Store value to memory address |
| 100 | `0x1162c95` | **INDIRECT** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1162c95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x1162c9c` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 103 | `0x1162c9e` | **CALLOTHER** | `` | `(const, 0x60, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 104 | `0x1162ca0` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 5)` | Return from current function |
| 105 | `0x1162ca0` | **PIECE** | `(VARIABLE, 0x0, 5)` | `(unique, 0x17000, 1), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 106 | `0x1162ca0` | **COPY** | `(ram, 0x14cb28e, 10)` | `(ram, 0x14cb28e, 10)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **FLOAT_ABS** | Floating-point absolute value |
| **ROUND** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |