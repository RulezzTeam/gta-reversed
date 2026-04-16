# P-code Listing: `FUN_0061e200`

> **Function:** `FUN_0061e200` | **Entry:** `0x61e200` | **Total ops:** 328

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e20e` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 1 | `0x61e20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x61e20e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61e215` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x61e217` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x61e219` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x61e21f` | **CBRANCH** | `` | `(ram, 0x61e233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61e21f` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x61e221` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x61e221` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x61e221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61e224` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x61e227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x61e22a` | **CBRANCH** | `` | `(ram, 0x61e233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x61e22e` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 15 | `0x61e22e` | **COPY** | `(unique, 0x10000244, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x61e233` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x61e233` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000023c, 4), (unique, 0x1000023c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x61e235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 19 | `0x61e235` | **INDIRECT** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61e235` | **INDIRECT** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61e235` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x61e23a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x61e23c` | **CBRANCH** | `` | `(ram, 0x61e248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x61e23e` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x61e23e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x61e23e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 27 | `0x61e23e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61e242` | **CBRANCH** | `` | `(ram, 0x61e3d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x61e24b` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 30 | `0x61e24b` | **CBRANCH** | `` | `(ram, 0x61e3d4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x61e251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x61e251` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x61e251` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x61e251` | **MULTIEQUAL** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x61e251` | **MULTIEQUAL** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x61e251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x61e253` | **CBRANCH** | `` | `(ram, 0x61e266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x61e255` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 39 | `0x61e255` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x61e255` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 41 | `0x61e255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x61e255` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x61e25c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x61e25e` | **CBRANCH** | `` | `(ram, 0x61e3c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x61e25e` | **COPY** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x61e266` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x61e26a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x61e271` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 49 | `0x61e271` | **INDIRECT** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61e271` | **INDIRECT** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61e271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x61e278` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 53 | `0x61e278` | **INDIRECT** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61e278` | **INDIRECT** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61e278` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x61e27d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x61e27d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x61e27f` | **CBRANCH** | `` | `(ram, 0x61e3c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x61e285` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x61e285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x61e285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x61e288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x61e28a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 64 | `0x61e28d` | **CBRANCH** | `` | `(ram, 0x61e292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x61e28f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 66 | `0x61e292` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x61e296` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 68 | `0x61e296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x61e296` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 70 | `0x61e296` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 71 | `0x61e296` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 72 | `0x61e296` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 73 | `0x61e296` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 74 | `0x61e296` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000135, 2), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x61e296` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x61e296` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 77 | `0x61e296` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 78 | `0x61e296` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x61e296` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 80 | `0x61e296` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 81 | `0x61e296` | **INT_ZEXT** | `(unique, 0x10000135, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x61e296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x61e299` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000224, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x61e299` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 85 | `0x61e299` | **INT_RIGHT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000260, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x61e299` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x61e29b` | **INT_EQUAL** | `(unique, 0x10000112, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x61e29e` | **CBRANCH** | `` | `(ram, 0x61e3c8, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 89 | `0x61e29e` | **BOOL_AND** | `(unique, 0x10000142, 1)` | `(unique, 0x10000143, 1), (unique, 0x10000112, 1)` | Boolean AND |
| 90 | `0x61e29e` | **BOOL_NEGATE** | `(unique, 0x10000143, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 91 | `0x61e2a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x61e2a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 93 | `0x61e2a9` | **CBRANCH** | `` | `(ram, 0x61e2ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x61e2ab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 95 | `0x61e2ae` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 96 | `0x61e2ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x61e2ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x61e2ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x61e2b1` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x61e2b7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000005f, 4)` | Test whether floating-point value is NaN |
| 101 | `0x61e2b7` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 102 | `0x61e2b7` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 103 | `0x61e2b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005f, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| 104 | `0x61e2b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000005f, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point equality comparison |
| 105 | `0x61e2b7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000137, 2), (const, 0x8, 4)` | Left bit shift |
| 106 | `0x61e2b7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x61e2b7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 108 | `0x61e2b7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 109 | `0x61e2b7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x61e2b7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 111 | `0x61e2b7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 112 | `0x61e2b7` | **INT_ZEXT** | `(unique, 0x10000137, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x61e2bb` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000228, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x61e2bb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 115 | `0x61e2bb` | **INT_RIGHT** | `(unique, 0x10000228, 4)` | `(unique, 0x10000268, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x61e2bb` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x61e2bd` | **INT_EQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x61e2c0` | **CBRANCH** | `` | `(ram, 0x61e3c8, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 119 | `0x61e2c0` | **BOOL_AND** | `(unique, 0x10000146, 1)` | `(unique, 0x10000147, 1), (unique, 0x1000011e, 1)` | Boolean AND |
| 120 | `0x61e2c0` | **BOOL_NEGATE** | `(unique, 0x10000147, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 121 | `0x61e2c6` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x1c, 4), (const, 0x474, 4)` | Integer addition |
| 122 | `0x61e2c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x61e2c6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 124 | `0x61e2c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x61e2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x61e2d0` | **CBRANCH** | `` | `(ram, 0x61e2f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61e2db` | **CALL** | `(unique, 0x10000270, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 128 | `0x61e2db` | **INDIRECT** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x61e2db` | **INDIRECT** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x61e2db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x61e2db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x61e2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x61e2e4` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 134 | `0x61e2e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x61e2e4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 136 | `0x61e2e4` | **INDIRECT** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61e2e4` | **INDIRECT** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61e2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61e2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x61e2e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x61e2ec` | **CBRANCH** | `` | `(ram, 0x61e3c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x61e2f2` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x61e2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x61e2f2` | **MULTIEQUAL** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x61e2f2` | **MULTIEQUAL** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x61e2f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x61e2f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x61e2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x61e2f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x61e2fa` | **CBRANCH** | `` | `(ram, 0x61e2ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x61e2fc` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x61e2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x61e2ff` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x61e2ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x61e2ff` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61e2ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x61e302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x61e304` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 159 | `0x61e304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x61e307` | **CBRANCH** | `` | `(ram, 0x61e30c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x61e309` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x61e309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x61e30c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 164 | `0x61e30c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x61e30e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 166 | `0x61e30e` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x61e310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x61e310` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x61e313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x61e313` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 171 | `0x61e313` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x61e316` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x61e316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x61e319` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x61e319` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 176 | `0x61e319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x61e31c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x61e31c` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 179 | `0x61e31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x61e321` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x61e321` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000e3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 182 | `0x61e321` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x61e324` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x61e328` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x61e328` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x10000083, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x61e328` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x61e32b` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (unique, 0x100000b3, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x61e331` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000009b, 4)` | Test whether floating-point value is NaN |
| 189 | `0x61e331` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Floating-point less-than |
| 190 | `0x61e331` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 191 | `0x61e331` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000139, 2), (const, 0x8, 4)` | Left bit shift |
| 192 | `0x61e331` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x61e331` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 194 | `0x61e331` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 195 | `0x61e331` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x61e331` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 197 | `0x61e331` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 198 | `0x61e331` | **INT_ZEXT** | `(unique, 0x10000139, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 199 | `0x61e337` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000022c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 200 | `0x61e337` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 201 | `0x61e337` | **INT_RIGHT** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000028c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x61e337` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x61e339` | **INT_EQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x61e33c` | **CBRANCH** | `` | `(ram, 0x61e3c4, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 205 | `0x61e33c` | **BOOL_AND** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000012a, 1)` | Boolean AND |
| 206 | `0x61e33c` | **BOOL_NEGATE** | `(unique, 0x1000014d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 207 | `0x61e342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x61e344` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x61e347` | **CBRANCH** | `` | `(ram, 0x61e34c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x61e349` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x61e349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x61e34c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x61e34c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x61e34e` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 215 | `0x61e34e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x61e351` | **CBRANCH** | `` | `(ram, 0x61e356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x61e353` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x61e353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x61e356` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 220 | `0x61e356` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x61e358` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 222 | `0x61e358` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 223 | `0x61e35a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x61e35a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x61e35d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x61e35d` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 227 | `0x61e35d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x61e362` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x1000016d, 4), (unique, 0x1000016d, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x61e366` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x61e368` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000169, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x61e36a` | **FLOAT_SQRT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4)` | Floating-point square root |
| | | | | | |
| 232 | `0x61e370` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000161, 4)` | Test whether floating-point value is NaN |
| 233 | `0x61e370` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0x8d2e68, 4)` | Test whether floating-point value is NaN |
| 234 | `0x61e370` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 235 | `0x61e370` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000161, 4), (ram, 0x8d2e68, 4)` | Floating-point less-than |
| 236 | `0x61e370` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000161, 4), (ram, 0x8d2e68, 4)` | Floating-point equality comparison |
| 237 | `0x61e370` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x61e370` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 239 | `0x61e370` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x61e370` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 241 | `0x61e370` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 242 | `0x61e370` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x61e370` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 244 | `0x61e370` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 245 | `0x61e376` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000230, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 246 | `0x61e376` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 247 | `0x61e376` | **INT_RIGHT** | `(unique, 0x10000230, 4)` | `(unique, 0x1000029c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x61e376` | **CAST** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x61e37b` | **CBRANCH** | `` | `(ram, 0x61e3c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x61e37d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x61e37f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x61e382` | **CBRANCH** | `` | `(ram, 0x61e387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x61e384` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x61e384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x61e387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 256 | `0x61e387` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x61e389` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 258 | `0x61e389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x61e38c` | **CBRANCH** | `` | `(ram, 0x61e391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x61e38e` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 261 | `0x61e38e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x61e391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 263 | `0x61e391` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x61e393` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 265 | `0x61e393` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x61e395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x61e395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x61e398` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x61e398` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 270 | `0x61e398` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x61e39b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x61e39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x61e39e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x61e39e` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 275 | `0x61e39e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x61e3a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x61e3a1` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 278 | `0x61e3a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x61e3a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x61e3a6` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001c0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 281 | `0x61e3a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x61e3a9` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001a4, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x61e3ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 284 | `0x61e3ad` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x61e3af` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x61e3b1` | **FLOAT_ABS** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4)` | Floating-point absolute value |
| | | | | | |
| 287 | `0x61e3b3` | **FLOAT_DIV** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (unique, 0x1000009b, 4)` | Floating-point division |
| | | | | | |
| 288 | `0x61e3b7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000194, 4)` | Test whether floating-point value is NaN |
| 289 | `0x61e3b7` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(ram, 0x8d2e6c, 4)` | Test whether floating-point value is NaN |
| 290 | `0x61e3b7` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 291 | `0x61e3b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000194, 4), (ram, 0x8d2e6c, 4)` | Floating-point less-than |
| 292 | `0x61e3b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000194, 4), (ram, 0x8d2e6c, 4)` | Floating-point equality comparison |
| 293 | `0x61e3b7` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x61e3b7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 295 | `0x61e3b7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x61e3b7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 297 | `0x61e3b7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 298 | `0x61e3b7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x61e3b7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 300 | `0x61e3b7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 301 | `0x61e3bd` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000234, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 302 | `0x61e3bd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 303 | `0x61e3bd` | **INT_RIGHT** | `(unique, 0x10000234, 4)` | `(unique, 0x100002ac, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x61e3bd` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x61e3c2` | **CBRANCH** | `` | `(ram, 0x61e3de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x61e3c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x61e3c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x61e3c8` | **MULTIEQUAL** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x61e3c8` | **MULTIEQUAL** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x61e3c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x61e3ca` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 312 | `0x61e3ce` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002b0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 313 | `0x61e3ce` | **CBRANCH** | `` | `(ram, 0x61e251, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 314 | `0x61e3ce` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x61e3d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x61e3d4` | **MULTIEQUAL** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4), (ram, 0x8d2e68, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x61e3d4` | **MULTIEQUAL** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4), (ram, 0x8d2e6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x61e3d7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x61e3dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 320 | `0x61e3dd` | **COPY** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4)` | Direct copy/assignment of a value |
| 321 | `0x61e3dd` | **COPY** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x61e3e1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 323 | `0x61e3e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 324 | `0x61e3e1` | **INT_RIGHT** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 325 | `0x61e3e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x61e3e7` | **COPY** | `(ram, 0x8d2e68, 4)` | `(ram, 0x8d2e68, 4)` | Direct copy/assignment of a value |
| 327 | `0x61e3e7` | **COPY** | `(ram, 0x8d2e6c, 4)` | `(ram, 0x8d2e6c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |