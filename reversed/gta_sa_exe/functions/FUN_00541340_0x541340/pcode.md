# P-code Listing: `FUN_00541340`

> **Function:** `FUN_00541340` | **Entry:** `0x541340` | **Total ops:** 342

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541347` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x54134a` | **COPY** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x541350` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x541350` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000090, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x541352` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x541353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x541355` | **CBRANCH** | `` | `(ram, 0x541350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x54135c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | Integer subtraction |
| 8 | `0x54135c` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x54135c` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x54135e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x541360` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x541360` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x541360` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x541360` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x541360` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x541360` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xb7322a, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x541360` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x541369` | **CBRANCH** | `` | `(ram, 0x541389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x541369` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x54136b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x54136b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 33 | `0x54136b` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xb72fba, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x54136b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000064, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x541374` | **CBRANCH** | `` | `(ram, 0x541389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x541376` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 37 | `0x54137b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 38 | `0x54137b` | **CBRANCH** | `` | `(ram, 0x541389, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x54137f` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x8, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 40 | `0x541381` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x541381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 42 | `0x541381` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x541381` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x541381` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x541381` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x541381` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x541381` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x541381` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x541381` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x541381` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x541381` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x541381` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x541381` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x541384` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x541385` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x541385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x541385` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x541385` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x541385` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x541385` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x541385` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x541385` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x541385` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x541385` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x541385` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x541385` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x541385` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x541385` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x541389` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x541389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 71 | `0x541389` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x541389` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x541389` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xb7326a, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x541389` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x541392` | **CBRANCH** | `` | `(ram, 0x5413b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x541394` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x541394` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 89 | `0x541394` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xb72ffa, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x541394` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000068, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x54139d` | **CBRANCH** | `` | `(ram, 0x5413b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x54139f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5413a4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 94 | `0x5413a4` | **CBRANCH** | `` | `(ram, 0x5413b2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5413a8` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x8, 1), (const, 0x61, 1)` | Integer addition |
| | | | | | |
| 96 | `0x5413aa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5413aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 98 | `0x5413aa` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5413aa` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5413aa` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5413aa` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5413aa` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5413aa` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5413aa` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5413aa` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5413aa` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5413aa` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5413aa` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5413aa` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5413ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x5413ae` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5413ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x5413ae` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5413ae` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5413ae` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5413ae` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5413ae` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5413ae` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5413ae` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5413ae` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5413ae` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5413ae` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5413ae` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5413ae` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x5413b2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x5413b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5413b2` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x5413b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 140 | `0x5413b6` | **CBRANCH** | `` | `(ram, 0x541360, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5413b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5413c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 143 | `0x5413c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 144 | `0x5413c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5413c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5413c0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5413c0` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xb73208, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x5413c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006c, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5413c9` | **CBRANCH** | `` | `(ram, 0x5413ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5413cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 162 | `0x5413cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 163 | `0x5413cb` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xb72f98, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x5413cb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5413d4` | **CBRANCH** | `` | `(ram, 0x5413ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5413d6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 167 | `0x5413db` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 168 | `0x5413db` | **CBRANCH** | `` | `(ram, 0x5413ea, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x5413df` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x10000028, 1), (const, 0x30, 1)` | Integer addition |
| 170 | `0x5413df` | **SUBPIECE** | `(unique, 0x10000028, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 171 | `0x5413e2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5413e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 173 | `0x5413e2` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5413e2` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5413e2` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5413e2` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5413e2` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5413e2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5413e2` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5413e2` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5413e2` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5413e2` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5413e2` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5413e2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x5413e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x5413e6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5413e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x5413e6` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5413e6` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5413e6` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5413e6` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5413e6` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5413e6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5413e6` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5413e6` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5413e6` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5413e6` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5413e6` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5413e6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5413ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x5413ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5413ea` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5413ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 215 | `0x5413ee` | **CBRANCH** | `` | `(ram, 0x5413c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5413f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb731e8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x5413f8` | **CBRANCH** | `` | `(ram, 0x541412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5413fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72f78, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x541402` | **CBRANCH** | `` | `(ram, 0x541412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x541404` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 221 | `0x541407` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 222 | `0x541407` | **CBRANCH** | `` | `(ram, 0x541412, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x541409` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x541409` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x20, 1)` | Store value to memory address |
| 225 | `0x541409` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x541409` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x541409` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x541409` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x541409` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x541409` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x541409` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x541409` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x541409` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x541409` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x541409` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x541409` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x54140d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x54140e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x54140e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x54140e` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x54140e` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x54140e` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x54140e` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x54140e` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x54140e` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x54140e` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x54140e` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x54140e` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x54140e` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x54140e` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x54140e` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x541412` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ac, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 253 | `0x541412` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x541412` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x54141b` | **CBRANCH** | `` | `(ram, 0x541427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x54141d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7313c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x541425` | **CBRANCH** | `` | `(ram, 0x54143b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x541427` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733e4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x54142f` | **CBRANCH** | `` | `(ram, 0x541444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x541431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73174, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x541439` | **CBRANCH** | `` | `(ram, 0x541444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x54143d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 274 | `0x54143d` | **CBRANCH** | `` | `(ram, 0x541444, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x54143f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 276 | `0x54143f` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x54143f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x54143f` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x54143f` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x54143f` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x54143f` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x54143f` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x54143f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x54143f` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x54143f` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x54143f` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x54143f` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x54143f` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x54143f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x541444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 291 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x541444` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x54144c` | **CBRANCH** | `` | `(ram, 0x541458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x54144e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x541456` | **CBRANCH** | `` | `(ram, 0x541480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x541458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x541460` | **CBRANCH** | `` | `(ram, 0x54146c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x541462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73146, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x54146a` | **CBRANCH** | `` | `(ram, 0x541480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x54146c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x541474` | **CBRANCH** | `` | `(ram, 0x541484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x541476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73148, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x54147e` | **CBRANCH** | `` | `(ram, 0x541484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x541480` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x541483` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x541483` | **COPY** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2)` | Direct copy/assignment of a value |
| 317 | `0x541483` | **COPY** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2)` | Direct copy/assignment of a value |
| 318 | `0x541483` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 319 | `0x541483` | **COPY** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2)` | Direct copy/assignment of a value |
| 320 | `0x541483` | **COPY** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2)` | Direct copy/assignment of a value |
| 321 | `0x541483` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 322 | `0x541483` | **COPY** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2)` | Direct copy/assignment of a value |
| 323 | `0x541483` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 324 | `0x541483` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 325 | `0x541483` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 326 | `0x541483` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 327 | `0x541483` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x541484` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x541487` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 330 | `0x541487` | **COPY** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2)` | Direct copy/assignment of a value |
| 331 | `0x541487` | **COPY** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2)` | Direct copy/assignment of a value |
| 332 | `0x541487` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 333 | `0x541487` | **COPY** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2)` | Direct copy/assignment of a value |
| 334 | `0x541487` | **COPY** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2)` | Direct copy/assignment of a value |
| 335 | `0x541487` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 336 | `0x541487` | **COPY** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2)` | Direct copy/assignment of a value |
| 337 | `0x541487` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 338 | `0x541487` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 339 | `0x541487` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 340 | `0x541487` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 341 | `0x541487` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |