# P-code Listing: `FUN_0052f5f0`

> **Function:** `FUN_0052f5f0` | **Entry:** `0x52f5f0` | **Total ops:** 124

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
| 0 | `0x52f5f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x52f5fc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x52f601` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x52f604` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 4 | `0x52f604` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 5 | `0x52f604` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 6 | `0x52f604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x52f604` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x52f604` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x52f604` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x52f60d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x52f613` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb7c, 4)` | Integer addition |
| 12 | `0x52f613` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 13 | `0x52f613` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 14 | `0x52f613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x52f613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 16 | `0x52f613` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x52f61e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb84, 4)` | Integer addition |
| 18 | `0x52f61e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 19 | `0x52f61e` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 20 | `0x52f61e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 21 | `0x52f61e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 22 | `0x52f61e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x52f629` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb8c, 4)` | Integer addition |
| 24 | `0x52f629` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 25 | `0x52f629` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x52f629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x52f629` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 28 | `0x52f629` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x52f634` | **COPY** | `(unique, 0x10000067, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x52f638` | **CBRANCH** | `` | `(ram, 0x52f6cc, 1), (unique, 0x10000050, 1)` | Conditional branch based on boolean condition |
| 31 | `0x52f638` | **BOOL_AND** | `(unique, 0x10000050, 1)` | `(register, 0x206, 1), (unique, 0x10000052, 1)` | Boolean AND |
| 32 | `0x52f638` | **BOOL_AND** | `(unique, 0x10000052, 1)` | `(register, 0x206, 1), (unique, 0x10000054, 1)` | Boolean AND |
| 33 | `0x52f638` | **BOOL_AND** | `(unique, 0x10000054, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 34 | `0x52f640` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 35 | `0x52f640` | **CBRANCH** | `` | `(ram, 0x52f64a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x52f642` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x52f644` | **CBRANCH** | `` | `(ram, 0x52f64a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x52f646` | **COPY** | `(unique, 0x10000066, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x52f648` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x52f64a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb7c, 4)` | Integer addition |
| 41 | `0x52f64a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 42 | `0x52f64a` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 43 | `0x52f64a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 44 | `0x52f64a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x52f64a` | **MULTIEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x10000067, 1), (unique, 0x10000067, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x52f64a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x52f653` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 48 | `0x52f653` | **CBRANCH** | `` | `(ram, 0x52f672, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x52f655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x52f657` | **CBRANCH** | `` | `(ram, 0x52f672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x52f65b` | **CBRANCH** | `` | `(ram, 0x52f66b, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x52f65d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 53 | `0x52f660` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 54 | `0x52f660` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 55 | `0x52f660` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 56 | `0x52f660` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 57 | `0x52f660` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x52f667` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x52f667` | **CBRANCH** | `` | `(ram, 0x52f672, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x52f66b` | **COPY** | `(unique, 0x1000005f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x52f66d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x52f66d` | **MULTIEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005f, 1), (unique, 0x1000005b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x52f672` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb84, 4)` | Integer addition |
| 64 | `0x52f672` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 65 | `0x52f672` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 66 | `0x52f672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 67 | `0x52f672` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x52f672` | **MULTIEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x52f672` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x52f67b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 71 | `0x52f67b` | **CBRANCH** | `` | `(ram, 0x52f69a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x52f67d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x52f67f` | **CBRANCH** | `` | `(ram, 0x52f69a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x52f683` | **CBRANCH** | `` | `(ram, 0x52f693, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x52f685` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 76 | `0x52f688` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 77 | `0x52f688` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 78 | `0x52f688` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x52f688` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x52f688` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x52f68f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x52f68f` | **CBRANCH** | `` | `(ram, 0x52f69a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x52f693` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x52f695` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 85 | `0x52f695` | **MULTIEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000063, 1), (unique, 0x1000005c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x52f69a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb8c, 4)` | Integer addition |
| 87 | `0x52f69a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 88 | `0x52f69a` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 89 | `0x52f69a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 90 | `0x52f69a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x52f69a` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x52f69a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x52f6a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 94 | `0x52f6a3` | **CBRANCH** | `` | `(ram, 0x52f6be, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x52f6a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x52f6a7` | **CBRANCH** | `` | `(ram, 0x52f6be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x52f6ab` | **CBRANCH** | `` | `(ram, 0x52f6dd, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x52f6ad` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x52f6b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 100 | `0x52f6b0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 101 | `0x52f6b0` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 102 | `0x52f6b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 103 | `0x52f6b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x52f6b7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 105 | `0x52f6b7` | **CBRANCH** | `` | `(ram, 0x52f6be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x52f6b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x52f6be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x52f6be` | **BOOL_NEGATE** | `(unique, 0x10000065, 1)` | `(unique, 0x10000060, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 109 | `0x52f6c0` | **CBRANCH** | `` | `(ram, 0x52f6cc, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x52f6c2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| 111 | `0x52f6c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x52f6c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 113 | `0x52f6c5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 114 | `0x52f6c5` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 115 | `0x52f6c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x14, 4)` | Store value to memory address |
| 116 | `0x52f6c5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x52f6cc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x52f6cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x52f6d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 120 | `0x52f6d0` | **CBRANCH** | `` | `(ram, 0x52f604, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x52f6da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 122 | `0x52f6dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x52f6e2` | **BRANCH** | `` | `(ram, 0x52f6c2, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |