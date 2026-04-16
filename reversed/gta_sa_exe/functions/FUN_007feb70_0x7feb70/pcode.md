# P-code Listing: `FUN_007feb70`

> **Function:** `FUN_007feb70` | **Entry:** `0x7feb70` | **Total ops:** 107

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7feb76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7feb7d` | **CBRANCH** | `` | `(ram, 0x7febf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7feb7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7feb86` | **CBRANCH** | `` | `(ram, 0x7fec6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7feb8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7feb92` | **CBRANCH** | `` | `(ram, 0x7febc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7feb9a` | **COPY** | `(ram, 0xc99208, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7feb9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9920c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7feba1` | **CBRANCH** | `` | `(ram, 0x7febc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7feba9` | **COPY** | `(ram, 0xc9920c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7febae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x7, 4)` | Store value to memory address |
| 11 | `0x7febae` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7febae` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7febae` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7febae` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7febae` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7febae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7febb9` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x7febc0` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7febc0` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7febc0` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7febc0` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7febc0` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7febc6` | **COPY** | `(ram, 0xc99288, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7febd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9928c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7febd2` | **CBRANCH** | `` | `(ram, 0x7febf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7febda` | **COPY** | `(ram, 0xc9928c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7febdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x17, 4)` | Store value to memory address |
| 28 | `0x7febdf` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7febdf` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7febdf` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7febdf` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7febdf` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7febdf` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7febdf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7febea` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x7febf1` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7febf1` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7febf6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x7febf6` | **COPY** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4)` | Direct copy/assignment of a value |
| 45 | `0x7febf6` | **COPY** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4)` | Direct copy/assignment of a value |
| 46 | `0x7febf6` | **COPY** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4)` | Direct copy/assignment of a value |
| 47 | `0x7febf6` | **COPY** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4)` | Direct copy/assignment of a value |
| 48 | `0x7febf6` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7febf6` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 50 | `0x7febf6` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7febf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7febfe` | **CBRANCH** | `` | `(ram, 0x7fec6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7fec00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x7fec06` | **CBRANCH** | `` | `(ram, 0x7fec35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7fec0e` | **COPY** | `(ram, 0xc99208, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7fec14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9920c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7fec16` | **CBRANCH** | `` | `(ram, 0x7fec35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7fec1e` | **COPY** | `(ram, 0xc9920c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7fec23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x7, 4)` | Store value to memory address |
| 60 | `0x7fec23` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7fec23` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7fec23` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7fec23` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7fec23` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7fec23` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7fec2e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x7fec35` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fec35` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fec35` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fec35` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7fec35` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7fec3b` | **COPY** | `(ram, 0xc99288, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7fec45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9928c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7fec47` | **CBRANCH** | `` | `(ram, 0x7fec66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7fec4f` | **COPY** | `(ram, 0xc9928c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7fec54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x17, 4)` | Store value to memory address |
| 77 | `0x7fec54` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fec54` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fec54` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fec54` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fec54` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7fec54` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7fec54` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7fec5f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x7fec66` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7fec66` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x7fec6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x7fec6c` | **COPY** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4)` | Direct copy/assignment of a value |
| 94 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7fec6c` | **COPY** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7fec6c` | **COPY** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4)` | Direct copy/assignment of a value |
| 98 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7fec6c` | **COPY** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4)` | Direct copy/assignment of a value |
| 100 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7fec6c` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 102 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7fec6c` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 104 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (ram, 0xc9a4c4, 4), (ram, 0xc9a4c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7fec6c` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fec6c` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |