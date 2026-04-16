# P-code Listing: `FUN_007b5c51`

> **Function:** `FUN_007b5c51` | **Entry:** `0x7b5c51` | **Total ops:** 191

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
| `FUN_007b7a7f` | `0x7b7a7f` | — | [method.md](../FUN_007b7a7f_0x7b7a7f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5c6d` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b5c71` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b5c73` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b5c73` | **INT_2COMP** | `(unique, 0x10000036, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b5c75` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000036, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b5c77` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b5c79` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b5c79` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b5c84` | **CBRANCH** | `` | `(ram, 0x7b5df0, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b5c84` | **COPY** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b5c91` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b5c96` | **INT_NOTEQUAL** | `(unique, 0x100001d1, 1)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b5c9e` | **CBRANCH** | `` | `(ram, 0x7b5df0, 1), (unique, 0x100001d1, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b5c9e` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b5c9e` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(unique, 0x1000020f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b5c9e` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b5cb5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 17 | `0x7b5cb5` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7b5cb8` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100001e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b5cb8` | **SUBPIECE** | `(unique, 0x10000046, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7b5cb8` | **INT_RIGHT** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000213, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b5cb8` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7b5cbb` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (stack, 0x10, 4)` | Integer addition |
| 23 | `0x7b5cbb` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 24 | `0x7b5cbb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b5cbe` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7b5cc1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x7b5cc1` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x7b5cc1` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 29 | `0x7b5cc1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b5cc4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7b5cc7` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x100001ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7b5cc7` | **SUBPIECE** | `(unique, 0x1000004e, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7b5cc7` | **INT_RIGHT** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000022b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b5cc7` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7b5cca` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7b5cca` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100001f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7b5cca` | **INT_RIGHT** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000233, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7b5cca` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b5ccd` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (unique, 0x1000023b, 4)` | Integer addition |
| 40 | `0x7b5ccd` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 41 | `0x7b5ccd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7b5ccf` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7b5cd2` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b5cd2` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100001ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b5cd2` | **INT_RIGHT** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000243, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b5cd2` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b5cdd` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x7b5ce0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000a2, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x7b5ce0` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000024b, 4)` | Integer addition |
| 50 | `0x7b5ce0` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 51 | `0x7b5ce0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b5ce4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7b5ce8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x7b5ce8` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (unique, 0x100001bd, 4)` | Integer addition |
| 55 | `0x7b5ce8` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7b5ce8` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 57 | `0x7b5ce8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7b5cec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7b5cf3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7b5cf3` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000025b, 4)` | Integer addition |
| 61 | `0x7b5cf3` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 62 | `0x7b5cf3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7b5cf7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7b5cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b5cfe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000263, 4)` | Load value from memory address |
| 66 | `0x7b5cfe` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b5d0f` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 68 | `0x7b5d0f` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 69 | `0x7b5d0f` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 70 | `0x7b5d0f` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b5d1d` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x10000046, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 72 | `0x7b5d1d` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 73 | `0x7b5d1d` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0x1000004e, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 74 | `0x7b5d1d` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7b5d25` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 76 | `0x7b5d25` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 77 | `0x7b5d25` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 78 | `0x7b5d25` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7b5d2a` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 80 | `0x7b5d2a` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 81 | `0x7b5d2a` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 82 | `0x7b5d2a` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x7b5d30` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 84 | `0x7b5d30` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 85 | `0x7b5d30` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 86 | `0x7b5d30` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x7b5d36` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 88 | `0x7b5d36` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 89 | `0x7b5d36` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 90 | `0x7b5d36` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x7b5d3e` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 92 | `0x7b5d3e` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 93 | `0x7b5d3e` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 94 | `0x7b5d3e` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x7b5d49` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000046, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 96 | `0x7b5d49` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 97 | `0x7b5d49` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x1000004e, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 98 | `0x7b5d49` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x7b5d4e` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000046, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 100 | `0x7b5d4e` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 101 | `0x7b5d4e` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000004e, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 102 | `0x7b5d4e` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x7b5d59` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 104 | `0x7b5d59` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 105 | `0x7b5d59` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 106 | `0x7b5d59` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x7b5d61` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 108 | `0x7b5d61` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 109 | `0x7b5d61` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 110 | `0x7b5d61` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x7b5d69` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 112 | `0x7b5d69` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 113 | `0x7b5d69` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 114 | `0x7b5d69` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x7b5d6c` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 116 | `0x7b5d6c` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 117 | `0x7b5d6c` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 118 | `0x7b5d6c` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x7b5d6f` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1300, 4)` | Floating-point addition |
| 120 | `0x7b5d6f` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1304, 4)` | Floating-point addition |
| 121 | `0x7b5d6f` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1308, 4)` | Floating-point addition |
| 122 | `0x7b5d6f` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x7b5d75` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1380, 4), (register, 0x1300, 4)` | Floating-point addition |
| 124 | `0x7b5d75` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1384, 4), (register, 0x1304, 4)` | Floating-point addition |
| 125 | `0x7b5d75` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1388, 4), (register, 0x1308, 4)` | Floating-point addition |
| 126 | `0x7b5d75` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x138c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x7b5d7b` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x1304, 4), (register, 0x1284, 4)` | Concatenate two values into a larger one |
| 128 | `0x7b5d7b` | **PIECE** | `(unique, 0x100000ae, 8)` | `(register, 0x1300, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 129 | `0x7b5d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 130 | `0x7b5d81` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (stack, 0x8, 4)` | Integer addition |
| 131 | `0x7b5d81` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 132 | `0x7b5d81` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7b5d84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1248...` | Store value to memory address |
| | | | | | |
| 134 | `0x7b5d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7b5d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (register, 0x...` | Store value to memory address |
| 136 | `0x7b5d97` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7b5d9b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x7b5d9b` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x7100, 4), (unique, 0x10000273, 4)` | Integer addition |
| 139 | `0x7b5d9b` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 140 | `0x7b5d9b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7b5da5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1204...` | Store value to memory address |
| | | | | | |
| 142 | `0x7b5da9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 143 | `0x7b5da9` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 144 | `0x7b5da9` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 145 | `0x7b5da9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7b5dac` | **PIECE** | `(register, 0x1288, 8)` | `(register, 0x130c, 4), (register, 0x128c, 4)` | Concatenate two values into a larger one |
| 147 | `0x7b5dac` | **PIECE** | `(unique, 0x100000b6, 8)` | `(register, 0x1308, 4), (register, 0x1288, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 148 | `0x7b5daf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 149 | `0x7b5db2` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x7b5db5` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x100000a6, 4), (unique, 0x10000283, 4)` | Integer addition |
| 151 | `0x7b5db5` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 152 | `0x7b5db5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7b5db7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x1288, 8)` | Store value to memory address |
| | | | | | |
| 154 | `0x7b5dba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 155 | `0x7b5dba` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (unique, 0x100001c9, 4)` | Integer addition |
| 156 | `0x7b5dba` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x7b5dba` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 158 | `0x7b5dba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7b5dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1208...` | Store value to memory address |
| | | | | | |
| 160 | `0x7b5dc5` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x7b5dc8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000aa, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x7b5dc8` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x7100, 4), (unique, 0x10000293, 4)` | Integer addition |
| 163 | `0x7b5dc8` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 164 | `0x7b5dc8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7b5dd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x120c...` | Store value to memory address |
| | | | | | |
| 166 | `0x7b5dd8` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x7b5ddb` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (register, 0x8, 4)` | Integer addition |
| 168 | `0x7b5ddb` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 169 | `0x7b5ddb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7b5ddf` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x7b5de2` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (register, 0x8, 4)` | Integer addition |
| 172 | `0x7b5de2` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 173 | `0x7b5de2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7b5de4` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100001cd, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 175 | `0x7b5df7` | **INT_NOTEQUAL** | `(unique, 0x100001de, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x7b5df9` | **CBRANCH** | `` | `(ram, 0x7b5e14, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7b5df9` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7b5df9` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100001d6...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7b5df9` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x7b5e04` | **CALL** | `` | `(ram, 0x7b7a7f, 8), (unique, 0x100001e3, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 181 | `0x7b5e09` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (stack, 0x8, 4)` | Integer addition |
| 182 | `0x7b5e09` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| 183 | `0x7b5e09` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7b5e0c` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (stack, 0x10, 4)` | Integer addition |
| 185 | `0x7b5e0c` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| 186 | `0x7b5e0c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7b5e0e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100001da, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 188 | `0x7b5e12` | **COPY** | `(unique, 0x1000020b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7b5e14` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7b5e1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |