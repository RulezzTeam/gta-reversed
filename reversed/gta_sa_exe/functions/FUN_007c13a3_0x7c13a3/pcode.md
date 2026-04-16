# P-code Listing: `FUN_007c13a3`

> **Function:** `FUN_007c13a3` | **Entry:** `0x7c13a3` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c0e87` | `0x7c0e87` | — | [method.md](../FUN_007c0e87_0x7c0e87/method.md) | No |
| `FUN_007c11ed` | `0x7c11ed` | — | [method.md](../FUN_007c11ed_0x7c11ed/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c13af` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x7c13b6` | **CBRANCH** | `` | `(ram, 0x7c13e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c13b6` | **COPY** | `(unique, 0x1000047d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7c13b8` | **INT_NOTEQUAL** | `(unique, 0x10000468, 1)` | `(unique, 0x10000469, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c13bf` | **CBRANCH** | `` | `(ram, 0x7c13da, 1), (unique, 0x10000468, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c13bf` | **MULTIEQUAL** | `(unique, 0x10000469, 4)` | `(register, 0x1c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7c13bf` | **MULTIEQUAL** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000479, 4), (unique, 0x1000047d, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7c13bf` | **MULTIEQUAL** | `(unique, 0x10000471, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7c13cb` | **CALL** | `` | `(ram, 0x7c0e87, 8), (unique, 0x1000046d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 9 | `0x7c13d0` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000471, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7c13d4` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000046d, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7c13d7` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000469, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x7c13d8` | **COPY** | `(unique, 0x10000479, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7c13da` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7c13e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x7c13f3` | **CALL** | `` | `(ram, 0x7c11ed, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 16 | `0x7c13fb` | **COPY** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7c13fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7c13fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000475, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7c13fe` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7c1402` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| 21 | `0x7c1402` | **CBRANCH** | `` | `(ram, 0x7c15c1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7c140b` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x7c140e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x7c1411` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7c1412` | **INT_MULT** | `(unique, 0x1000013a, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x7c1419` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000481, 4)` | Integer addition |
| 27 | `0x7c1419` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x7c1419` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7c1419` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7c1419` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7c1419` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7c1419` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 33 | `0x7c1419` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7c1424` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x7c1424` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x7c1424` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x7c1424` | **CAST** | `(unique, 0x10000489, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x7c1424` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7c142f` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (stack, 0x10, 4)` | Integer addition |
| 40 | `0x7c142f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x7c142f` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 42 | `0x7c142f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7c143a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x7c1444` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000013a, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x7c1444` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000499, 4)` | Integer addition |
| 46 | `0x7c1444` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x7c1444` | **CAST** | `(unique, 0x10000499, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 48 | `0x7c1444` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7c1455` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 50 | `0x7c1455` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000420, 4)` | Integer addition |
| 51 | `0x7c1455` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 52 | `0x7c1455` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x7c1455` | **CAST** | `(unique, 0x100004a1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x7c1455` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7c1461` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x7c1461` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x7100, 4), (unique, 0x100004a9, 4)` | Integer addition |
| 57 | `0x7c1461` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 58 | `0x7c1461` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 59 | `0x7c1461` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7c146d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7c146d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7c1478` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000013a, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x7c1478` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x7100, 4), (unique, 0x100004b1, 4)` | Integer addition |
| 64 | `0x7c1478` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 65 | `0x7c1478` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 66 | `0x7c1478` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7c1489` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 68 | `0x7c1489` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b9, 4), (unique, 0x10000428, 4)` | Integer addition |
| 69 | `0x7c1489` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x7c1489` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 71 | `0x7c1489` | **CAST** | `(unique, 0x100004b9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x7c1489` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7c1495` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x7c1495` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x7100, 4), (unique, 0x100004c1, 4)` | Integer addition |
| 75 | `0x7c1495` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x7c1495` | **CAST** | `(unique, 0x100004c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 77 | `0x7c1495` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7c14a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7c14a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7c14b4` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 81 | `0x7c14b4` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 82 | `0x7c14b4` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 83 | `0x7c14b4` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x7c14bc` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 85 | `0x7c14bc` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 86 | `0x7c14bc` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 87 | `0x7c14bc` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x7c14c4` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1240, 4)` | Floating-point addition |
| 89 | `0x7c14c4` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x1244, 4)` | Floating-point addition |
| 90 | `0x7c14c4` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x1248, 4)` | Floating-point addition |
| 91 | `0x7c14c4` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x7c14cd` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 93 | `0x7c14cd` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 94 | `0x7c14cd` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 95 | `0x7c14cd` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x7c14d5` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 97 | `0x7c14d5` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 98 | `0x7c14d5` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 99 | `0x7c14d5` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x7c14dd` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point addition |
| 101 | `0x7c14dd` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1344, 4), (register, 0x1204, 4)` | Floating-point addition |
| 102 | `0x7c14dd` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1348, 4), (register, 0x1208, 4)` | Floating-point addition |
| 103 | `0x7c14dd` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x134c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x7c14e3` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 105 | `0x7c14e3` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 106 | `0x7c14e3` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 107 | `0x7c14e3` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x7c14ee` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 109 | `0x7c14ee` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 110 | `0x7c14ee` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 111 | `0x7c14ee` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x7c14f6` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point addition |
| 113 | `0x7c14f6` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1344, 4)` | Floating-point addition |
| 114 | `0x7c14f6` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1348, 4)` | Floating-point addition |
| 115 | `0x7c14f6` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x7c14ff` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 117 | `0x7c14ff` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 118 | `0x7c14ff` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 119 | `0x7c14ff` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x7c1504` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 121 | `0x7c1504` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 122 | `0x7c1504` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 123 | `0x7c1504` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7c150c` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 125 | `0x7c150c` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 126 | `0x7c150c` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 127 | `0x7c150c` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x7c1514` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1380, 4), (register, 0x1240, 4)` | Floating-point addition |
| 129 | `0x7c1514` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1384, 4), (register, 0x1244, 4)` | Floating-point addition |
| 130 | `0x7c1514` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1388, 4), (register, 0x1248, 4)` | Floating-point addition |
| 131 | `0x7c1514` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x138c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x7c1517` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 133 | `0x7c1517` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 134 | `0x7c1517` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 135 | `0x7c1517` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x7c1522` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 137 | `0x7c1522` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 138 | `0x7c1522` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 139 | `0x7c1522` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x7c152a` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 141 | `0x7c152a` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 142 | `0x7c152a` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 143 | `0x7c152a` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x7c1535` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 145 | `0x7c1535` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 146 | `0x7c1535` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 147 | `0x7c1535` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x7c153d` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 149 | `0x7c153d` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 150 | `0x7c153d` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 151 | `0x7c153d` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x7c1545` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 153 | `0x7c1545` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 154 | `0x7c1545` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 155 | `0x7c1545` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x7c1548` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 157 | `0x7c1548` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 158 | `0x7c1548` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 159 | `0x7c1548` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x7c154b` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1300, 4)` | Floating-point addition |
| 161 | `0x7c154b` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1304, 4)` | Floating-point addition |
| 162 | `0x7c154b` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1308, 4)` | Floating-point addition |
| 163 | `0x7c154b` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x7c154e` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 165 | `0x7c154e` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 166 | `0x7c154e` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 167 | `0x7c154e` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x7c1559` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x1240, 4)` | Floating-point addition |
| 169 | `0x7c1559` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x1244, 4)` | Floating-point addition |
| 170 | `0x7c1559` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x1248, 4)` | Floating-point addition |
| 171 | `0x7c1559` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x7c155f` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1380, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| 173 | `0x7c155f` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1384, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 174 | `0x7c155f` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1388, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 175 | `0x7c155f` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x138c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x7c1585` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004c9, 4), (stack, 0x8, 4)` | Integer addition |
| 177 | `0x7c1585` | **CAST** | `(unique, 0x100004c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 178 | `0x7c1585` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7c158e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x1200...` | Store value to memory address |
| 180 | `0x7c158e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000366, 4), (register, 0x...` | Store value to memory address |
| 181 | `0x7c158e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4), (register, 0x...` | Store value to memory address |
| 182 | `0x7c158e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036e, 4), (register, 0x...` | Store value to memory address |
| 183 | `0x7c158e` | **PTRADD** | `(unique, 0x10000366, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7c158e` | **PTRADD** | `(unique, 0x1000036a, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7c158e` | **PTRADD** | `(unique, 0x1000036e, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7c1594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1204...` | Store value to memory address |
| 187 | `0x7c1594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000396, 4), (register, 0x...` | Store value to memory address |
| 188 | `0x7c1594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039a, 4), (register, 0x...` | Store value to memory address |
| 189 | `0x7c1594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4), (register, 0x...` | Store value to memory address |
| 190 | `0x7c1594` | **PTRADD** | `(unique, 0x10000396, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7c1594` | **PTRADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7c1594` | **PTRADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7c1597` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 194 | `0x7c159b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 195 | `0x7c159b` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (unique, 0x6a00, 4)` | Integer addition |
| 196 | `0x7c159b` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 197 | `0x7c159b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7c159e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1208...` | Store value to memory address |
| 199 | `0x7c159e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f6, 4), (register, 0x...` | Store value to memory address |
| 200 | `0x7c159e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fa, 4), (register, 0x...` | Store value to memory address |
| 201 | `0x7c159e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fe, 4), (register, 0x...` | Store value to memory address |
| 202 | `0x7c159e` | **PTRADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7c159e` | **PTRADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7c159e` | **PTRADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7c15a1` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x7c15a4` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x1000013e, 4), (unique, 0x100004d9, 4)` | Integer addition |
| 207 | `0x7c15a4` | **CAST** | `(unique, 0x100004d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 208 | `0x7c15a4` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7c15a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x120c, 4)` | Store value to memory address |
| 210 | `0x7c15a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4), (register, 0x...` | Store value to memory address |
| 211 | `0x7c15a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ca, 4), (register, 0x...` | Store value to memory address |
| 212 | `0x7c15a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ce, 4), (register, 0x...` | Store value to memory address |
| 213 | `0x7c15a6` | **PTRADD** | `(unique, 0x100003c6, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7c15a6` | **PTRADD** | `(unique, 0x100003ca, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7c15a6` | **PTRADD** | `(unique, 0x100003ce, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7c15ae` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7c15b5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7c15b7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x7c15b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x7c15bb` | **CBRANCH** | `` | `(ram, 0x7c1419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7c15c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7c15c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7c15c1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x7c15c4` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x4, 4), (stack, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x7c15c7` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 226 | `0x7c15ca` | **CBRANCH** | `` | `(ram, 0x7c13da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7c15d2` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 228 | `0x7c15d5` | **INT_SUB** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (register, 0xc, 4)` | Integer subtraction |
| 229 | `0x7c15d5` | **CAST** | `(unique, 0x100004e1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 230 | `0x7c15d5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7c15d9` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 232 | `0x7c15dc` | **INT_SUB** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (register, 0xc, 4)` | Integer subtraction |
| 233 | `0x7c15dc` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 234 | `0x7c15dc` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7c15de` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7c15e5` | **BRANCH** | `` | `(ram, 0x7c13fe, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |