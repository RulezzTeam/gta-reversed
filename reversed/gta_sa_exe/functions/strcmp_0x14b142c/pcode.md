# P-code Listing: `_strcmp`

> **Function:** `_strcmp` | **Entry:** `0x14b142c` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined2 | undefined2 | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b1434` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000022, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x14b1434` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x14b1434` | **CAST** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b143a` | **CBRANCH** | `` | `(ram, 0x14b1478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b143c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 5 | `0x14b143c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14b143c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (register, 0x8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14b143c` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b143e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x14b143e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x1000003b, 1)` | Unsigned integer less-than (<) |
| 10 | `0x14b143e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 11 | `0x14b143e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x14b143e` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b1440` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b1442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14b1444` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b1446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x14b1446` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x14b1446` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000040, 1)` | Unsigned integer less-than (<) |
| 19 | `0x14b1446` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 20 | `0x14b1446` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x14b1446` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x1000003c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x14b1446` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 23 | `0x14b1446` | **CAST** | `(unique, 0x10000040, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b1449` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14b144b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14b144d` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b1452` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14b1452` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x14b1452` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000045, 1)` | Unsigned integer less-than (<) |
| 30 | `0x14b1452` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 31 | `0x14b1452` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x14b1452` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000041, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x14b1452` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x14b1452` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14b1455` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b1457` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x14b1457` | **SUBPIECE** | `(unique, 0x10000003, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x14b1457` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000046, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x14b1457` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x14b1459` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14b145b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x14b145b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x14b145b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000003, 1), (unique, 0x1000004a, 1)` | Unsigned integer less-than (<) |
| 44 | `0x14b145b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 45 | `0x14b145b` | **CAST** | `(unique, 0x1000004a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14b145e` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14b1460` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x14b1463` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x14b1466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14b1468` | **CBRANCH** | `` | `(ram, 0x14b143c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x14b146c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x14b146e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x14b1470` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x14b1470` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14b1472` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x14b1474` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x14b1477` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x14b1478` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x14b1478` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x14b1478` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x14b147e` | **CBRANCH** | `` | `(ram, 0x14b1498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14b1480` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x14b1482` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14b1485` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 77 | `0x14b1485` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x1000002a, 1)` | Unsigned integer less-than (<) |
| 78 | `0x14b1485` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 79 | `0x14b1485` | **CAST** | `(unique, 0x1000002a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x14b1487` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x14b1489` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x14b148c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x14b148e` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x14b1490` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000002b, 4), (const, 0x2, 4)` | Bitwise AND |
| 85 | `0x14b1490` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x14b1490` | **CAST** | `(unique, 0x1000002b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x14b1496` | **CBRANCH** | `` | `(ram, 0x14b143c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14b1498` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| 89 | `0x14b1498` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14b1498` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14b1498` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x14b149b` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x14b149e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x14b149e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000033, 1)` | Unsigned integer less-than (<) |
| 95 | `0x14b149e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 96 | `0x14b149e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x14b149e` | **CAST** | `(unique, 0x10000033, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x14b14a0` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14b14a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x14b14a4` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x14b14a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x14b14a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x14b14a6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000036, 1)` | Unsigned integer less-than (<) |
| 104 | `0x14b14a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 105 | `0x14b14a6` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x14b14a6` | **INT_RIGHT** | `(unique, 0x10000020, 2)` | `(unique, 0x10000034, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x14b14a6` | **CAST** | `(unique, 0x10000034, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 108 | `0x14b14a6` | **CAST** | `(unique, 0x10000036, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14b14a9` | **CBRANCH** | `` | `(ram, 0x14b1470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x14b14ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x14b14ad` | **CBRANCH** | `` | `(ram, 0x14b146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x14b14af` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x14b14b2` | **BRANCH** | `` | `(ram, 0x14b143c, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |