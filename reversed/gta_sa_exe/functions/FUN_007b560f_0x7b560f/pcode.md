# P-code Listing: `FUN_007b560f`

> **Function:** `FUN_007b560f` | **Entry:** `0x7b560f` | **Total ops:** 177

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
| `thunk_FUN_00766538` | `0x766545` | — | [method.md](../thunk_FUN_00766538_0x766545/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined8 | undefined8 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b562b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b562f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b5631` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b5631` | **INT_2COMP** | `(unique, 0x10000046, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b5633` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000046, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b5635` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b5637` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b5637` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b5642` | **CBRANCH** | `` | `(ram, 0x7b576c, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b5642` | **COPY** | `(unique, 0x10000263, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b564f` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b5654` | **INT_NOTEQUAL** | `(unique, 0x10000225, 1)` | `(unique, 0x10000221, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b5659` | **CBRANCH** | `` | `(ram, 0x7b576c, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b5659` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b5659` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(unique, 0x10000263, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b5659` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b5670` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x1000022a, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7b5673` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (stack, 0x10, 4)` | Integer addition |
| 18 | `0x7b5673` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 19 | `0x7b5673` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7b5676` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7b5679` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0x7b5679` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x7b5679` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 24 | `0x7b5679` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b567c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7b567f` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b567f` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x1000023b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x7b567f` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7b567f` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x7b567f` | **INT_RIGHT** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000277, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7b567f` | **INT_RIGHT** | `(unique, 0x10000243, 8)` | `(unique, 0x1000027f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x7b567f` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 33 | `0x7b567f` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7b5682` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x7b5685` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x100000ae, 4), (unique, 0x10000287, 4)` | Integer addition |
| 36 | `0x7b5685` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 37 | `0x7b5685` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7b5687` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b568a` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7b568a` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7b568a` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7b568a` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000253, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b568a` | **INT_RIGHT** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000028f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b568a` | **INT_RIGHT** | `(unique, 0x10000253, 8)` | `(unique, 0x10000297, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7b568a` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 46 | `0x7b568a` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b5695` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 48 | `0x7b5695` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 49 | `0x7b5695` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 50 | `0x7b5695` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7b569d` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 52 | `0x7b569d` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 53 | `0x7b569d` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1280, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 54 | `0x7b569d` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7b56a2` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 56 | `0x7b56a2` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 57 | `0x7b56a2` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| 58 | `0x7b56a2` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x7b56a8` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 60 | `0x7b56a8` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 61 | `0x7b56a8` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 62 | `0x7b56a8` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x7b56b3` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 64 | `0x7b56b3` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 65 | `0x7b56b3` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 66 | `0x7b56b3` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x7b56bb` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 68 | `0x7b56bb` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 69 | `0x7b56bb` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 70 | `0x7b56bb` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b56c3` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1280, 4)` | Floating-point addition |
| 72 | `0x7b56c3` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (register, 0x1284, 4)` | Floating-point addition |
| 73 | `0x7b56c3` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (register, 0x1288, 4)` | Floating-point addition |
| 74 | `0x7b56c3` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x7b56c6` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 76 | `0x7b56c6` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 77 | `0x7b56c6` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 78 | `0x7b56c6` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7b56d1` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 80 | `0x7b56d1` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 81 | `0x7b56d1` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 82 | `0x7b56d1` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7b56d6` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 84 | `0x7b56d6` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 85 | `0x7b56d6` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 86 | `0x7b56d6` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x7b56de` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 88 | `0x7b56de` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 89 | `0x7b56de` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 90 | `0x7b56de` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x7b56e6` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 92 | `0x7b56e6` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 93 | `0x7b56e6` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 94 | `0x7b56e6` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x7b56ee` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 96 | `0x7b56ee` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 97 | `0x7b56ee` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 98 | `0x7b56ee` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x7b56f1` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 100 | `0x7b56f1` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 101 | `0x7b56f1` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 102 | `0x7b56f1` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x7b56f7` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1340, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| 104 | `0x7b56f7` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1344, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 105 | `0x7b56f7` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1348, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 106 | `0x7b56f7` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x134c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x7b5702` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 108 | `0x7b5702` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 109 | `0x7b5702` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1208, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 110 | `0x7b5702` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x120c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7b570d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4), (const, 0x10, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7b5716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000226, 4), (unique, 0x10...` | Store value to memory address |
| 113 | `0x7b5716` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1300, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 114 | `0x7b571f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x7b571f` | **PIECE** | `(unique, 0x1000001a, 8)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 116 | `0x7b5722` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (stack, 0x8, 4)` | Integer addition |
| 117 | `0x7b5722` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 118 | `0x7b5722` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b5725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x7b5725` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1304, 4), (register, 0x1244, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 121 | `0x7b5728` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x7b5728` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x7100, 4), (unique, 0x100002a7, 4)` | Integer addition |
| 123 | `0x7b5728` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 124 | `0x7b5728` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7b572c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 126 | `0x7b572c` | **PIECE** | `(unique, 0x10000022, 8)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 127 | `0x7b572f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x7b572f` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x7b572f` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 130 | `0x7b572f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7b5732` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x130c, 4), (register, 0x124c, 4)` | Concatenate two values into a larger one |
| 132 | `0x7b5732` | **PIECE** | `(unique, 0x100000b6, 8)` | `(register, 0x1308, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 133 | `0x7b5735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 134 | `0x7b5738` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 135 | `0x7b5738` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (unique, 0x1000021d, 4)` | Integer addition |
| 136 | `0x7b5738` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x7b5738` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 138 | `0x7b5738` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7b573c` | **PIECE** | `(register, 0x1288, 8)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Concatenate two values into a larger one |
| 140 | `0x7b573c` | **PIECE** | `(unique, 0x100000be, 8)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 141 | `0x7b573f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 142 | `0x7b5742` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 143 | `0x7b5745` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100002bf, 4)` | Integer addition |
| 144 | `0x7b5745` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 145 | `0x7b5745` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7b5748` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000b2, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x7b5748` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x7100, 4), (unique, 0x100002c7, 4)` | Integer addition |
| 148 | `0x7b5748` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 149 | `0x7b5748` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7b574c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1248...` | Store value to memory address |
| | | | | | |
| 151 | `0x7b574f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1288...` | Store value to memory address |
| | | | | | |
| 152 | `0x7b5754` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x7b5757` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002cf, 4), (register, 0x4, 4)` | Integer addition |
| 154 | `0x7b5757` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 155 | `0x7b5757` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7b575b` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x7b575e` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (register, 0x4, 4)` | Integer addition |
| 158 | `0x7b575e` | **CAST** | `(unique, 0x100002d7, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| 159 | `0x7b575e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7b5760` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000221, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 161 | `0x7b5773` | **INT_NOTEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x7b5775` | **CBRANCH** | `` | `(ram, 0x7b5790, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7b5775` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7b5775` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(register, 0xc, 4), (stack, 0xc, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7b5775` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7b5780` | **CALL** | `` | `(ram, 0x766545, 8), (unique, 0x10000237, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 167 | `0x7b5785` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002df, 4), (stack, 0x10, 4)` | Integer addition |
| 168 | `0x7b5785` | **CAST** | `(unique, 0x100002df, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 169 | `0x7b5785` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7b5788` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002e7, 4), (stack, 0x8, 4)` | Integer addition |
| 171 | `0x7b5788` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| 172 | `0x7b5788` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7b578a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000022e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 174 | `0x7b578e` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7b5790` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7b579a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |