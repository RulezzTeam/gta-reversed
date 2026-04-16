# P-code Listing: `FUN_00412aa0`

> **Function:** `FUN_00412aa0` | **Entry:** `0x412aa0` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x412aa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x412aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x412aab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x412aab` | **FLOAT_SUB** | `(unique, 0x1000000d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x412ab1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x412ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x412ab5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x412ab5` | **FLOAT_SUB** | `(unique, 0x10000229, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8 | `0x412ab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x412ab8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x412ab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x412abb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x412abb` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x412abb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x412ac0` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x412ac4` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x1000000d, 4), (unique, 0x1000000d, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x412ac6` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000025, 4), (unique, 0x100001d1, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x412aca` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000229, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x412acc` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001d9, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x412ad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x412ad4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 21 | `0x412ad4` | **FLOAT_SUB** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x412ada` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x412ada` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x412add` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x412add` | **FLOAT_SUB** | `(unique, 0x10000285, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x412add` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x412ae4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x412ae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x412ae7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x412ae7` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x412ae7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x412aee` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x412af4` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000229, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x412af6` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x10000259, 4), (unique, 0x100001a1, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x412afc` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000000d, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x412afe` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000199, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x412b00` | **FLOAT_NEG** | `(unique, 0x10000065, 4)` | `(unique, 0x1000005d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x412b08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x412b08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x412b0d` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000065, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x412b13` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x1000024d, 4), (unique, 0x1000024d, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x412b1b` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000285, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x412b1f` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x412b25` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000279, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x412b29` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x412b2d` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x412b2f` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000105, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x412b31` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000101, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x412b35` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000f5, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x412b39` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000f1, 4)` | Test whether floating-point value is NaN |
| 51 | `0x412b39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Floating-point less-than |
| 52 | `0x412b39` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 53 | `0x412b39` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x412b39` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 55 | `0x412b39` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x412b39` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 57 | `0x412b39` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 58 | `0x412b39` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x412b39` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 60 | `0x412b39` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 61 | `0x412b3f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003fe, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x412b3f` | **CAST** | `(unique, 0x100003fe, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x412b41` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 64 | `0x412b44` | **CBRANCH** | `` | `(ram, 0x412b52, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x412b4a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x412b4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x412b51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x412b51` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x412b54` | **FLOAT_NEG** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000065, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 70 | `0x412b58` | **FLOAT_SQRT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000f1, 4)` | Floating-point square root |
| | | | | | |
| 71 | `0x412b5a` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000d1, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x412b5c` | **FLOAT_DIV** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100001e5, 4)` | Floating-point division |
| | | | | | |
| 73 | `0x412b64` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c5, 4)` | Test whether floating-point value is NaN |
| 74 | `0x412b64` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Floating-point less-than |
| 75 | `0x412b64` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 76 | `0x412b64` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x412b64` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 78 | `0x412b64` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x412b64` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 80 | `0x412b64` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 81 | `0x412b64` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x412b64` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 83 | `0x412b64` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 84 | `0x412b6a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000400, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x412b6a` | **CAST** | `(unique, 0x10000400, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x412b6f` | **CBRANCH** | `` | `(ram, 0x412b4a, 1), (unique, 0x1000038d, 1)` | Conditional branch based on boolean condition |
| 87 | `0x412b6f` | **BOOL_NEGATE** | `(unique, 0x1000038d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 88 | `0x412b75` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c5, 4)` | Test whether floating-point value is NaN |
| 89 | `0x412b75` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c5, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 90 | `0x412b75` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c5, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 91 | `0x412b75` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000038b, 2), (const, 0x8, 4)` | Left bit shift |
| 92 | `0x412b75` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x412b75` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 94 | `0x412b75` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 95 | `0x412b75` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x412b75` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 97 | `0x412b75` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 98 | `0x412b75` | **INT_ZEXT** | `(unique, 0x1000038b, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x412b7b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000402, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x412b7b` | **CAST** | `(unique, 0x10000402, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x412b7d` | **INT_NOTEQUAL** | `(unique, 0x10000384, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x412b80` | **CBRANCH** | `` | `(ram, 0x412b4a, 1), (unique, 0x1000038e, 1)` | Conditional branch based on boolean condition |
| 103 | `0x412b80` | **BOOL_OR** | `(unique, 0x1000038e, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000384, 1)` | Boolean OR |
| | | | | | |
| 104 | `0x412b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 105 | `0x412b8a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000c5, 4)` | Test whether floating-point value is NaN |
| 106 | `0x412b8a` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 107 | `0x412b8a` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 108 | `0x412b8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 109 | `0x412b8a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 110 | `0x412b8a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x412b8a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 112 | `0x412b8a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x412b8a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 114 | `0x412b8a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 115 | `0x412b8a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x412b8a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 117 | `0x412b8a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 118 | `0x412b8c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000404, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x412b8c` | **CAST** | `(unique, 0x10000404, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x412b91` | **CBRANCH** | `` | `(ram, 0x412b4a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x412b93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x412b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x412b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 124 | `0x412b96` | **FLOAT_SUB** | `(unique, 0x100002b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x412b98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x412b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x412b9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x412b9b` | **FLOAT_SUB** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x412b9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x412b9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x412b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x412ba1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x412ba1` | **FLOAT_SUB** | `(unique, 0x10000315, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x412ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x412baa` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x412bb2` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x412bba` | **FLOAT_MULT** | `(unique, 0x10000321, 4)` | `(unique, 0x10000315, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x412bc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 139 | `0x412bc2` | **FLOAT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x100002c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x412bca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x412bca` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x100002ed, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 142 | `0x412bca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x412bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x412bd1` | **FLOAT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000321, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 145 | `0x412bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x412be0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 147 | `0x412be0` | **FLOAT_SUB** | `(unique, 0x10000355, 4)` | `(unique, 0x10000349, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x412bea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x412bea` | **FLOAT_SUB** | `(unique, 0x10000361, 4)` | `(unique, 0x10000301, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 150 | `0x412bea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x412bf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x412bf5` | **FLOAT_SUB** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000339, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 153 | `0x412bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x412bfc` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 155 | `0x412bfc` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x412c0b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000349, 4)` | Store value to memory address |
| 157 | `0x412c0b` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x412c11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 159 | `0x412c11` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x412c11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x412c18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 162 | `0x412c18` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x412c18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x412c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x412c22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 166 | `0x412c22` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x412c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 168 | `0x412c28` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x412c28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x412c2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 171 | `0x412c2f` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x412c2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x412c32` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000406, 4), (const, 0x23, 4)` | Integer addition |
| 174 | `0x412c32` | **CAST** | `(unique, 0x10000406, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 175 | `0x412c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x412c35` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x412c38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000040e, 4)` | Load value from memory address |
| 178 | `0x412c38` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x412c3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 180 | `0x412c3b` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x412c3e` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x10000412, 4), (const, 0x12, 4)` | Integer addition |
| 182 | `0x412c3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x412c3e` | **CAST** | `(unique, 0x10000412, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 184 | `0x412c3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x412c41` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000041a, 4), (const, 0x25, 4)` | Integer addition |
| 186 | `0x412c41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 187 | `0x412c41` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x412c41` | **CAST** | `(unique, 0x1000041a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 189 | `0x412c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x412c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000422, 4), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x412c46` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x412c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x412c46` | **CAST** | `(unique, 0x10000422, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x412c49` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x21, 4)` | Integer addition |
| 195 | `0x412c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x412c49` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x412c49` | **CAST** | `(unique, 0x10000426, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 198 | `0x412c49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x412c50` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000c5, 4)` | Store value to memory address |
| 200 | `0x412c50` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x412c57` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9655d0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 202 | `0x412c5b` | **COPY** | `(ram, 0x9655d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x412c60` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100003fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 204 | `0x412c60` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 205 | `0x412c60` | **INT_RIGHT** | `(unique, 0x100003fa, 4)` | `(unique, 0x1000042e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x412c60` | **CAST** | `(unique, 0x1000042e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x412c66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 208 | `0x412c66` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |