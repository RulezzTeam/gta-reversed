# P-code Listing: `FUN_00420c40`

> **Function:** `FUN_00420c40` | **Entry:** `0x420c40` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420c47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x420c47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x420c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x420c58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x420c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x420c5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x420c66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x420c6f` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 8 | `0x420c6f` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x420c6f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x420c6f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x420c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x420c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x420c6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x420c78` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x420c7f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000014d, 4)` | Test whether floating-point value is NaN |
| 16 | `0x420c7f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0xc3efa0, 4)` | Test whether floating-point value is NaN |
| 17 | `0x420c7f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 18 | `0x420c7f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014d, 4), (ram, 0xc3efa0, 4)` | Floating-point less-than |
| 19 | `0x420c7f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000014d, 4), (ram, 0xc3efa0, 4)` | Floating-point equality comparison |
| 20 | `0x420c7f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x420c7f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 22 | `0x420c7f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x420c7f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 24 | `0x420c7f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 25 | `0x420c7f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x420c7f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 27 | `0x420c7f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 28 | `0x420c85` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x420c8a` | **CBRANCH** | `` | `(ram, 0x420d2d, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 30 | `0x420c8a` | **BOOL_NEGATE** | `(unique, 0x10000159, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 31 | `0x420c94` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x420c98` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000015e, 4)` | Test whether floating-point value is NaN |
| 33 | `0x420c98` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0xc3ef9c, 4)` | Test whether floating-point value is NaN |
| 34 | `0x420c98` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 35 | `0x420c98` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015e, 4), (ram, 0xc3ef9c, 4)` | Floating-point less-than |
| 36 | `0x420c98` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015e, 4), (ram, 0xc3ef9c, 4)` | Floating-point equality comparison |
| 37 | `0x420c98` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000013f, 2), (const, 0x8, 4)` | Left bit shift |
| 38 | `0x420c98` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x420c98` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 40 | `0x420c98` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 41 | `0x420c98` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x420c98` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 43 | `0x420c98` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 44 | `0x420c98` | **INT_ZEXT** | `(unique, 0x1000013f, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x420c9e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x420ca0` | **INT_NOTEQUAL** | `(unique, 0x10000100, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x420ca3` | **CBRANCH** | `` | `(ram, 0x420d2d, 1), (unique, 0x1000016a, 1)` | Conditional branch based on boolean condition |
| 48 | `0x420ca3` | **BOOL_OR** | `(unique, 0x1000016a, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000100, 1)` | Boolean OR |
| | | | | | |
| 49 | `0x420cad` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0xb24, 4)` | Integer addition |
| 50 | `0x420cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x420cad` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x420cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x420cb7` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0xb28, 4)` | Integer addition |
| 54 | `0x420cb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x420cb7` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x420cb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x420cbd` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000035, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x420cbf` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000003d, 4)` | Test whether floating-point value is NaN |
| 59 | `0x420cbf` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 60 | `0x420cbf` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 61 | `0x420cbf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003d, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 62 | `0x420cbf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000003d, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 63 | `0x420cbf` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000141, 2), (const, 0x8, 4)` | Left bit shift |
| 64 | `0x420cbf` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x420cbf` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 66 | `0x420cbf` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 67 | `0x420cbf` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x420cbf` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 69 | `0x420cbf` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 70 | `0x420cbf` | **INT_ZEXT** | `(unique, 0x10000141, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x420cc3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x420cc5` | **INT_NOTEQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x420cc8` | **CBRANCH** | `` | `(ram, 0x420d2d, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 74 | `0x420cc8` | **BOOL_OR** | `(unique, 0x1000016d, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000010c, 1)` | Boolean OR |
| | | | | | |
| 75 | `0x420cce` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0xb30, 4)` | Integer addition |
| 76 | `0x420cce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x420cce` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 78 | `0x420cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x420cd8` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0xb34, 4)` | Integer addition |
| 80 | `0x420cd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x420cd8` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x420cd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x420cde` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x420ce0` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000006d, 4)` | Test whether floating-point value is NaN |
| 85 | `0x420ce0` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 86 | `0x420ce0` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 87 | `0x420ce0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006d, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 88 | `0x420ce0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000006d, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 89 | `0x420ce0` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000143, 2), (const, 0x8, 4)` | Left bit shift |
| 90 | `0x420ce0` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x420ce0` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 92 | `0x420ce0` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 93 | `0x420ce0` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x420ce0` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 95 | `0x420ce0` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 96 | `0x420ce0` | **INT_ZEXT** | `(unique, 0x10000143, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x420ce4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x420ce6` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x420ce9` | **CBRANCH** | `` | `(ram, 0x420d2d, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 100 | `0x420ce9` | **BOOL_OR** | `(unique, 0x10000170, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000118, 1)` | Boolean OR |
| | | | | | |
| 101 | `0x420cef` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0xb44, 4)` | Integer addition |
| 102 | `0x420cef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x420cef` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x420cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x420cf9` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0xb40, 4)` | Integer addition |
| 106 | `0x420cf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x420cf9` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 108 | `0x420cf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x420cff` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000a9, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x420d01` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000009d, 4)` | Test whether floating-point value is NaN |
| 111 | `0x420d01` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 112 | `0x420d01` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 113 | `0x420d01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009d, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 114 | `0x420d01` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009d, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 115 | `0x420d01` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000145, 2), (const, 0x8, 4)` | Left bit shift |
| 116 | `0x420d01` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x420d01` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 118 | `0x420d01` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 119 | `0x420d01` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x420d01` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 121 | `0x420d01` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 122 | `0x420d01` | **INT_ZEXT** | `(unique, 0x10000145, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x420d05` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 124 | `0x420d07` | **INT_NOTEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x420d0a` | **CBRANCH** | `` | `(ram, 0x420d2d, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 126 | `0x420d0a` | **BOOL_OR** | `(unique, 0x10000173, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000124, 1)` | Boolean OR |
| | | | | | |
| 127 | `0x420d10` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0xb50, 4)` | Integer addition |
| 128 | `0x420d10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x420d10` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 130 | `0x420d10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x420d1a` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0xb4c, 4)` | Integer addition |
| 132 | `0x420d1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x420d1a` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 134 | `0x420d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x420d20` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x420d22` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000cd, 4)` | Test whether floating-point value is NaN |
| 137 | `0x420d22` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 138 | `0x420d22` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 139 | `0x420d22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cd, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 140 | `0x420d22` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000cd, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 141 | `0x420d22` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000147, 2), (const, 0x8, 4)` | Left bit shift |
| 142 | `0x420d22` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x420d22` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 144 | `0x420d22` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 145 | `0x420d22` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x420d22` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 147 | `0x420d22` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 148 | `0x420d22` | **INT_ZEXT** | `(unique, 0x10000147, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x420d26` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 150 | `0x420d28` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000130, 1)` | Boolean OR |
| 151 | `0x420d28` | **INT_NOTEQUAL** | `(unique, 0x10000130, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x420d2b` | **CBRANCH** | `` | `(ram, 0x420d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x420d2d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x420d2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x420d33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 156 | `0x420d33` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 157 | `0x420d33` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x420d36` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x420d36` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 160 | `0x420d36` | **INT_RIGHT** | `(unique, 0x10000186, 4)` | `(unique, 0x100001aa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x420d36` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x420d3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 163 | `0x420d3c` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 164 | `0x420d3c` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |