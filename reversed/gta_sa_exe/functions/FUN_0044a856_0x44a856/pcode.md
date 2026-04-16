# P-code Listing: `FUN_0044a856`

> **Function:** `FUN_0044a856` | **Entry:** `0x44a856` | **Total ops:** 246

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_00448be0` | `0x448be0` | — | [method.md](../FUN_00448be0_0x448be0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x44a85b` | **CBRANCH** | `` | `(ram, 0x44a878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x44a85d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x44a861` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 4 | `0x44a861` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x44a866` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 6 | `0x44a866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x44a866` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x44a86f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x44a872` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44a878` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x44a87a` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 12 | `0x44a87a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x44a888` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x44a890` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8)` | Direct function call |
| 15 | `0x44a890` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x44a895` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x44a897` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x44a8a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 19 | `0x44a8a0` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x44a8a7` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x44a8a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x44a8a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x44a8ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x44a8af` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x44a8af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x44a8b2` | **CBRANCH** | `` | `(ram, 0x44a8b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x44a8b4` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x44a8b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x44a8b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x44a8b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x44a8b9` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 32 | `0x44a8b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x44a8b9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 34 | `0x44a8b9` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 35 | `0x44a8b9` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 36 | `0x44a8b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 37 | `0x44a8b9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 38 | `0x44a8b9` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x44a8b9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 40 | `0x44a8b9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x44a8b9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 42 | `0x44a8b9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 43 | `0x44a8b9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x44a8b9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 45 | `0x44a8b9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 46 | `0x44a8b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x44a8bc` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x44a8bc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 49 | `0x44a8bc` | **INT_RIGHT** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000218, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x44a8bc` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x44a8c1` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 52 | `0x44a8c1` | **BOOL_NEGATE** | `(unique, 0x100001dd, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 53 | `0x44a8c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x44a8c9` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x44a8c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x44a8cc` | **CBRANCH** | `` | `(ram, 0x44a8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x44a8ce` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x44a8ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x44a8d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 60 | `0x44a8d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x44a8d3` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x44a8d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x44a8d3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 64 | `0x44a8d3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 65 | `0x44a8d3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 66 | `0x44a8d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 67 | `0x44a8d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 68 | `0x44a8d3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001ce, 2), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x44a8d3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x44a8d3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 71 | `0x44a8d3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 72 | `0x44a8d3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x44a8d3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 74 | `0x44a8d3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 75 | `0x44a8d3` | **INT_ZEXT** | `(unique, 0x100001ce, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x44a8d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x44a8d6` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 78 | `0x44a8d6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 79 | `0x44a8d6` | **INT_RIGHT** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000228, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x44a8d6` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x44a8d8` | **INT_NOTEQUAL** | `(unique, 0x10000178, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x44a8db` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (unique, 0x100001df, 1)` | Conditional branch based on boolean condition |
| 83 | `0x44a8db` | **BOOL_OR** | `(unique, 0x100001df, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000178, 1)` | Boolean OR |
| | | | | | |
| 84 | `0x44a8e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x44a8e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 86 | `0x44a8e6` | **CBRANCH** | `` | `(ram, 0x44a8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x44a8e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 88 | `0x44a8eb` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x44a8eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x44a8eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x44a8eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x44a8ee` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x44a8ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x44a8ee` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 95 | `0x44a8ee` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 96 | `0x44a8ee` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 97 | `0x44a8ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 98 | `0x44a8ee` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 99 | `0x44a8ee` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x44a8ee` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 101 | `0x44a8ee` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x44a8ee` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 103 | `0x44a8ee` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 104 | `0x44a8ee` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x44a8ee` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 106 | `0x44a8ee` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 107 | `0x44a8ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x44a8f1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x44a8f1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 110 | `0x44a8f1` | **INT_RIGHT** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000234, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x44a8f1` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x44a8f6` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 113 | `0x44a8f6` | **BOOL_NEGATE** | `(unique, 0x100001e3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 114 | `0x44a8fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x44a8fe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 116 | `0x44a901` | **CBRANCH** | `` | `(ram, 0x44a906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x44a903` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 118 | `0x44a906` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x44a906` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x44a906` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x44a906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x44a909` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 123 | `0x44a909` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x44a909` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 125 | `0x44a909` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 126 | `0x44a909` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 127 | `0x44a909` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 128 | `0x44a909` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 129 | `0x44a909` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001d0, 2), (const, 0x8, 4)` | Left bit shift |
| 130 | `0x44a909` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x44a909` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 132 | `0x44a909` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 133 | `0x44a909` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x44a909` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 135 | `0x44a909` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 136 | `0x44a909` | **INT_ZEXT** | `(unique, 0x100001d0, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x44a909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x44a90c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x44a90c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 140 | `0x44a90c` | **INT_RIGHT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000240, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x44a90c` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x44a90e` | **INT_NOTEQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x44a911` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (unique, 0x100001e5, 1)` | Conditional branch based on boolean condition |
| 144 | `0x44a911` | **BOOL_OR** | `(unique, 0x100001e5, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000184, 1)` | Boolean OR |
| | | | | | |
| 145 | `0x44a913` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 146 | `0x44a913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x44a913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x44a916` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x44a91c` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 150 | `0x44a91c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x44a91c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x44a924` | **CBRANCH** | `` | `(ram, 0x44a928, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x44a926` | **FLOAT_NEG** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 154 | `0x44a928` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000081, 4)` | Test whether floating-point value is NaN |
| 155 | `0x44a928` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 156 | `0x44a928` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000081, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 157 | `0x44a928` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001d2, 2), (const, 0x8, 4)` | Left bit shift |
| 158 | `0x44a928` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x44a928` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 160 | `0x44a928` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 161 | `0x44a928` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x44a928` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 163 | `0x44a928` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 164 | `0x44a928` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x44a928` | **INT_ZEXT** | `(unique, 0x100001d2, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x44a92e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 167 | `0x44a930` | **INT_NOTEQUAL** | `(unique, 0x10000190, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x44a933` | **CBRANCH** | `` | `(ram, 0x44a97d, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 169 | `0x44a933` | **BOOL_OR** | `(unique, 0x100001e9, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000190, 1)` | Boolean OR |
| | | | | | |
| 170 | `0x44a935` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 171 | `0x44a935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x44a935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x44a938` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 174 | `0x44a93e` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 175 | `0x44a93e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x44a93e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x44a946` | **CBRANCH** | `` | `(ram, 0x44a94a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x44a948` | **FLOAT_NEG** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 179 | `0x44a94a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000111, 4)` | Test whether floating-point value is NaN |
| 180 | `0x44a94a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000111, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 181 | `0x44a94a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000111, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 182 | `0x44a94a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001d4, 2), (const, 0x8, 4)` | Left bit shift |
| 183 | `0x44a94a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x44a94a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 185 | `0x44a94a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 186 | `0x44a94a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x44a94a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 188 | `0x44a94a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 189 | `0x44a94a` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x44a94a` | **INT_ZEXT** | `(unique, 0x100001d4, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 191 | `0x44a952` | **INT_NOTEQUAL** | `(unique, 0x1000019c, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x44a955` | **CBRANCH** | `` | `(ram, 0x44a97b, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 193 | `0x44a955` | **BOOL_OR** | `(unique, 0x100001ed, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000019c, 1)` | Boolean OR |
| | | | | | |
| 194 | `0x44a957` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 195 | `0x44a957` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x44a957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x44a95a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 198 | `0x44a960` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 199 | `0x44a960` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x44a960` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x44a968` | **CBRANCH** | `` | `(ram, 0x44a96c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x44a96a` | **FLOAT_NEG** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 203 | `0x44a96c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000dd, 4)` | Test whether floating-point value is NaN |
| 204 | `0x44a96c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000dd, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 205 | `0x44a96c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000dd, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 206 | `0x44a96c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001d6, 2), (const, 0x8, 4)` | Left bit shift |
| 207 | `0x44a96c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x44a96c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 209 | `0x44a96c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 210 | `0x44a96c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x44a96c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 212 | `0x44a96c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 213 | `0x44a96c` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x44a96c` | **INT_ZEXT** | `(unique, 0x100001d6, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x44a974` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001a8, 1)` | Boolean OR |
| 216 | `0x44a974` | **INT_NOTEQUAL** | `(unique, 0x100001a8, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x44a977` | **CBRANCH** | `` | `(ram, 0x44a983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x44a97d` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x44a97f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 220 | `0x44a97f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x44a982` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 222 | `0x44a985` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x44a989` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x44a98b` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x44a98f` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x44a991` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x44a993` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000b9, 4)` | Test whether floating-point value is NaN |
| 228 | `0x44a993` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 229 | `0x44a993` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b9, 4), (const, 0x38d1b717, 4)` | Floating-point equality comparison |
| 230 | `0x44a993` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001d8, 2), (const, 0x8, 4)` | Left bit shift |
| 231 | `0x44a993` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0x44a993` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 233 | `0x44a993` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 234 | `0x44a993` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x44a993` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 236 | `0x44a993` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 237 | `0x44a993` | **INT_ZEXT** | `(unique, 0x100001d8, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 238 | `0x44a99b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 239 | `0x44a99f` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x44a9a4` | **CBRANCH** | `` | `(ram, 0x44a97f, 1), (unique, 0x100001f1, 1)` | Conditional branch based on boolean condition |
| 241 | `0x44a9a4` | **BOOL_OR** | `(unique, 0x100001f1, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001b4, 1)` | Boolean OR |
| | | | | | |
| 242 | `0x44a9a6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x44a9ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x448be0, 8)` | Direct function call |
| 244 | `0x44a9ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x44a9b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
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
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |