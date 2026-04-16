# P-code Listing: `FUN_007d1730`

> **Function:** `FUN_007d1730` | **Entry:** `0x7d1730` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1735` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 1 | `0x7d1735` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d1735` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d1738` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 4 | `0x7d1738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d173b` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d1741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7d1743` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (const, 0x9, 4)` | Integer addition |
| 8 | `0x7d1743` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7d1743` | **CAST** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x7d1743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d1746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7d1748` | **CBRANCH** | `` | `(ram, 0x7d1790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d174a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d174d` | **CBRANCH** | `` | `(ram, 0x7d176f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d1753` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7d1755` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7d175d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x7d175d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7d175d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7d175f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7d175f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7d1762` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x7d1764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7d1764` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 25 | `0x7d1767` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7d176a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x7d176a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7d176b` | **CBRANCH** | `` | `(ram, 0x7d175d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7d176e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x7d176f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7d1772` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7d1778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7d177a` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7d177e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 35 | `0x7d177e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7d177e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7d1780` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7d1780` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7d1783` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x7d1785` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d1785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x7d1788` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7d178b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x7d178b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7d178c` | **CBRANCH** | `` | `(ram, 0x7d177e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d178f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x7d1790` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7d1792` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7d1794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7d1797` | **CBRANCH** | `` | `(ram, 0x7d17c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7d1799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7d179b` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d17a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7d17a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7d17a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7d17a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7d17a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7d17a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d17a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x7d17ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7d17ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 62 | `0x7d17af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7d17af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7d17b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7d17b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 66 | `0x7d17b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7d17b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x7d17b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7d17b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 70 | `0x7d17bc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7d17bf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x7d17bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7d17c0` | **CBRANCH** | `` | `(ram, 0x7d17a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7d17c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 75 | `0x7d17c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7d17c7` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7d17c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x7d17cb` | **CBRANCH** | `` | `(ram, 0x7d17f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7d17d3` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7d17d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7d17d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7d17d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7d17d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7d17d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7d17d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x7d17da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7d17da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 88 | `0x7d17dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7d17dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x7d17e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7d17e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 92 | `0x7d17e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7d17e5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 94 | `0x7d17e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7d17e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 96 | `0x7d17ea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7d17ed` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x7d17ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7d17ee` | **CBRANCH** | `` | `(ram, 0x7d17d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7d17f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |