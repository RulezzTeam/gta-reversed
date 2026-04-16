# P-code Listing: `FUN_007d1520`

> **Function:** `FUN_007d1520` | **Entry:** `0x7d1520` | **Total ops:** 332

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d152a` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0xa, 4)` | Integer addition |
| 1 | `0x7d152a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d152a` | **CAST** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x7d152a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d152e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7d1531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7d1538` | **CBRANCH** | `` | `(ram, 0x7d165c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d153e` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (const, 0x9, 4)` | Integer addition |
| 8 | `0x7d153e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7d153e` | **CAST** | `(unique, 0x100001da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x7d153e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d1541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7d1548` | **CBRANCH** | `` | `(ram, 0x7d15c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d154a` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x7d154c` | **CBRANCH** | `` | `(ram, 0x7d158f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7d154c` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x7d154c` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7d1551` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000048, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7d1554` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7d1557` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 20 | `0x7d1557` | **CBRANCH** | `` | `(ram, 0x7d15ae, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7d1559` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x7d1559` | **COPY** | `(unique, 0x1000011e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 23 | `0x7d1559` | **COPY** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7d155c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x7d155c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d155c` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d155c` | **MULTIEQUAL** | `(unique, 0x10000048, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7d155e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x7d1560` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7d1560` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7d1563` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000048, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7d1565` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x7d1567` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7d1567` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7d156a` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000048, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7d156f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x7d1572` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x7d1572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7d1573` | **CBRANCH** | `` | `(ram, 0x7d155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d1573` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7d1573` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7d1575` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x7d1579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 44 | `0x7d1579` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7d157c` | **LOAD** | `(unique, 0x100000f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7d157c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7d157c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x7d157f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 49 | `0x7d1581` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (const, 0xb, 4)` | Integer addition |
| 50 | `0x7d1581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 1)` | Store value to memory address |
| 51 | `0x7d1581` | **CAST** | `(unique, 0x100001e2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x7d1581` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d1585` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (const, 0xa, 4)` | Integer addition |
| 54 | `0x7d1585` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 55 | `0x7d1585` | **CAST** | `(unique, 0x100001ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x7d1585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7d1589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4), (register, 0x...` | Store value to memory address |
| 58 | `0x7d1589` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d1589` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d158e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x7d158f` | **INT_NOTEQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7d1591` | **CBRANCH** | `` | `(ram, 0x7d15ae, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d1591` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7d1591` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7d1591` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x7d1595` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7d1595` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7d1599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 69 | `0x7d159b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7d159c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d159c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x7d15a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 73 | `0x7d15a2` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7d15a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7d15a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7d15a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 77 | `0x7d15a9` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7d15aa` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ef, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7d15ab` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000e6, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x7d15ac` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 81 | `0x7d15ac` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7d15ae` | **INT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x7d15b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x7d15b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7d15b5` | **LOAD** | `(unique, 0x100000fa, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7d15b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7d15b5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 88 | `0x7d15b8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 89 | `0x7d15ba` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f6, 4), (const, 0xb, 4)` | Integer addition |
| 90 | `0x7d15ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 1)` | Store value to memory address |
| 91 | `0x7d15ba` | **CAST** | `(unique, 0x100001f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x7d15ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d15be` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (const, 0xa, 4)` | Integer addition |
| 94 | `0x7d15be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 95 | `0x7d15be` | **CAST** | `(unique, 0x100001fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x7d15be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7d15c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000206, 4), (register, 0x...` | Store value to memory address |
| 98 | `0x7d15c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7d15c2` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7d15c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x7d15c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 102 | `0x7d15ca` | **CBRANCH** | `` | `(ram, 0x7d160a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7d15ca` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 104 | `0x7d15ca` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x7d15cf` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000058, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7d15d2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7d15d5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 108 | `0x7d15d5` | **CBRANCH** | `` | `(ram, 0x7d1640, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7d15d7` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x7d15d7` | **COPY** | `(unique, 0x1000012e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 111 | `0x7d15d7` | **COPY** | `(unique, 0x10000136, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7d15da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 113 | `0x7d15da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7d15da` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7d15da` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x7d15dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 117 | `0x7d15de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7d15de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7d15e1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7d15e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 121 | `0x7d15e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7d15e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x7d15e8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7d15ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 125 | `0x7d15ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7d15ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x7d15ef` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7d15f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 129 | `0x7d15f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7d15f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7d15f6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7d15f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x7d15fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7d15fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x7d15fd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7d1602` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 137 | `0x7d1605` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x7d1605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x7d1606` | **CBRANCH** | `` | `(ram, 0x7d15da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7d1606` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x7d1606` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7d160a` | **INT_NOTEQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x7d160c` | **CBRANCH** | `` | `(ram, 0x7d1640, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d160c` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7d160c` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7d160c` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x7d1610` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7d1610` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x7d1616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000de, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 150 | `0x7d1618` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7d1619` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7d1619` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x7d161d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 154 | `0x7d161f` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7d1620` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7d1620` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x7d1624` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 158 | `0x7d1626` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7d1627` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7d1627` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x7d162b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 162 | `0x7d162d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7d162e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7d162e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x7d1632` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 166 | `0x7d1634` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7d1635` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7d1635` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x7d1639` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 170 | `0x7d163b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7d163c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7d163d` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 173 | `0x7d163e` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 174 | `0x7d163e` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7d1644` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x7d1646` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (const, 0xb, 4)` | Integer addition |
| 177 | `0x7d1646` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 1)` | Store value to memory address |
| 178 | `0x7d1646` | **CAST** | `(unique, 0x1000020a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 179 | `0x7d1646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7d164a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 181 | `0x7d164a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7d164d` | **LOAD** | `(unique, 0x100000fe, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7d164d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7d164d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 185 | `0x7d1650` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 186 | `0x7d1652` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000212, 4), (const, 0xa, 4)` | Integer addition |
| 187 | `0x7d1652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 188 | `0x7d1652` | **CAST** | `(unique, 0x10000212, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 189 | `0x7d1652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7d1656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4), (register, 0x...` | Store value to memory address |
| 191 | `0x7d1656` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7d1656` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7d165b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 194 | `0x7d165c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7d165f` | **CBRANCH** | `` | `(ram, 0x7d1722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7d1666` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (const, 0x9, 4)` | Integer addition |
| 197 | `0x7d1666` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7d1666` | **CAST** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 199 | `0x7d1666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7d166b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x7d166d` | **CBRANCH** | `` | `(ram, 0x7d16c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x7d1673` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 203 | `0x7d1675` | **CBRANCH** | `` | `(ram, 0x7d169f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7d1675` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 205 | `0x7d1675` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7d1677` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7d1679` | **CBRANCH** | `` | `(ram, 0x7d16b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7d1679` | **COPY** | `(unique, 0x10000112, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 209 | `0x7d1679` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7d167d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 211 | `0x7d167d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7d167d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7d167d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x7d167f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7d1682` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 216 | `0x7d1684` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7d1685` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 218 | `0x7d1685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x7d1686` | **CBRANCH** | `` | `(ram, 0x7d167d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7d1686` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 221 | `0x7d1686` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7d1688` | **LOAD** | `(unique, 0x10000102, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7d1688` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7d1688` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 225 | `0x7d168b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x7d168b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x7d168f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 228 | `0x7d1692` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0xb, 4)` | Integer addition |
| 229 | `0x7d1692` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 230 | `0x7d1692` | **CAST** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 231 | `0x7d1692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7d1695` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0xa, 4)` | Integer addition |
| 233 | `0x7d1695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 234 | `0x7d1695` | **CAST** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 235 | `0x7d1695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7d1699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4), (register, 0x...` | Store value to memory address |
| 237 | `0x7d1699` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7d1699` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7d169e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 240 | `0x7d169f` | **INT_NOTEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x7d16a1` | **CBRANCH** | `` | `(ram, 0x7d16b0, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7d16a1` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7d16a1` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7d16a1` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x7d16a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7d16a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x7d16a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 248 | `0x7d16ab` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000c4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x7d16ac` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x7d16ad` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 251 | `0x7d16ae` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 252 | `0x7d16ae` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7d16b0` | **LOAD** | `(unique, 0x10000106, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7d16b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7d16b0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000106, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 256 | `0x7d16b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 257 | `0x7d16b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7d16b7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 259 | `0x7d16ba` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0xb, 4)` | Integer addition |
| 260 | `0x7d16ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 261 | `0x7d16ba` | **CAST** | `(unique, 0x100001b2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 262 | `0x7d16ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7d16bd` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ba, 4), (const, 0xa, 4)` | Integer addition |
| 264 | `0x7d16bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 265 | `0x7d16bd` | **CAST** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 266 | `0x7d16bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7d16c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c2, 4), (register, 0x...` | Store value to memory address |
| 268 | `0x7d16c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7d16c1` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7d16c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 271 | `0x7d16cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 272 | `0x7d16cd` | **CBRANCH** | `` | `(ram, 0x7d16f1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7d16cd` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 274 | `0x7d16cd` | **COPY** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7d16d2` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000064, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7d16d5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7d16d8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 278 | `0x7d16d8` | **CBRANCH** | `` | `(ram, 0x7d170b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x7d16da` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 280 | `0x7d16da` | **COPY** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 281 | `0x7d16da` | **COPY** | `(unique, 0x10000146, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x7d16dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 283 | `0x7d16dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7d16dd` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7d16dd` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x7d16df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 287 | `0x7d16e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7d16e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x7d16e4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7d16e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 291 | `0x7d16ec` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 292 | `0x7d16ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x7d16ed` | **CBRANCH** | `` | `(ram, 0x7d16dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7d16ed` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 295 | `0x7d16ed` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7d16f1` | **INT_NOTEQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x7d16f3` | **CBRANCH** | `` | `(ram, 0x7d170b, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7d16f3` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7d16f3` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7d16f3` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x7d16f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7d16f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x7d16fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 304 | `0x7d16ff` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x7d1700` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7d1700` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x7d1704` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 308 | `0x7d1706` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7d1707` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x7d1708` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000cc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 311 | `0x7d1709` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 312 | `0x7d1709` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x7d170b` | **INT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 314 | `0x7d170e` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (const, 0xb, 4)` | Integer addition |
| 315 | `0x7d170e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 1)` | Store value to memory address |
| 316 | `0x7d170e` | **CAST** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 317 | `0x7d170e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7d1712` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 319 | `0x7d1712` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x7d1715` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7d1715` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7d1715` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 323 | `0x7d1718` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 324 | `0x7d171a` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ce, 4), (const, 0xa, 4)` | Integer addition |
| 325 | `0x7d171a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 326 | `0x7d171a` | **CAST** | `(unique, 0x100001ce, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 327 | `0x7d171a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7d171f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4), (register, 0x...` | Store value to memory address |
| 329 | `0x7d171f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7d171f` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7d1725` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |