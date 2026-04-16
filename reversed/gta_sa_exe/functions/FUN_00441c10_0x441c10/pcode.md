# P-code Listing: `FUN_00441c10`

> **Function:** `FUN_00441c10` | **Entry:** `0x441c10` | **Total ops:** 144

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined3 | undefined3 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441c13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x441c1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x441c1a` | **INDIRECT** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x441c1a` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x441c1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x441c1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x441c1f` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x441c1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x441c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x441c22` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 10 | `0x441c22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 11 | `0x441c22` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x446d8000, 4)` | Floating-point equality comparison |
| 12 | `0x441c22` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000d8, 2), (const, 0x8, 4)` | Left bit shift |
| 13 | `0x441c22` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x441c22` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 15 | `0x441c22` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 16 | `0x441c22` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x441c22` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 18 | `0x441c22` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 19 | `0x441c22` | **INT_ZEXT** | `(unique, 0x100000d8, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x441c28` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x441c2b` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000105, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x441c2b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 23 | `0x441c2b` | **INT_RIGHT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000119, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x441c2b` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x441c2d` | **INT_NOTEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x441c30` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 27 | `0x441c30` | **BOOL_OR** | `(unique, 0x100000de, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000a5, 1)` | Boolean OR |
| | | | | | |
| 28 | `0x441c36` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x441c36` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x969175, 1)` | Concatenate two values into a larger one |
| 30 | `0x441c36` | **INT_RIGHT** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x441c3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969175, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x441c3d` | **CBRANCH** | `` | `(ram, 0x441ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x441c43` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0xb72958, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 34 | `0x441c48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72958, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x441c4a` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x441c57` | **CALL** | `` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 37 | `0x441c57` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x441c57` | **INDIRECT** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x441c57` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x441c57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x441c57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x441c69` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4), (const, 0x10, 4)` | Left bit shift |
| 43 | `0x441c69` | **INT_ZEXT** | `(unique, 0x100000e2, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x441c6e` | **CBRANCH** | `` | `(ram, 0x441ca3, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 45 | `0x441c6e` | **FLOAT_LESS** | `(unique, 0x100000e6, 1)` | `(const, 0x44ca8000, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x441c74` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45308000, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x441c7a` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000e9, 4), (const, 0x10, 4)` | Left bit shift |
| 48 | `0x441c7a` | **INT_ZEXT** | `(unique, 0x100000e9, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x441c7f` | **CBRANCH** | `` | `(ram, 0x441ca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x441c8b` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4), (const, 0x10, 4)` | Left bit shift |
| 51 | `0x441c8b` | **INT_ZEXT** | `(unique, 0x100000ee, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x441c90` | **CBRANCH** | `` | `(ram, 0x441ca3, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 53 | `0x441c90` | **FLOAT_LESS** | `(unique, 0x100000f2, 1)` | `(const, 0xc5082000, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x441c96` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffec, 4)` | Test whether floating-point value is NaN |
| 55 | `0x441c96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4856000, 4)` | Floating-point less-than |
| 56 | `0x441c96` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4856000, 4)` | Floating-point equality comparison |
| 57 | `0x441c96` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x441c96` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 59 | `0x441c96` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x441c96` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 61 | `0x441c96` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 62 | `0x441c96` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x441c96` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 64 | `0x441c96` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 65 | `0x441c9c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x441ca1` | **CBRANCH** | `` | `(ram, 0x441ce7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x441ca3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x441ca7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffe8, 4)` | Test whether floating-point value is NaN |
| 69 | `0x441ca7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x431d0000, 4)` | Floating-point less-than |
| 70 | `0x441ca7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x431d0000, 4)` | Floating-point equality comparison |
| 71 | `0x441ca7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000da, 2), (const, 0x8, 4)` | Left bit shift |
| 72 | `0x441ca7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x441ca7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 74 | `0x441ca7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 75 | `0x441ca7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x441ca7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 77 | `0x441ca7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 78 | `0x441ca7` | **INT_ZEXT** | `(unique, 0x100000da, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 79 | `0x441cad` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x441cad` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 81 | `0x441cad` | **INT_RIGHT** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x441caf` | **INT_EQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x441cb2` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 84 | `0x441cb2` | **BOOL_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f6, 1), (unique, 0x100000c1, 1)` | Boolean AND |
| 85 | `0x441cb2` | **BOOL_NEGATE** | `(unique, 0x100000f6, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 86 | `0x441cb8` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffe8, 4)` | Test whether floating-point value is NaN |
| 87 | `0x441cb8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44cbc000, 4)` | Floating-point less-than |
| 88 | `0x441cb8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44cbc000, 4)` | Floating-point equality comparison |
| 89 | `0x441cb8` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x441cb8` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 91 | `0x441cb8` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x441cb8` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 93 | `0x441cb8` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 94 | `0x441cb8` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x441cb8` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 96 | `0x441cb8` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 97 | `0x441cbe` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x441cc3` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x441cc9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffec, 4)` | Test whether floating-point value is NaN |
| 100 | `0x441cc9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4f3c000, 4)` | Floating-point less-than |
| 101 | `0x441cc9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4f3c000, 4)` | Floating-point equality comparison |
| 102 | `0x441cc9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000dc, 2), (const, 0x8, 4)` | Left bit shift |
| 103 | `0x441cc9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x441cc9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 105 | `0x441cc9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 106 | `0x441cc9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x441cc9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 108 | `0x441cc9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 109 | `0x441cc9` | **INT_ZEXT** | `(unique, 0x100000dc, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x441ccf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 111 | `0x441cd1` | **INT_EQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x441cd4` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 113 | `0x441cd4` | **BOOL_AND** | `(unique, 0x100000f9, 1)` | `(unique, 0x100000fa, 1), (unique, 0x100000cd, 1)` | Boolean AND |
| 114 | `0x441cd4` | **BOOL_NEGATE** | `(unique, 0x100000fa, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 115 | `0x441cda` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffec, 4)` | Test whether floating-point value is NaN |
| 116 | `0x441cda` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4950000, 4)` | Floating-point less-than |
| 117 | `0x441cda` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4950000, 4)` | Floating-point equality comparison |
| 118 | `0x441cda` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x441cda` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 120 | `0x441cda` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x441cda` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 122 | `0x441cda` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 123 | `0x441cda` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x441cda` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 125 | `0x441cda` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 126 | `0x441ce0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 127 | `0x441ce5` | **CBRANCH** | `` | `(ram, 0x441ced, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x441ce7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x441ce7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 130 | `0x441ce7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x441ce7` | **MULTIEQUAL** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1), (ram, 0x969175, 1), (ram, 0x969175, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x441ce7` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x441ce7` | **INT_RIGHT** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x441cec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x441cec` | **COPY** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1)` | Direct copy/assignment of a value |
| 136 | `0x441cec` | **COPY** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x441ced` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 138 | `0x441ced` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x441ced` | **MULTIEQUAL** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1), (ram, 0x969175, 1), (ram, 0x969175, 1...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x441ced` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x441cf2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x441cf2` | **COPY** | `(ram, 0x969175, 1)` | `(ram, 0x969175, 1)` | Direct copy/assignment of a value |
| 143 | `0x441cf2` | **COPY** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |