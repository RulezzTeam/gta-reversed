# P-code Listing: `FUN_005e0730`

> **Function:** `FUN_005e0730` | **Entry:** `0x5e0730` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cea0` | `0x53cea0` | — | [method.md](../FUN_0053cea0_0x53cea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0735` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5e0735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5e0735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e0738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5e073a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5e073d` | **CBRANCH** | `` | `(ram, 0x5e078a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e073f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x5e0742` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5e0742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e0745` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5e0745` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x5e0749` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x5e0749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5e0749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e074c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5e074e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5e0751` | **CBRANCH** | `` | `(ram, 0x5e078f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5e0753` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5e0756` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x5e0756` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5e0759` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x5e0759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e0759` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5e0759` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5e0759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5e075c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x5e075c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5e075c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e0760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x5e0763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x5e0767` | **CALL** | `(unique, 0x1000009f, 10)` | `(ram, 0x53cea0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 31 | `0x5e0767` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e0767` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5e076c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 34 | `0x5e076c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5e0775` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 36 | `0x5e077d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x5e0780` | **CBRANCH** | `` | `(ram, 0x5e0794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5e0782` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 39 | `0x5e0782` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x5e0788` | **BRANCH** | `` | `(ram, 0x5e07a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x5e078a` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x5e078a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5e078d` | **BRANCH** | `` | `(ram, 0x5e0745, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5e078f` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x5e078f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e0792` | **BRANCH** | `` | `(ram, 0x5e0759, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x5e0794` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 48 | `0x5e0794` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 49 | `0x5e079f` | **CBRANCH** | `` | `(ram, 0x5e07a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5e07a1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 51 | `0x5e07a1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 52 | `0x5e07a7` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 53 | `0x5e07a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x5e07a7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 55 | `0x5e07a7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5e07a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5e07ae` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 58 | `0x5e07b8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x5e07bb` | **CBRANCH** | `` | `(ram, 0x5e07c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5e07bd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 61 | `0x5e07bd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x5e07c3` | **BRANCH** | `` | `(ram, 0x5e07d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5e07c5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 64 | `0x5e07c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 65 | `0x5e07d0` | **CBRANCH** | `` | `(ram, 0x5e07d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5e07d2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 67 | `0x5e07d2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 68 | `0x5e07d8` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 69 | `0x5e07d8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5e07da` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 71 | `0x5e07da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 72 | `0x5e07e5` | **CBRANCH** | `` | `(ram, 0x5e07e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e07e7` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 74 | `0x5e07e9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 75 | `0x5e07e9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 76 | `0x5e07e9` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4200, 10)` | Test whether floating-point value is NaN |
| 77 | `0x5e07e9` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 78 | `0x5e07e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 79 | `0x5e07e9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| 80 | `0x5e07e9` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x5e07e9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 82 | `0x5e07e9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x5e07e9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 84 | `0x5e07e9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 85 | `0x5e07e9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5e07e9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 87 | `0x5e07e9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 88 | `0x5e07e9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5e07ed` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 90 | `0x5e07f2` | **CBRANCH** | `` | `(ram, 0x5e080e, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5e07f2` | **BOOL_NEGATE** | `(unique, 0x1000007a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 92 | `0x5e07f4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 93 | `0x5e07fa` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 94 | `0x5e07fa` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x5e0800` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 96 | `0x5e0800` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 97 | `0x5e0800` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 98 | `0x5e0800` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| 99 | `0x5e0800` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| 100 | `0x5e0800` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000072, 2), (const, 0x8, 4)` | Left bit shift |
| 101 | `0x5e0800` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x5e0800` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 103 | `0x5e0800` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 104 | `0x5e0800` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x5e0800` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 106 | `0x5e0800` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 107 | `0x5e0800` | **INT_ZEXT** | `(unique, 0x10000072, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x5e0802` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x5e0804` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x5e0807` | **CBRANCH** | `` | `(ram, 0x5e0810, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5e0807` | **BOOL_OR** | `(unique, 0x10000077, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000005c, 1)` | Boolean OR |
| | | | | | |
| 112 | `0x5e0809` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5e080b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x5e0810` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x5e0810` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 116 | `0x5e0810` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5e0810` | **INT_RIGHT** | `(unique, 0x1000007b, 4)` | `(unique, 0x100000ad, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x5e0810` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5e0812` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |