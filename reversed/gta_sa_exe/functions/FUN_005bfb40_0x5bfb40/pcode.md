# P-code Listing: `FUN_005bfb40`

> **Function:** `FUN_005bfb40` | **Entry:** `0x5bfb40` | **Total ops:** 147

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
| 0 | `0x5bfb46` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bfb4d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bfb52` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5bfb52` | **COPY** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x5bfb52` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5bfb54` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5bfb54` | **CBRANCH** | `` | `(ram, 0x5bfb56, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5bfb54` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x5bfb54` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5bfb54` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bfb54` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x5bfb54` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5bfb54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x5bfb54` | **CBRANCH** | `` | `(ram, 0x5bfb54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5bfb54` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5bfb54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5bfb54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5bfb54` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5bfb54` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x5bfb54` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5bfb56` | **CBRANCH** | `` | `(ram, 0x5bfb5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5bfb56` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5bfb59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5bfb5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x5bfb5f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5bfb66` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5bfb6b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x5bfb6b` | **COPY** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x5bfb6b` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5bfb6d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x5bfb6d` | **CBRANCH** | `` | `(ram, 0x5bfb6f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5bfb6d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5bfb6d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5bfb6d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5bfb6d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x5bfb6d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x5bfb6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x5bfb6d` | **CBRANCH** | `` | `(ram, 0x5bfb6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5bfb6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5bfb6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5bfb6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5bfb6d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5bfb6d` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x5bfb6d` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5bfb6f` | **CBRANCH** | `` | `(ram, 0x5bfb7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5bfb6f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5bfb72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5bfb78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x5bfb7b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5bfb82` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5bfb87` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5bfb87` | **COPY** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x5bfb87` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5bfb89` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x5bfb89` | **CBRANCH** | `` | `(ram, 0x5bfb8b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5bfb89` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x5bfb89` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5bfb89` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5bfb89` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 59 | `0x5bfb89` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x5bfb89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 61 | `0x5bfb89` | **CBRANCH** | `` | `(ram, 0x5bfb89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5bfb89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5bfb89` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5bfb89` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5bfb89` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5bfb89` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x5bfb89` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5bfb8b` | **CBRANCH** | `` | `(ram, 0x5bfb97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5bfb8b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5bfb8e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5bfb94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x5bfb97` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aba8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5bfb9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5bfba3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x5bfba3` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 76 | `0x5bfba3` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5bfba5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x5bfba5` | **CBRANCH** | `` | `(ram, 0x5bfba7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5bfba5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x5bfba5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5bfba5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5bfba5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 83 | `0x5bfba5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x5bfba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 85 | `0x5bfba5` | **CBRANCH** | `` | `(ram, 0x5bfba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5bfba5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5bfba5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5bfba5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5bfba5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5bfba5` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x5bfba5` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5bfba7` | **CBRANCH** | `` | `(ram, 0x5bfbb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5bfba7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x5bfbaa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5bfbb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x5bfbb3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ab9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5bfbba` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5bfbbf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x5bfbbf` | **COPY** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 100 | `0x5bfbbf` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5bfbc1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x5bfbc1` | **CBRANCH** | `` | `(ram, 0x5bfbc3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5bfbc1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x5bfbc1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5bfbc1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5bfbc1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x5bfbc1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x5bfbc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 109 | `0x5bfbc1` | **CBRANCH** | `` | `(ram, 0x5bfbc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5bfbc1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5bfbc1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5bfbc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5bfbc1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5bfbc1` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x5bfbc1` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5bfbc3` | **CBRANCH** | `` | `(ram, 0x5bfbcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5bfbc3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5bfbc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5bfbcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 120 | `0x5bfbd1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5bfbd3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ab94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5bfbd8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 123 | `0x5bfbd8` | **COPY** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 124 | `0x5bfbd8` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5bfbdd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x5bfbdd` | **CBRANCH** | `` | `(ram, 0x5bfbdf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5bfbdd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x5bfbdd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5bfbdd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5bfbdd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 131 | `0x5bfbdd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x5bfbdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 133 | `0x5bfbdd` | **CBRANCH** | `` | `(ram, 0x5bfbdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5bfbdd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5bfbdd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5bfbdd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5bfbdd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5bfbdd` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 139 | `0x5bfbdd` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5bfbdf` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 141 | `0x5bfbdf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17c00, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x5bfbdf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x5bfbe4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 144 | `0x5bfbe5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x5bfbe8` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 146 | `0x5bfbe9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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