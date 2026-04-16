# P-code Listing: `FUN_006e0a50`

> **Function:** `FUN_006e0a50` | **Entry:** `0x6e0a50` | **Total ops:** 313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined3 | undefined3 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e0a5e` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x6e0a5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6e0a5e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6e0a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6e0a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x6e0a62` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e0a62` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000306, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6e0a69` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 9 | `0x6e0a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6e0a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6e0a6f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 12 | `0x6e0a6f` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x6e0a6f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6e0a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x6e0a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6e0a78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6e0a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6e0a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6e0a86` | **CBRANCH** | `` | `(ram, 0x6e0ac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e0a8c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 21 | `0x6e0a92` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000033d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x6e0a92` | **INT_RIGHT** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000351, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x6e0a92` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e0a97` | **CBRANCH** | `` | `(ram, 0x6e0ac5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e0a9d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 26 | `0x6e0aa8` | **CBRANCH** | `` | `(ram, 0x6e0ac5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e0aae` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 28 | `0x6e0aae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 29 | `0x6e0aae` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 30 | `0x6e0aae` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6e0aae` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 32 | `0x6e0aae` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x6e0aae` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 34 | `0x6e0aae` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 35 | `0x6e0aae` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6e0aae` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 37 | `0x6e0aae` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 38 | `0x6e0ab4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x6e0ab9` | **CBRANCH** | `` | `(ram, 0x6e0ac5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6e0abc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6e0ac2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x6e0ac2` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 43 | `0x6e0ac2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 44 | `0x6e0ac2` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 45 | `0x6e0ac2` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6e0ac5` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x6e0ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6e0ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6e0ac8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6e0aca` | **CBRANCH** | `` | `(ram, 0x6e0ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6e0acc` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x6e0acc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e0acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x6e0ad5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 55 | `0x6e0ad9` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x6e0ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6e0ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e0ae0` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 59 | `0x6e0ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6e0ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6e0ae7` | **BRANCH** | `` | `(ram, 0x6e0b01, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x6e0ae9` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x6e0ae9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6e0ae9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 65 | `0x6e0ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6e0aec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6e0af4` | **CALLOTHER** | `(unique, 0x1000035d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 68 | `0x6e0af4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6e0af6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 70 | `0x6e0af8` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x6e0af8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6e0af8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 73 | `0x6e0af8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e0afb` | **CALLOTHER** | `(unique, 0x1000036b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 75 | `0x6e0afb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6e0afd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 77 | `0x6e0b01` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 78 | `0x6e0b01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 79 | `0x6e0b01` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6e0b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6e0b01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6e0b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6e0b11` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6e0b1b` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6e0b27` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 86 | `0x6e0b27` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 87 | `0x6e0b2b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 88 | `0x6e0b2f` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x1000005c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x6e0b3b` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000084, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x6e0b43` | **CBRANCH** | `` | `(ram, 0x6e0b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6e0b49` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x6e0b4b` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000009c, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x6e0b53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x6e0b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6e0b5c` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 96 | `0x6e0b5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6e0b5f` | **CBRANCH** | `` | `(ram, 0x6e0b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6e0b61` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e0b61` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e0b66` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x6e0b6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x6e0b6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x6e0b75` | **CALL** | `(unique, 0x10000389, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 104 | `0x6e0b75` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e0b75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e0b75` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e0b75` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e0b75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e0b75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000074, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e0b75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000090, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e0b75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000084, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e0b75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6e0b7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6e0b7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x6e0b7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6e0b7d` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x6e0b7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6e0b83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6e0b83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6e0b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6e0b8a` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 122 | `0x6e0b8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6e0b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x6e0b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x6e0b90` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x6e0b9e` | **CALL** | `(unique, 0x1000038d, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 127 | `0x6e0b9e` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e0b9e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e0b9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e0b9e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e0b9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e0b9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e0b9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e0b9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e0b9e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6e0ba3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x6e0ba8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 138 | `0x6e0bb0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 139 | `0x6e0bb0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 140 | `0x6e0bb3` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 141 | `0x6e0bb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6e0bb3` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x100000c4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 143 | `0x6e0bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6e0bb6` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x6e0bbc` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x6e0bbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x6e0bbc` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x100000e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x6e0bbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6e0bbf` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000104, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x6e0bc5` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 151 | `0x6e0bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6e0bc5` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x100000f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x6e0bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6e0bc8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 155 | `0x6e0bc8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 156 | `0x6e0bc8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 157 | `0x6e0bcc` | **COPY** | `(register, 0x1, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6e0bd0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 159 | `0x6e0bd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x6e0bd4` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000120, 4), (unique, 0x1000010c, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x6e0bda` | **CBRANCH** | `` | `(ram, 0x6e0e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6e0be4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000118, 4)` | Test whether floating-point value is NaN |
| 163 | `0x6e0be4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Floating-point less-than |
| 164 | `0x6e0be4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 165 | `0x6e0be4` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x6e0be4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 167 | `0x6e0be4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x6e0be4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 169 | `0x6e0be4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 170 | `0x6e0be4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x6e0be4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 172 | `0x6e0be4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 173 | `0x6e0bea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 2)` | Zero-extend integer to a larger bit-width |
| 174 | `0x6e0bea` | **CAST** | `(unique, 0x100003a3, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6e0bec` | **INT_EQUAL** | `(unique, 0x10000299, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 176 | `0x6e0bec` | **INT_EQUAL** | `(unique, 0x100002ae, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x6e0bef` | **CBRANCH** | `` | `(ram, 0x6e0dff, 1), (unique, 0x100002b9, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6e0bef` | **BOOL_AND** | `(unique, 0x100002b9, 1)` | `(unique, 0x100002ae, 1), (unique, 0x10000299, 1)` | Boolean AND |
| | | | | | |
| 179 | `0x6e0bf5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 180 | `0x6e0c02` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x6e0c02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 182 | `0x6e0c02` | **PTRSUB** | `(unique, 0x1000030a, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e0c02` | **INT_MULT** | `(unique, 0x10000332, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 184 | `0x6e0c02` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4), (unique, 0x10000332, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6e0c0a` | **CBRANCH** | `` | `(ram, 0x6e0c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6e0c10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 187 | `0x6e0c10` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e0c10` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e0c10` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e0c10` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e0c10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e0c10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e0c10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e0c10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x6e0c18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x6e0c1a` | **CBRANCH** | `` | `(ram, 0x6e0dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6e0c20` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6e0c20` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6e0c20` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6e0c20` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6e0c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6e0c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6e0c20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6e0c20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x6e0c24` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 206 | `0x6e0c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6e0c24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6e0c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x6e0c2d` | **FLOAT_SQRT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000118, 4)` | Floating-point square root |
| | | | | | |
| 210 | `0x6e0c33` | **COPY** | `(unique, 0x1000016e, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6e0c39` | **CBRANCH** | `` | `(ram, 0x6e0c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x6e0c3b` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 213 | `0x6e0c3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x6e0c3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 215 | `0x6e0c3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6e0c41` | **CBRANCH** | `` | `(ram, 0x6e0c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6e0c45` | **COPY** | `(unique, 0x1000017e, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x6e0c4b` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000016e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x6e0c55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000172, 4), (unique, 0x10000166, 4)` | Floating-point less-than |
| | | | | | |
| 220 | `0x6e0c58` | **CBRANCH** | `` | `(ram, 0x6e0d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x6e0c62` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 222 | `0x6e0c6d` | **CBRANCH** | `` | `(ram, 0x6e0d09, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6e0d01` | **CALL** | `` | `(ram, 0x6fc580, 8), (register, 0x1c, 4)` | Direct function call |
| 224 | `0x6e0d01` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e0d01` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e0d01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e0d01` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e0d01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e0d01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e0d01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e0d01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x6e0d09` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6e0d09` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6e0d09` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6e0d09` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6e0d09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6e0d09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6e0d09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e0d09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x6e0d71` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 241 | `0x6e0d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x6e0d71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6e0d77` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 244 | `0x6e0d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x6e0d77` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 246 | `0x6e0d77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x6e0d77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6e0d81` | **CBRANCH** | `` | `(ram, 0x6e0d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x6e0d8b` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 250 | `0x6e0d8b` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e0d8b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e0d8b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e0d8b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e0d8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e0d8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e0d8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e0d8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x6e0d96` | **BRANCH** | `` | `(ram, 0x6e0dab, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x6e0da0` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 260 | `0x6e0da0` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e0da0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e0da0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e0da0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e0da0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e0da0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e0da0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e0da0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x6e0dab` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6e0dab` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6e0dab` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6e0dab` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6e0dab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6e0dab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6e0dab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6e0dab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x6e0dad` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 277 | `0x6e0dad` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e0dad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e0dad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e0dad` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e0dad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e0dad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e0dad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e0dad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x6e0df7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6fc580, 8), (register, 0x14, 4)` | Direct function call |
| 286 | `0x6e0df7` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e0df7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e0df7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e0df7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e0df7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6e0df7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e0df7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e0df7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x6e0dff` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000341, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 295 | `0x6e0dff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6e0dff` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e0dff` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6e0dff` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e0dff` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6e0dff` | **INT_RIGHT** | `(unique, 0x10000341, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 301 | `0x6e0e05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x6e0e05` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e0e05` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6e0e05` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6e0e05` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6e0e05` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x6e0e08` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 308 | `0x6e0e0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 309 | `0x6e0e0f` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 310 | `0x6e0e0f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 311 | `0x6e0e0f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 312 | `0x6e0e0f` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_AND** | Boolean AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_AND** | Bitwise AND |