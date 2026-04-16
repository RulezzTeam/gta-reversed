# P-code Listing: `thunk_FUN_01565360`

> **Function:** `thunk_FUN_01565360` | **Entry:** `0x49abd0` | **Total ops:** 171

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
| 0 | `0x1565368` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a50c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156536d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1565372` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x1565372` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 4 | `0x1565372` | **COPY** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1565374` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x1565374` | **CBRANCH** | `` | `(ram, 0x1565376, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1565374` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x1565374` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1565374` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x1565374` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x1565374` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x1565374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x1565374` | **CBRANCH** | `` | `(ram, 0x1565374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x1565374` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1565374` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1565374` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1565374` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1565374` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x1565374` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1565376` | **CBRANCH** | `` | `(ram, 0x156537e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1565376` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1565379` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x156537d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x1565380` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1565385` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156538a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x156538a` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 28 | `0x156538a` | **COPY** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156538c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x156538c` | **CBRANCH** | `` | `(ram, 0x156538e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x156538c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x156538c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x156538c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x156538c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x156538c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x156538c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x156538c` | **CBRANCH** | `` | `(ram, 0x156538c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x156538c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x156538c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x156538c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x156538c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x156538c` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x156538c` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x156538e` | **CBRANCH** | `` | `(ram, 0x1565395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x156538e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x1565391` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1565394` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x1565397` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x156539c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x15653a1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x15653a1` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 52 | `0x15653a1` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x15653a3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x15653a3` | **CBRANCH** | `` | `(ram, 0x15653a5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x15653a3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x15653a3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x15653a3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x15653a3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 59 | `0x15653a3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x15653a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 61 | `0x15653a3` | **CBRANCH** | `` | `(ram, 0x15653a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x15653a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x15653a3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x15653a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x15653a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x15653a3` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x15653a3` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x15653a5` | **CBRANCH** | `` | `(ram, 0x15653af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x15653a5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x15653a8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x15653ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x15653b1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a4f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x15653b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x15653bb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x15653bb` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 76 | `0x15653bb` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x15653bd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x15653bd` | **CBRANCH** | `` | `(ram, 0x15653bf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x15653bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x15653bd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x15653bd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x15653bd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 83 | `0x15653bd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x15653bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 85 | `0x15653bd` | **CBRANCH** | `` | `(ram, 0x15653bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x15653bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x15653bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x15653bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x15653bd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x15653bd` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x15653bd` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x15653bf` | **CBRANCH** | `` | `(ram, 0x15653c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x15653bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x15653c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x15653c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x15653cb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a4f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x15653d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x15653d5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x15653d5` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 100 | `0x15653d5` | **COPY** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x15653d7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x15653d7` | **CBRANCH** | `` | `(ram, 0x15653d9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x15653d7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x15653d7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x15653d7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x15653d7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x15653d7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x15653d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 109 | `0x15653d7` | **CBRANCH** | `` | `(ram, 0x15653d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x15653d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x15653d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x15653d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x15653d7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x15653d7` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x15653d7` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x15653d9` | **CBRANCH** | `` | `(ram, 0x15653e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x15653d9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x15653dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x15653e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 120 | `0x15653e5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a4e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x15653ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x15653ef` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x15653ef` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 124 | `0x15653ef` | **COPY** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x15653f1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x15653f1` | **CBRANCH** | `` | `(ram, 0x15653f3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x15653f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x15653f1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x15653f1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x15653f1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 131 | `0x15653f1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x15653f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 133 | `0x15653f1` | **CBRANCH** | `` | `(ram, 0x15653f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x15653f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x15653f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x15653f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x15653f1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x15653f1` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 139 | `0x15653f1` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x15653f3` | **CBRANCH** | `` | `(ram, 0x15653fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x15653f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x15653f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x15653fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 144 | `0x15653ff` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1565401` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a4dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1565406` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 147 | `0x1565406` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 148 | `0x1565406` | **COPY** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x156540b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x156540b` | **CBRANCH** | `` | `(ram, 0x156540d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x156540b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x156540b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x156540b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x156540b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 155 | `0x156540b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 156 | `0x156540b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 157 | `0x156540b` | **CBRANCH** | `` | `(ram, 0x156540b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x156540b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x156540b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x156540b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x156540b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x156540b` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 163 | `0x156540b` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x156540d` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 165 | `0x156540d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17c00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x156540d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x1565412` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 168 | `0x1565413` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 169 | `0x1565416` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 170 | `0x1565417` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |