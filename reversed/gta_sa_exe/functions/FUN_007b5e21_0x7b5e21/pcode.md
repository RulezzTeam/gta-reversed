# P-code Listing: `FUN_007b5e21`

> **Function:** `FUN_007b5e21` | **Entry:** `0x7b5e21` | **Total ops:** 270

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b528f` | `0x7b528f` | — | [method.md](../FUN_007b528f_0x7b528f/method.md) | No |
| `?` | `(const, 0xa3, 4)` | — | — | No |
| `FUN_007b7c28` | `0x7b7c28` | — | [method.md](../FUN_007b7c28_0x7b7c28/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1[16] | undefined1[16 | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5e3d` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b5e41` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b5e43` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b5e43` | **INT_2COMP** | `(unique, 0x10000082, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b5e45` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000082, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b5e47` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b5e49` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b5e49` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b5e54` | **CBRANCH** | `` | `(ram, 0x7b6021, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b5e54` | **COPY** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b5e61` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b5e66` | **INT_NOTEQUAL** | `(unique, 0x100002d9, 1)` | `(unique, 0x100002d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b5e6e` | **CBRANCH** | `` | `(ram, 0x7b6021, 1), (unique, 0x100002d9, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b5e6e` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b5e6e` | **MULTIEQUAL** | `(unique, 0x100002da, 4)` | `(unique, 0x10000317, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b5e6e` | **MULTIEQUAL** | `(unique, 0x100002de, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b5e85` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 17 | `0x7b5e85` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| 18 | `0x7b5e85` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100002ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b5e85` | **INT_RIGHT** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000031b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7b5e85` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b5e88` | **SUBPIECE** | `(unique, 0x10000092, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x7b5e8b` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x10000323, 4), (stack, 0x10, 4)` | Integer addition |
| 23 | `0x7b5e8b` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 24 | `0x7b5e8b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b5e8e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7b5e91` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x7b5e91` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x7b5e91` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 29 | `0x7b5e91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b5e94` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7b5e97` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7b5e97` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100002f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7b5e97` | **INT_RIGHT** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000333, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b5e97` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7b5e9a` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7b5e9a` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100002ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7b5e9a` | **INT_RIGHT** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000033b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7b5e9a` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b5e9d` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (unique, 0x10000343, 4)` | Integer addition |
| 40 | `0x7b5e9d` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 41 | `0x7b5e9d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7b5e9f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 43 | `0x7b5e9f` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b5e9f` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000307, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b5e9f` | **INT_RIGHT** | `(unique, 0x10000307, 8)` | `(unique, 0x1000034b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b5e9f` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b5ead` | **INT_MULT** | `(unique, 0x100000f6, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x7b5eb0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000f6, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x7b5eb0` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x7100, 4), (unique, 0x10000353, 4)` | Integer addition |
| 50 | `0x7b5eb0` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 51 | `0x7b5eb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b5eb4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7b5eb8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x7b5eb8` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (unique, 0x100002c5, 4)` | Integer addition |
| 55 | `0x7b5eb8` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7b5eb8` | **CAST** | `(unique, 0x1000035b, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 57 | `0x7b5eb8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7b5ebc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7b5ec3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7b5ec3` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x7100, 4), (unique, 0x10000363, 4)` | Integer addition |
| 61 | `0x7b5ec3` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 62 | `0x7b5ec3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7b5ec7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7b5ecb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b5ece` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036b, 4)` | Load value from memory address |
| 66 | `0x7b5ece` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b5edf` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x10000092, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 68 | `0x7b5edf` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 69 | `0x7b5edf` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 70 | `0x7b5edf` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b5ee7` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 72 | `0x7b5ee7` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 73 | `0x7b5ee7` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 74 | `0x7b5ee7` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7b5eef` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 76 | `0x7b5eef` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 77 | `0x7b5eef` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 78 | `0x7b5eef` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7b5ef8` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 80 | `0x7b5ef8` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 81 | `0x7b5ef8` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 82 | `0x7b5ef8` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7b5f00` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 84 | `0x7b5f00` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 85 | `0x7b5f00` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 86 | `0x7b5f00` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| 87 | `0x7b5f00` | **PIECE** | `(register, 0x12c0, 8)` | `(register, 0x12c4, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 88 | `0x7b5f00` | **PIECE** | `(register, 0x12c0, 12)` | `(register, 0x12c8, 4), (register, 0x12c0, 8)` | Concatenate two values into a larger one |
| 89 | `0x7b5f00` | **PIECE** | `(register, 0x12c0, 16)` | `(register, 0x12cc, 4), (register, 0x12c0, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 90 | `0x7b5f06` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 91 | `0x7b5f06` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 92 | `0x7b5f06` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 93 | `0x7b5f06` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x7b5f0e` | **CALLOTHER** | `(register, 0x12c0, 16)` | `(const, 0xa3, 4), (register, 0x12c0, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 95 | `0x7b5f0e` | **PIECE** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000001e, 4), (unique, 0x1000001a, 4)` | Concatenate two values into a larger one |
| 96 | `0x7b5f0e` | **PIECE** | `(unique, 0x1000001a, 12)` | `(unique, 0x10000022, 4), (unique, 0x1000001a, 8)` | Concatenate two values into a larger one |
| 97 | `0x7b5f0e` | **PIECE** | `(unique, 0x1000001a, 16)` | `(unique, 0x10000026, 4), (unique, 0x1000001a, 12)` | Concatenate two values into a larger one |
| 98 | `0x7b5f0e` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x128c, 4)` | Direct copy/assignment of a value |
| 99 | `0x7b5f0e` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x1288, 4)` | Direct copy/assignment of a value |
| 100 | `0x7b5f0e` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x1284, 4)` | Direct copy/assignment of a value |
| 101 | `0x7b5f0e` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x1280, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7b5f11` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7b5f11` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(register, 0x12c0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 104 | `0x7b5f11` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(register, 0x12c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x7b5f11` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(register, 0x12c0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 106 | `0x7b5f14` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 107 | `0x7b5f14` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x12c4, 4), (register, 0x1284, 4)` | Floating-point multiplication |
| 108 | `0x7b5f14` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x12c8, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 109 | `0x7b5f14` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x12cc, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x7b5f17` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 111 | `0x7b5f17` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 112 | `0x7b5f17` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 113 | `0x7b5f17` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x7b5f1d` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x12c0, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 115 | `0x7b5f1d` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x12c4, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 116 | `0x7b5f1d` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x12c8, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 117 | `0x7b5f1d` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x7b5f23` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x1340, 4)` | Floating-point subtraction |
| 119 | `0x7b5f23` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x1284, 4), (register, 0x1344, 4)` | Floating-point subtraction |
| 120 | `0x7b5f23` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x1288, 4), (register, 0x1348, 4)` | Floating-point subtraction |
| 121 | `0x7b5f23` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (register, 0x134c, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x7b5f29` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000092, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 123 | `0x7b5f29` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 124 | `0x7b5f29` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1200, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 125 | `0x7b5f29` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x7b5f31` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 127 | `0x7b5f31` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 128 | `0x7b5f31` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 129 | `0x7b5f31` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x7b5f36` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point addition |
| 131 | `0x7b5f36` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1344, 4)` | Floating-point addition |
| 132 | `0x7b5f36` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1348, 4)` | Floating-point addition |
| 133 | `0x7b5f36` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x7b5f3c` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 135 | `0x7b5f3c` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 136 | `0x7b5f3c` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 137 | `0x7b5f3c` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x7b5f44` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1280, 4)` | Floating-point addition |
| 139 | `0x7b5f44` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1284, 4)` | Floating-point addition |
| 140 | `0x7b5f44` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1288, 4)` | Floating-point addition |
| 141 | `0x7b5f44` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x7b5f4a` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0x10000092, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 143 | `0x7b5f4a` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 144 | `0x7b5f4a` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 145 | `0x7b5f4a` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x7b5f4f` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000092, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 147 | `0x7b5f4f` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 148 | `0x7b5f4f` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 149 | `0x7b5f4f` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x7b5f57` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1380, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 151 | `0x7b5f57` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1384, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 152 | `0x7b5f57` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1388, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 153 | `0x7b5f57` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x138c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x7b5f62` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 155 | `0x7b5f62` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 156 | `0x7b5f62` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 157 | `0x7b5f62` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x7b5f6a` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 159 | `0x7b5f6a` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 160 | `0x7b5f6a` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 161 | `0x7b5f6a` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x7b5f75` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 163 | `0x7b5f75` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 164 | `0x7b5f75` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 165 | `0x7b5f75` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x7b5f7d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 167 | `0x7b5f7d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 168 | `0x7b5f7d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 169 | `0x7b5f7d` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x7b5f85` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point addition |
| 171 | `0x7b5f85` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point addition |
| 172 | `0x7b5f85` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point addition |
| 173 | `0x7b5f85` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x7b5f88` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 175 | `0x7b5f88` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 176 | `0x7b5f88` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 177 | `0x7b5f88` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x7b5f8b` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1340, 4)` | Floating-point addition |
| 179 | `0x7b5f8b` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1344, 4)` | Floating-point addition |
| 180 | `0x7b5f8b` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1348, 4)` | Floating-point addition |
| 181 | `0x7b5f8b` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x7b5f8e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 183 | `0x7b5f8e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 184 | `0x7b5f8e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 185 | `0x7b5f8e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x7b5f91` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| 187 | `0x7b5f91` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 188 | `0x7b5f91` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 189 | `0x7b5f91` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x7b5f9c` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x13c0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 191 | `0x7b5f9c` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x13c4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 192 | `0x7b5f9c` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x13c8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 193 | `0x7b5f9c` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x13cc, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x7b5fa4` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 195 | `0x7b5fa4` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 196 | `0x7b5fa4` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 197 | `0x7b5fa4` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x7b5fa7` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 199 | `0x7b5fa7` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 200 | `0x7b5fa7` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 201 | `0x7b5fa7` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x7b5fad` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 203 | `0x7b5fad` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 204 | `0x7b5fb0` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 205 | `0x7b5fb0` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 206 | `0x7b5fb0` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 207 | `0x7b5fb0` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x7b5fb3` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x1000036f, 4), (stack, 0x8, 4)` | Integer addition |
| 209 | `0x7b5fb3` | **CAST** | `(unique, 0x1000036f, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 210 | `0x7b5fb3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7b5fb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002da, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 212 | `0x7b5fbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1248...` | Store value to memory address |
| | | | | | |
| 213 | `0x7b5fc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7b5fc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000377, 4), (register, 0x...` | Store value to memory address |
| 215 | `0x7b5fc5` | **CAST** | `(unique, 0x10000377, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7b5fc9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x7b5fc9` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000037b, 4)` | Integer addition |
| 218 | `0x7b5fc9` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 219 | `0x7b5fc9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7b5fd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1204...` | Store value to memory address |
| | | | | | |
| 221 | `0x7b5fd7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 222 | `0x7b5fd7` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (unique, 0x6a00, 4)` | Integer addition |
| 223 | `0x7b5fd7` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 224 | `0x7b5fd7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7b5fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 226 | `0x7b5fdd` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 227 | `0x7b5fe0` | **INT_MULT** | `(unique, 0x100000fa, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 228 | `0x7b5fe3` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x100000fa, 4), (unique, 0x1000038b, 4)` | Integer addition |
| 229 | `0x7b5fe3` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 230 | `0x7b5fe3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7b5fe5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000003...` | Store value to memory address |
| 232 | `0x7b5fe5` | **PIECE** | `(unique, 0x1000003e, 8)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 233 | `0x7b5feb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 234 | `0x7b5feb` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (unique, 0x100002d1, 4)` | Integer addition |
| 235 | `0x7b5feb` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x7b5feb` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 237 | `0x7b5feb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7b5fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1208...` | Store value to memory address |
| | | | | | |
| 239 | `0x7b5ff6` | **INT_MULT** | `(unique, 0x100000fe, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x7b5ff9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000fe, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x7b5ff9` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000039b, 4)` | Integer addition |
| 242 | `0x7b5ff9` | **CAST** | `(unique, 0x1000039b, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 243 | `0x7b5ff9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7b6003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x120c...` | Store value to memory address |
| | | | | | |
| 245 | `0x7b6009` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 246 | `0x7b600c` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100003a3, 4), (register, 0x8, 4)` | Integer addition |
| 247 | `0x7b600c` | **CAST** | `(unique, 0x100003a3, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| 248 | `0x7b600c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7b6010` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x7b6013` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (register, 0x8, 4)` | Integer addition |
| 251 | `0x7b6013` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| 252 | `0x7b6013` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7b6015` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100002d5, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 254 | `0x7b6028` | **INT_NOTEQUAL** | `(unique, 0x100002e6, 1)` | `(unique, 0x100002e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x7b602a` | **CBRANCH** | `` | `(ram, 0x7b6045, 1), (unique, 0x100002e6, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7b602a` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7b602a` | **MULTIEQUAL** | `(unique, 0x100002e7, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100002de...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7b602a` | **MULTIEQUAL** | `(unique, 0x100002eb, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x7b6035` | **CALL** | `` | `(ram, 0x7b7c28, 8), (unique, 0x100002eb, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 260 | `0x7b603a` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003b3, 4), (stack, 0x8, 4)` | Integer addition |
| 261 | `0x7b603a` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| 262 | `0x7b603a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7b603d` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (stack, 0x10, 4)` | Integer addition |
| 264 | `0x7b603d` | **CAST** | `(unique, 0x100003bb, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| 265 | `0x7b603d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7b603f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100002e2, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 267 | `0x7b6043` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x7b6045` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x7b604f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |