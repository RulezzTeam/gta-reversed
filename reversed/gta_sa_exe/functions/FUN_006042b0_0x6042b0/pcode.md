# P-code Listing: `FUN_006042b0`

> **Function:** `FUN_006042b0` | **Entry:** `0x6042b0` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6042b8` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 1 | `0x6042b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6042b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6042bf` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 4 | `0x6042bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6042bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6042c9` | **COPY** | `(unique, 0x10000079, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6042cb` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6042cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 9 | `0x6042cf` | **CBRANCH** | `` | `(ram, 0x604396, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6042e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6042e0` | **MULTIEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 1), (unique, 0x10000079, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6042e2` | **CBRANCH** | `` | `(ram, 0x604395, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6042e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x6042e8` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x6042e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x6042e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6042eb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc034, 4)` | Integer addition |
| 18 | `0x6042eb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x6042eb` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 20 | `0x6042eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 21 | `0x6042eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6042f2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x6042f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6042f6` | **CBRANCH** | `` | `(ram, 0x604317, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6042f8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x6042fb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd4ec, 4)` | Integer addition |
| 27 | `0x6042fb` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x604302` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x604304` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x604306` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x604306` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x604306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x604306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 34 | `0x604306` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x604306` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x60430d` | **CBRANCH** | `` | `(ram, 0x604387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x60430f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x604313` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 39 | `0x604313` | **CBRANCH** | `` | `(ram, 0x604306, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x604317` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x60431a` | **CBRANCH** | `` | `(ram, 0x604364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x604320` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x604323` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 44 | `0x604323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x604323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 46 | `0x604323` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x60432a` | **CBRANCH** | `` | `(ram, 0x604348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x60432c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xcb50, 4)` | Integer addition |
| 49 | `0x60432c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 50 | `0x604333` | **COPY** | `(unique, 0x10000076, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x604335` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x604337` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x604337` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x604337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x604337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 56 | `0x604337` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x604337` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x60433e` | **CBRANCH** | `` | `(ram, 0x604387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x604340` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x604344` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 61 | `0x604344` | **CBRANCH** | `` | `(ram, 0x604337, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x604348` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xc1b4, 4)` | Integer addition |
| 63 | `0x604348` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x60434f` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x604351` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x604353` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x604353` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x7d00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 68 | `0x604353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 69 | `0x604353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 70 | `0x604353` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x604353` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x60435a` | **CBRANCH** | `` | `(ram, 0x604387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x60435c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x604360` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 75 | `0x604360` | **CBRANCH** | `` | `(ram, 0x604353, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x604366` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x604369` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 78 | `0x60436b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x60436e` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x604370` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x604370` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 82 | `0x604374` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x604376` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0x604376` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7400, 4), (unique, 0x6a00, 4)` | Integer addition |
| 85 | `0x604376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 86 | `0x604376` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 87 | `0x604376` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x604376` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x60437d` | **CBRANCH** | `` | `(ram, 0x604387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x60437f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x604383` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 92 | `0x604383` | **CBRANCH** | `` | `(ram, 0x604376, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x604387` | **COPY** | `(unique, 0x10000077, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x604389` | **MULTIEQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000074, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x60438f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0xc, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 96 | `0x60438f` | **CBRANCH** | `` | `(ram, 0x6042e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x604399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x604399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x604399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |