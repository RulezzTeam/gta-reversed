# P-code Listing: `FUN_007df370`

> **Function:** `FUN_007df370` | **Entry:** `0x7df370` | **Total ops:** 141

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7df376` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7df376` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7df376` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7df379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7df37c` | **CBRANCH** | `` | `(ram, 0x7df413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7df382` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0x9, 4)` | Integer addition |
| 6 | `0x7df382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7df382` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x7df382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7df385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7df38b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7df390` | **CBRANCH** | `` | `(ram, 0x7df3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7df392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7df394` | **CBRANCH** | `` | `(ram, 0x7df474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7df394` | **COPY** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7df39c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x7df39c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7df39c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7df39c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x7df39e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 20 | `0x7df3a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7df3a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7df3a3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7df3a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x7df3a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7df3a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7df3aa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7df3ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 28 | `0x7df3ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7df3ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x7df3b1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7df3b6` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 32 | `0x7df3b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x7df3ba` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7df3bb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7df3bc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x7df3bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7df3bd` | **CBRANCH** | `` | `(ram, 0x7df39c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7df3bd` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7df3c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x7df3c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x7df3c4` | **CBRANCH** | `` | `(ram, 0x7df474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7df3c4` | **COPY** | `(unique, 0x10000048, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7df3cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 44 | `0x7df3cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7df3cc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7df3cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7df3ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x7df3d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7df3d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7df3d3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7df3d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x7df3d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7df3d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7df3da` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7df3dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 56 | `0x7df3de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7df3de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7df3e1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7df3e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x7df3e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7df3e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x7df3e8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7df3ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 64 | `0x7df3ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7df3ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7df3ef` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7df3f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x7df3f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7df3f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7df3f6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7df3fb` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 72 | `0x7df3fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 73 | `0x7df3ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7df3ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x7df402` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7df407` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 77 | `0x7df409` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 78 | `0x7df40b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7df40c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7df40d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x7df40d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7df40e` | **CBRANCH** | `` | `(ram, 0x7df3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7df40e` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7df412` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 85 | `0x7df413` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x7df416` | **CBRANCH** | `` | `(ram, 0x7df474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7df418` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0x9, 4)` | Integer addition |
| 88 | `0x7df418` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7df418` | **CAST** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 90 | `0x7df418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7df41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7df421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7df426` | **CBRANCH** | `` | `(ram, 0x7df446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7df426` | **COPY** | `(unique, 0x10000058, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7df428` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7df42a` | **CBRANCH** | `` | `(ram, 0x7df474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7df42a` | **COPY** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7df42e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 99 | `0x7df42e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7df42e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7df42e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7df430` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 103 | `0x7df432` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7df432` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x7df435` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7df43a` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 107 | `0x7df43c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 108 | `0x7df43e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7df43f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7df440` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x7df440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x7df441` | **CBRANCH** | `` | `(ram, 0x7df42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7df441` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7df445` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 115 | `0x7df446` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x7df448` | **CBRANCH** | `` | `(ram, 0x7df474, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7df448` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7df448` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7df448` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x7df44c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x7df44e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000030, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 122 | `0x7df450` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7df450` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x7df453` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7df455` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 126 | `0x7df457` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7df457` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x7df45a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7df45f` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 130 | `0x7df461` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 131 | `0x7df463` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7df463` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x7df466` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7df46b` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 135 | `0x7df46d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x7df46f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7df470` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7df471` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000002b, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7df472` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7df476` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |