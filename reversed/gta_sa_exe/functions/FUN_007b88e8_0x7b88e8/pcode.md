# P-code Listing: `FUN_007b88e8`

> **Function:** `FUN_007b88e8` | **Entry:** `0x7b88e8` | **Total ops:** 115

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
| `thunk_FUN_007665ae` | `0x7665bb` | — | [method.md](../thunk_FUN_007665ae_0x7665bb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b8904` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b8908` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xa, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b890a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b890a` | **INT_2COMP** | `(unique, 0x10000036, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b890c` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000036, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b890e` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b8910` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b8910` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b891b` | **CBRANCH** | `` | `(ram, 0x7b89c7, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b891b` | **COPY** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b8928` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b892d` | **INT_NOTEQUAL** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b8932` | **CBRANCH** | `` | `(ram, 0x7b89c7, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b8932` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b8932` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(unique, 0x10000133, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b8932` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b8949` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7b894c` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (stack, 0x10, 4)` | Integer addition |
| 18 | `0x7b894c` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 19 | `0x7b894c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7b894f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7b8952` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x7b8952` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x1000010b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x7b8952` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7b8952` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x10000113, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7b8952` | **INT_RIGHT** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000013f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7b8952` | **INT_RIGHT** | `(unique, 0x10000113, 8)` | `(unique, 0x10000147, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7b8952` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 28 | `0x7b8952` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b8955` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x7b8958` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000014f, 4)` | Integer addition |
| 31 | `0x7b8958` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 32 | `0x7b8958` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7b895a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 34 | `0x7b895a` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x7b895a` | **CAST** | `(unique, 0x10000157, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 36 | `0x7b895a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7b895d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7b8960` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b8963` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7b8963` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x1000011b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7b8963` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7b8963` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x10000123, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b8963` | **INT_RIGHT** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000015f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b8963` | **INT_RIGHT** | `(unique, 0x10000123, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7b8963` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 46 | `0x7b8963` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b896a` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 48 | `0x7b896a` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 49 | `0x7b896a` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 50 | `0x7b896a` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7b896f` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 52 | `0x7b896f` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 53 | `0x7b896f` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 54 | `0x7b896f` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7b8981` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 56 | `0x7b8981` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 57 | `0x7b8981` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x12c0, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 58 | `0x7b8981` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x12c8, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7b8986` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 60 | `0x7b8986` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 61 | `0x7b8986` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 62 | `0x7b8986` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7b898b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 64 | `0x7b898b` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 65 | `0x7b898b` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 66 | `0x7b898b` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x7b898e` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point addition |
| 68 | `0x7b898e` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point addition |
| 69 | `0x7b898e` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point addition |
| 70 | `0x7b898e` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x7b8994` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (stack, 0x8, 4)` | Integer addition |
| 72 | `0x7b8994` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 73 | `0x7b8994` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7b899a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f6, 4), (unique, 0x10...` | Store value to memory address |
| 75 | `0x7b899a` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x7b899d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x7b899d` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x7b89a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 79 | `0x7b89a0` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x6a00, 4)` | Integer addition |
| 80 | `0x7b89a0` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 81 | `0x7b89a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7b89a3` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Concatenate two values into a larger one |
| 83 | `0x7b89a3` | **PIECE** | `(unique, 0x10000076, 8)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x7b89a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 85 | `0x7b89a9` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x7b89ac` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000017f, 4)` | Integer addition |
| 87 | `0x7b89ac` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 88 | `0x7b89ac` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7b89ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x1248, 8)` | Store value to memory address |
| | | | | | |
| 90 | `0x7b89b3` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x7b89b6` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (register, 0x4, 4)` | Integer addition |
| 92 | `0x7b89b6` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 93 | `0x7b89b6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7b89ba` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x7b89bd` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (register, 0x4, 4)` | Integer addition |
| 96 | `0x7b89bd` | **CAST** | `(unique, 0x1000018f, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| 97 | `0x7b89bd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7b89bf` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100000f1, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 99 | `0x7b89ce` | **INT_NOTEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x7b89d0` | **CBRANCH** | `` | `(ram, 0x7b89eb, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7b89d0` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7b89d0` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100000fa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7b89d0` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000133, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x7b89db` | **CALL** | `` | `(ram, 0x7665bb, 8), (unique, 0x10000107, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 105 | `0x7b89e0` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (stack, 0x8, 4)` | Integer addition |
| 106 | `0x7b89e0` | **CAST** | `(unique, 0x10000197, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| 107 | `0x7b89e0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7b89e3` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (stack, 0x10, 4)` | Integer addition |
| 109 | `0x7b89e3` | **CAST** | `(unique, 0x1000019f, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| 110 | `0x7b89e3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7b89e5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000fe, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 112 | `0x7b89e9` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7b89eb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7b89f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |