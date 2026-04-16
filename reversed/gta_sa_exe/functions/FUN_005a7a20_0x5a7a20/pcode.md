# P-code Listing: `FUN_005a7a20`

> **Function:** `FUN_005a7a20` | **Entry:** `0x5a7a20` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7a26` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8590cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a7a2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a7a32` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5a7a32` | **COPY** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x5a7a32` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5a7a34` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5a7a34` | **CBRANCH** | `` | `(ram, 0x5a7a36, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5a7a34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x5a7a34` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5a7a34` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5a7a34` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x5a7a34` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5a7a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x5a7a34` | **CBRANCH** | `` | `(ram, 0x5a7a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5a7a34` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5a7a34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5a7a34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5a7a34` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5a7a34` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x5a7a34` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5a7a36` | **CBRANCH** | `` | `(ram, 0x5a7a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5a7a36` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5a7a39` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5a7a3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 24 | `0x5a7a3d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8590e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5a7a44` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5a7a49` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x5a7a49` | **COPY** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x5a7a49` | **COPY** | `(unique, 0x10000127, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5a7a4b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x5a7a4b` | **CBRANCH** | `` | `(ram, 0x5a7a4d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5a7a4b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5a7a4b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5a7a4b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5a7a4b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x5a7a4b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x5a7a4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x5a7a4b` | **CBRANCH** | `` | `(ram, 0x5a7a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5a7a4b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5a7a4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5a7a4b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5a7a4b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5a7a4b` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x5a7a4b` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5a7a4d` | **CBRANCH** | `` | `(ram, 0x5a7a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5a7a4d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5a7a50` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5a7a56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 48 | `0x5a7a57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x867130, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5a7a5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5a7a63` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5a7a63` | **COPY** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x5a7a63` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5a7a65` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x5a7a65` | **CBRANCH** | `` | `(ram, 0x5a7a67, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5a7a65` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x5a7a65` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5a7a65` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5a7a65` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 59 | `0x5a7a65` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x5a7a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 61 | `0x5a7a65` | **CBRANCH** | `` | `(ram, 0x5a7a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5a7a65` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5a7a65` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5a7a65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5a7a65` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5a7a65` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x5a7a65` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5a7a67` | **CBRANCH** | `` | `(ram, 0x5a7a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5a7a67` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5a7a6a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5a7a70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 72 | `0x5a7a71` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5a7a78` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5a7a7d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x5a7a7d` | **COPY** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 76 | `0x5a7a7d` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5a7a7f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x5a7a7f` | **CBRANCH** | `` | `(ram, 0x5a7a81, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5a7a7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x5a7a7f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5a7a7f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5a7a7f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 83 | `0x5a7a7f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x5a7a7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 85 | `0x5a7a7f` | **CBRANCH** | `` | `(ram, 0x5a7a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5a7a7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5a7a7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5a7a7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5a7a7f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5a7a7f` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x5a7a7f` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5a7a81` | **CBRANCH** | `` | `(ram, 0x5a7a8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5a7a81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x5a7a84` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5a7a8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 96 | `0x5a7a8b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x867128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5a7a92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5a7a97` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x5a7a97` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 100 | `0x5a7a97` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5a7a99` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x5a7a99` | **CBRANCH** | `` | `(ram, 0x5a7a9b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5a7a99` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x5a7a99` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5a7a99` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5a7a99` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x5a7a99` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x5a7a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 109 | `0x5a7a99` | **CBRANCH** | `` | `(ram, 0x5a7a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5a7a99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5a7a99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5a7a99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5a7a99` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5a7a99` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x5a7a99` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5a7a9b` | **CBRANCH** | `` | `(ram, 0x5a7aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5a7a9b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5a7a9e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5a7aa4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 120 | `0x5a7aa5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8670a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5a7aac` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5a7ab1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x5a7ab1` | **COPY** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 124 | `0x5a7ab1` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5a7ab3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x5a7ab3` | **CBRANCH** | `` | `(ram, 0x5a7ab5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5a7ab3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x5a7ab3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5a7ab3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5a7ab3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 131 | `0x5a7ab3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x5a7ab3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 133 | `0x5a7ab3` | **CBRANCH** | `` | `(ram, 0x5a7ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5a7ab3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5a7ab3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5a7ab3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5a7ab3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5a7ab3` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 139 | `0x5a7ab3` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5a7ab5` | **CBRANCH** | `` | `(ram, 0x5a7abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5a7ab5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x5a7ab8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5a7abe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 144 | `0x5a7abf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x867098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5a7ac6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5a7acb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x5a7acb` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x5a7acb` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5a7acd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x5a7acd` | **CBRANCH** | `` | `(ram, 0x5a7acf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5a7acd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x5a7acd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5a7acd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5a7acd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 155 | `0x5a7acd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 156 | `0x5a7acd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 157 | `0x5a7acd` | **CBRANCH** | `` | `(ram, 0x5a7acd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5a7acd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5a7acd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5a7acd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5a7acd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5a7acd` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 163 | `0x5a7acd` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x5a7acf` | **CBRANCH** | `` | `(ram, 0x5a7ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5a7acf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x5a7ad2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5a7ad8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 168 | `0x5a7ad9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x867090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5a7ae0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x5a7ae5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x5a7ae5` | **COPY** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 172 | `0x5a7ae5` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5a7ae7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x5a7ae7` | **CBRANCH** | `` | `(ram, 0x5a7ae9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5a7ae7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x5a7ae7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5a7ae7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5a7ae7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 179 | `0x5a7ae7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 180 | `0x5a7ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 181 | `0x5a7ae7` | **CBRANCH** | `` | `(ram, 0x5a7ae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5a7ae7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5a7ae7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5a7ae7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5a7ae7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5a7ae7` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 187 | `0x5a7ae7` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5a7ae9` | **CBRANCH** | `` | `(ram, 0x5a7af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5a7ae9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5a7aec` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5a7af2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 192 | `0x5a7af3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86708c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5a7afa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5a7aff` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 195 | `0x5a7aff` | **COPY** | `(unique, 0x1000009f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 196 | `0x5a7aff` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x5a7b01` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x5a7b01` | **CBRANCH** | `` | `(ram, 0x5a7b03, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5a7b01` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 200 | `0x5a7b01` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5a7b01` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5a7b01` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 203 | `0x5a7b01` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x5a7b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 205 | `0x5a7b01` | **CBRANCH** | `` | `(ram, 0x5a7b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5a7b01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5a7b01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5a7b01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5a7b01` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5a7b01` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 211 | `0x5a7b01` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x5a7b03` | **CBRANCH** | `` | `(ram, 0x5a7b0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5a7b03` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5a7b06` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5a7b0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 216 | `0x5a7b0f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x5a7b11` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x85c3b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5a7b16` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 219 | `0x5a7b16` | **COPY** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 220 | `0x5a7b16` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5a7b1b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x5a7b1b` | **CBRANCH** | `` | `(ram, 0x5a7b1d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 223 | `0x5a7b1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 224 | `0x5a7b1b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5a7b1b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5a7b1b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 227 | `0x5a7b1b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 228 | `0x5a7b1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 229 | `0x5a7b1b` | **CBRANCH** | `` | `(ram, 0x5a7b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5a7b1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5a7b1b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5a7b1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5a7b1b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5a7b1b` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 235 | `0x5a7b1b` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5a7b1d` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 237 | `0x5a7b1d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x5a7b22` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17c00, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 239 | `0x5a7b23` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x9, 1)` | Bitwise AND |
| | | | | | |
| 240 | `0x5a7b26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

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