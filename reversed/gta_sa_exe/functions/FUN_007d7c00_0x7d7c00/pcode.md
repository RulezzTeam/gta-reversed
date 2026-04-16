# P-code Listing: `FUN_007d7c00`

> **Function:** `FUN_007d7c00` | **Entry:** `0x7d7c00` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| char | char | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7c06` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d7c06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d7c06` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x7d7c06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d7c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7d7c0b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x7d7c0e` | **CBRANCH** | `` | `(ram, 0x7d7d3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d7c14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000106, 4)` | Load value from memory address |
| 8 | `0x7d7c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7d7c14` | **CAST** | `(unique, 0x10000106, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d7c19` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 11 | `0x7d7c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7d7c1b` | **CBRANCH** | `` | `(ram, 0x7d7d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d7c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d7c25` | **CBRANCH** | `` | `(ram, 0x7d7c96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d7c27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7d7c2a` | **CBRANCH** | `` | `(ram, 0x7d7c59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7d7c30` | **INT_NOTEQUAL** | `(unique, 0x100000e5, 1)` | `(unique, 0x100000e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7d7c32` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x7d7c32` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 20 | `0x7d7c32` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d7c36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0x7d7c36` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7d7c39` | **CBRANCH** | `` | `(ram, 0x7d7d11, 1), (unique, 0x100000e5, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7d7c39` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000fa, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d7c39` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d7c39` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d7c39` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7d7c41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7d7c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 30 | `0x7d7c45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7d7c47` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7d7c48` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x7d7c4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7d7c4c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7d7c4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x7d7c4f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7d7c50` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000e6, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7d7c51` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100000e1, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7d7c5d` | **INT_NOTEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7d7c5f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x7d7c5f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 42 | `0x7d7c5f` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 43 | `0x7d7c5f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d7c63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x7d7c63` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7d7c66` | **CBRANCH** | `` | `(ram, 0x7d7d11, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7d7c66` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000f6, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7d7c66` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7d7c66` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7d7c66` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7d7c6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7d7c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 53 | `0x7d7c72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 54 | `0x7d7c72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x7d7c75` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7d7c76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 57 | `0x7d7c78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7d7c7a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7d7c7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x7d7c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 61 | `0x7d7c7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x7d7c80` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7d7c81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 64 | `0x7d7c83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7d7c85` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7d7c86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 67 | `0x7d7c88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 68 | `0x7d7c88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x7d7c8b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7d7c8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x7d7c8f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7d7c90` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d9, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7d7c91` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100000d4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7d7c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7d7c98` | **CBRANCH** | `` | `(ram, 0x7d7d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7d7c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7d7c9d` | **CBRANCH** | `` | `(ram, 0x7d7ccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7d7ca3` | **INT_NOTEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7d7ca5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x7d7ca5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 81 | `0x7d7ca5` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 82 | `0x7d7ca5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7d7ca9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 84 | `0x7d7ca9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7d7cac` | **CBRANCH** | `` | `(ram, 0x7d7d11, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7d7cac` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000f2, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7d7cac` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7d7cac` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7d7cac` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7d7cb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x7d7cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 92 | `0x7d7cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 93 | `0x7d7cb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x7d7cb7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7d7cb8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000cc, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7d7cb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 97 | `0x7d7cbb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x7d7cbd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7d7cbe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 100 | `0x7d7cc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x7d7cc2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7d7cc3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 103 | `0x7d7cc5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7d7cc6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000cc, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7d7cc7` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100000c7, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7d7cd0` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7d7cd2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x7d7cd2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x7d7cd2` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 110 | `0x7d7cd2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7d7cd6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x7d7cd6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7d7cd9` | **CBRANCH** | `` | `(ram, 0x7d7d11, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7d7cd9` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000ee, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7d7cd9` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7d7cd9` | **MULTIEQUAL** | `(unique, 0x100000c3, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7d7cd9` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7d7cdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7d7cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 120 | `0x7d7ce1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 121 | `0x7d7ce1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x7d7ce4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7d7ce6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 124 | `0x7d7ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 125 | `0x7d7ce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x7d7ceb` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7d7cec` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7d7ced` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 129 | `0x7d7cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 130 | `0x7d7cef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7d7cf2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7d7cf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x7d7cf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7d7cf7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7d7cf8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x7d7cfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 137 | `0x7d7cfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x7d7cfd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7d7cfe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 140 | `0x7d7d00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x7d7d02` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7d7d03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 143 | `0x7d7d05` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 144 | `0x7d7d05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7d7d08` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffff9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7d7d0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 147 | `0x7d7d0c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xfffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7d7d0d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000bf, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7d7d0e` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100000ba, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 150 | `0x7d7d11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000011a, 4)` | Load value from memory address |
| 151 | `0x7d7d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7d7d11` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7d7d14` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011e, 4), (const, 0xa, 4)` | Integer addition |
| 154 | `0x7d7d14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7d7d14` | **CAST** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 156 | `0x7d7d14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7d7d17` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 158 | `0x7d7d19` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer addition |
| | | | | | |
| 159 | `0x7d7d1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000126, 4), (register, 0x...` | Store value to memory address |
| 160 | `0x7d7d1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7d7d1b` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7d7d1e` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x9, 4)` | Integer addition |
| 163 | `0x7d7d1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7d7d1e` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 165 | `0x7d7d1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7d7d21` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer multiplication |
| | | | | | |
| 167 | `0x7d7d23` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0xb, 4)` | Integer addition |
| 168 | `0x7d7d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 169 | `0x7d7d23` | **CAST** | `(unique, 0x10000132, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 170 | `0x7d7d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7d7d26` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x7d7d2b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x7d7d2e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 174 | `0x7d7d32` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 175 | `0x7d7d35` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0xa, 4)` | Integer addition |
| 176 | `0x7d7d35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 177 | `0x7d7d35` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 178 | `0x7d7d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7d7d38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 180 | `0x7d7d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7d7d3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |