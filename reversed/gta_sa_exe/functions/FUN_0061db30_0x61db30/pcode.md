# P-code Listing: `FUN_0061db30`

> **Function:** `FUN_0061db30` | **Entry:** `0x61db30` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61db36` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61db3d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x61db42` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x61db42` | **COPY** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x61db42` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x61db44` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x61db44` | **CBRANCH** | `` | `(ram, 0x61db46, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61db44` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x61db44` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x61db44` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x61db44` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x61db44` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x61db44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x61db44` | **CBRANCH** | `` | `(ram, 0x61db44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x61db44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x61db44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x61db44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x61db44` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x61db44` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x61db44` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x61db46` | **CBRANCH** | `` | `(ram, 0x61db50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x61db46` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x61db49` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x61db4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 24 | `0x61db50` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61db57` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x61db5c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x61db5c` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x61db5c` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x61db5e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x61db5e` | **CBRANCH** | `` | `(ram, 0x61db60, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x61db5e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x61db5e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x61db5e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x61db5e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x61db5e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x61db5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x61db5e` | **CBRANCH** | `` | `(ram, 0x61db5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x61db5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x61db5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x61db5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x61db5e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x61db5e` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x61db5e` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x61db60` | **CBRANCH** | `` | `(ram, 0x61db6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x61db60` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x61db63` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x61db69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 48 | `0x61db6a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x61db71` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x61db76` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x61db76` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x61db76` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x61db78` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x61db78` | **CBRANCH** | `` | `(ram, 0x61db7a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x61db78` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x61db78` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x61db78` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x61db78` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 59 | `0x61db78` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x61db78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 61 | `0x61db78` | **CBRANCH** | `` | `(ram, 0x61db78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x61db78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x61db78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x61db78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x61db78` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x61db78` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x61db78` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x61db7a` | **CBRANCH** | `` | `(ram, 0x61db84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x61db7a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x61db7d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x61db83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 72 | `0x61db84` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x61db8b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x61db90` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x61db90` | **COPY** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 76 | `0x61db90` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x61db92` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x61db92` | **CBRANCH** | `` | `(ram, 0x61db94, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x61db92` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x61db92` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x61db92` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x61db92` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 83 | `0x61db92` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x61db92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 85 | `0x61db92` | **CBRANCH** | `` | `(ram, 0x61db92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x61db92` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x61db92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x61db92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x61db92` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x61db92` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x61db92` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x61db94` | **CBRANCH** | `` | `(ram, 0x61db9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x61db94` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x61db97` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x61db9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 96 | `0x61db9e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x61dba5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x61dbaa` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x61dbaa` | **COPY** | `(unique, 0x10000093, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 100 | `0x61dbaa` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x61dbac` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x61dbac` | **CBRANCH** | `` | `(ram, 0x61dbae, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x61dbac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x61dbac` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x61dbac` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x61dbac` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x61dbac` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x61dbac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 109 | `0x61dbac` | **CBRANCH** | `` | `(ram, 0x61dbac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x61dbac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x61dbac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x61dbac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x61dbac` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x61dbac` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x61dbac` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x61dbae` | **CBRANCH** | `` | `(ram, 0x61dbb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x61dbae` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x61dbb1` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x61dbb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 120 | `0x61dbb8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x61dbbf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x61dbc4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x61dbc4` | **COPY** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 124 | `0x61dbc4` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x61dbc6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x61dbc6` | **CBRANCH** | `` | `(ram, 0x61dbc8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x61dbc6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x61dbc6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x61dbc6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x61dbc6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 131 | `0x61dbc6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x61dbc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 133 | `0x61dbc6` | **CBRANCH** | `` | `(ram, 0x61dbc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x61dbc6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x61dbc6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x61dbc6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x61dbc6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x61dbc6` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 139 | `0x61dbc6` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x61dbc8` | **CBRANCH** | `` | `(ram, 0x61dbd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x61dbc8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x61dbcb` | **COPY** | `(register, 0x0, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x61dbd1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 144 | `0x61dbd2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x61dbd9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x61dbde` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x61dbde` | **COPY** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x61dbde` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x61dbe0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x61dbe0` | **CBRANCH** | `` | `(ram, 0x61dbe2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x61dbe0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x61dbe0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x61dbe0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x61dbe0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 155 | `0x61dbe0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 156 | `0x61dbe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 157 | `0x61dbe0` | **CBRANCH** | `` | `(ram, 0x61dbe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x61dbe0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x61dbe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x61dbe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x61dbe0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x61dbe0` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 163 | `0x61dbe0` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x61dbe2` | **CBRANCH** | `` | `(ram, 0x61dbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x61dbe2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x61dbe5` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x61dbeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 168 | `0x61dbee` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x61dbf0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d6b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x61dbf5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 171 | `0x61dbf5` | **COPY** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 172 | `0x61dbf5` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x61dbfa` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x61dbfa` | **CBRANCH** | `` | `(ram, 0x61dbfc, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 175 | `0x61dbfa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x61dbfa` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x61dbfa` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x61dbfa` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 179 | `0x61dbfa` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 180 | `0x61dbfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 181 | `0x61dbfa` | **CBRANCH** | `` | `(ram, 0x61dbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x61dbfa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x61dbfa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x61dbfa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x61dbfa` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x61dbfa` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 187 | `0x61dbfa` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x61dbfc` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 189 | `0x61dbfc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x61dc01` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17c00, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 191 | `0x61dc02` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Bitwise AND |
| | | | | | |
| 192 | `0x61dc05` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer addition |
| | | | | | |
| 193 | `0x61dc08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |