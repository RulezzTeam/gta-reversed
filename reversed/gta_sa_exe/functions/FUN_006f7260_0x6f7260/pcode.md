# P-code Listing: `FUN_006f7260`

> **Function:** `FUN_006f7260` | **Entry:** `0x6f7260` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f5f00` | `0x6f5f00` | — | [method.md](../FUN_006f5f00_0x6f5f00/method.md) | No |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| uint3 | uint3 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7260` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6f7265` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x5d0, 4)` | Integer addition |
| 2 | `0x6f7265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6f7265` | **CAST** | `(unique, 0x10000093, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x6f7265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6f726b` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6f726d` | **CBRANCH** | `` | `(ram, 0x6f727c, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6f726d` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6f726d` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6f726d` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f726d` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000087, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f726d` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f726d` | **CAST** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6f7272` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000005d, 4), (const, 0x5d0, 4)` | Integer addition |
| 14 | `0x6f7272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6f7272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6f727a` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 17 | `0x6f727a` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000005d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6f727c` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000062, 4), (const, 0x5a8, 4)` | Integer addition |
| 19 | `0x6f727c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6f727c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6f7282` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000062, 4), (const, 0x5b8, 4)` | Integer addition |
| 22 | `0x6f7282` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x6f7282` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6f7289` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x6f7299` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x6f729f` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x6f72a5` | **CALL** | `` | `(ram, 0x6f5f00, 8), (register, 0x0, 1), (unique, 0x17200,...` | Direct function call |
| 28 | `0x6f72a5` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f72a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6f72b1` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x8d48f8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f72b1` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3, 4)` | Integer multiplication |
| 32 | `0x6f72b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6f72b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (unique, 0x6f00, 4)` | Direct function call |
| 34 | `0x6f72b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6f72c2` | **INT2FLOAT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6f72cf` | **CALL** | `(unique, 0x100000ab, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 37 | `0x6f72cf` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f72cf` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000033, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f72cf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6f72d4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 41 | `0x6f72d4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 42 | `0x6f72dd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 43 | `0x6f72dd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 44 | `0x6f72dd` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 45 | `0x6f72dd` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 46 | `0x6f72dd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 47 | `0x6f72dd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 48 | `0x6f72dd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000059, 2), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x6f72dd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6f72dd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 51 | `0x6f72dd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 52 | `0x6f72dd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x6f72dd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 54 | `0x6f72dd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 55 | `0x6f72dd` | **INT_ZEXT** | `(unique, 0x10000059, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x6f72e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x6f72e6` | **CBRANCH** | `` | `(ram, 0x6f72ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f72e6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x6f72e6` | **INT_RIGHT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x6f72e8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x6f72eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x6f72ec` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4), (const, 0x8, 4)` | Left bit shift |
| 63 | `0x6f72ec` | **INT_ZEXT** | `(unique, 0x10000043, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x6f72ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |