# P-code Listing: `FUN_007d99a0`

> **Function:** `FUN_007d99a0` | **Entry:** `0x7d99a0` | **Total ops:** 260

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d99a7` | **LOAD** | `(unique, 0x1000011b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d99a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d99a7` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d99aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d99ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d99af` | **CBRANCH** | `` | `(ram, 0x7d9bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d99b5` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0x9, 4)` | Integer addition |
| 7 | `0x7d99b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d99b5` | **CAST** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x7d99b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d99bc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x7d99be` | **CBRANCH** | `` | `(ram, 0x7d9ac2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d99c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7d99ca` | **CBRANCH** | `` | `(ram, 0x7d9a6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7d99d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7d99d1` | **CBRANCH** | `` | `(ram, 0x7d9a25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d99d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7d99d6` | **CBRANCH** | `` | `(ram, 0x7d9ab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d99dc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x7d99e1` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x7d99e3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x7d99e6` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 22 | `0x7d99e6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d99e8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 24 | `0x7d99eb` | **INT_NOTEQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7d99ed` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x7d99ed` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 27 | `0x7d99ed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d99f1` | **CBRANCH** | `` | `(ram, 0x7d9ab7, 1), (unique, 0x100000fb, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7d99f1` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000127, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7d99f1` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7d99f1` | **MULTIEQUAL** | `(unique, 0x100000f7, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7d99f1` | **MULTIEQUAL** | `(unique, 0x100000fc, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7d99f1` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7d99fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7d99ff` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x1000001d, 1), (const, 0x1f, 1)` | Bitwise AND |
| 36 | `0x7d99ff` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 37 | `0x7d99ff` | **SUBPIECE** | `(unique, 0x1000001d, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x7d9a01` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 39 | `0x7d9a04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f7, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7d9a07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 41 | `0x7d9a0a` | **CBRANCH** | `` | `(ram, 0x7d9a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7d9a0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7d9a0e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000f3, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7d9a0f` | **BRANCH** | `` | `(ram, 0x7d9a14, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7d9a11` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7d9a14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7d9a14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7d9a18` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000fc, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7d9a19` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000ef, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 50 | `0x7d9a25` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x7d9a28` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x7d9a2b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x7d9a33` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x7d9a36` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x7d9a38` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 56 | `0x7d9a38` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7d9a3a` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x7d9a3c` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x7d9a3c` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 60 | `0x7d9a3c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d9a40` | **INT_NOTEQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7d9a42` | **CBRANCH** | `` | `(ram, 0x7d9ab7, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d9a42` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x10000123, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7d9a42` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7d9a42` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7d9a42` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(unique, 0x10000033, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7d9a42` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7d9a48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x7d9a4c` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000037, 1), (const, 0x1f, 1)` | Bitwise AND |
| 70 | `0x7d9a4c` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 71 | `0x7d9a4c` | **SUBPIECE** | `(unique, 0x10000037, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x7d9a4e` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x7d9a51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000eb, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7d9a54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 75 | `0x7d9a57` | **CBRANCH** | `` | `(ram, 0x7d9a5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7d9a59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7d9a5b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000e2, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7d9a5c` | **BRANCH** | `` | `(ram, 0x7d9a61, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x7d9a5e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000eb, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 80 | `0x7d9a61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7d9a61` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7d9a65` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000e6, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7d9a66` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x7d9a6f` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 85 | `0x7d9a72` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x7d9a75` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x7d9a78` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x7d9a80` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 89 | `0x7d9a80` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d9a82` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 91 | `0x7d9a84` | **INT_NOTEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7d9a86` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 93 | `0x7d9a86` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 94 | `0x7d9a86` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7d9a8a` | **CBRANCH** | `` | `(ram, 0x7d9ab7, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7d9a8a` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x1000011f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7d9a8a` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7d9a8a` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7d9a8a` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7d9a8a` | **COPY** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7d9a90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x7d9a94` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x1000004d, 1), (const, 0x1f, 1)` | Bitwise AND |
| 103 | `0x7d9a94` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 104 | `0x7d9a94` | **SUBPIECE** | `(unique, 0x1000004d, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x7d9a96` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 106 | `0x7d9a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7d9a9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 108 | `0x7d9a9f` | **CBRANCH** | `` | `(ram, 0x7d9aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7d9aa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7d9aa3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7d9aa4` | **BRANCH** | `` | `(ram, 0x7d9aa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x7d9aa6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7d9aa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7d9aa7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7d9aab` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000da, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7d9aac` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 117 | `0x7d9ab7` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x9, 4)` | Integer addition |
| 118 | `0x7d9ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 119 | `0x7d9ab7` | **CAST** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x7d9ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7d9abb` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0xb, 4)` | Integer addition |
| 122 | `0x7d9abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 123 | `0x7d9abb` | **CAST** | `(unique, 0x10000153, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 124 | `0x7d9abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7d9abf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x7d9abf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7d9ac2` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x9, 4)` | Integer addition |
| 128 | `0x7d9ac2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7d9ac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 130 | `0x7d9ac2` | **CAST** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 131 | `0x7d9ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d9ac6` | **CBRANCH** | `` | `(ram, 0x7d9bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7d9ad0` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| 134 | `0x7d9ad0` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 135 | `0x7d9ad0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7d9ad4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7d9ad6` | **CBRANCH** | `` | `(ram, 0x7d9b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7d9adc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 139 | `0x7d9ae3` | **INT_NOTEQUAL** | `(unique, 0x10000108, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7d9ae9` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 141 | `0x7d9ae9` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 142 | `0x7d9ae9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7d9aed` | **CBRANCH** | `` | `(ram, 0x7d9b4c, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d9aed` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7d9aed` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7d9aed` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x7d9af7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 148 | `0x7d9af7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x7d9b01` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000016b, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 150 | `0x7d9b01` | **CBRANCH** | `` | `(ram, 0x7d9b08, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7d9b01` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d9b03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 153 | `0x7d9b06` | **BRANCH** | `` | `(ram, 0x7d9b11, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x7d9b0c` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| 155 | `0x7d9b0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 156 | `0x7d9b0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7d9b0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 158 | `0x7d9b13` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7d9b14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 160 | `0x7d9b14` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x7d9b16` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7d9b1c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000094, 4), (const, 0x2, 4)` | Integer addition |
| 163 | `0x7d9b1c` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| 164 | `0x7d9b1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 165 | `0x7d9b1c` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 166 | `0x7d9b1c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7d9b20` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 168 | `0x7d9b25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 169 | `0x7d9b25` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x7d9b27` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7d9b2d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000098, 4), (const, 0x1, 4)` | Integer addition |
| 172 | `0x7d9b2d` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| 173 | `0x7d9b2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 174 | `0x7d9b2d` | **INT_MULT** | `(unique, 0x10000098, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 175 | `0x7d9b2d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7d9b31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 177 | `0x7d9b36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 178 | `0x7d9b36` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 179 | `0x7d9b38` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7d9b3b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x7d9b3c` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 182 | `0x7d9b3d` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xc, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 183 | `0x7d9b3d` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 184 | `0x7d9b3d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7d9b40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x7d9b43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 187 | `0x7d9b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 188 | `0x7d9b4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7d9b51` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0xb, 4)` | Integer addition |
| 190 | `0x7d9b51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 191 | `0x7d9b51` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 192 | `0x7d9b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7d9b55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000187, 4), (const, 0x6, 1)` | Store value to memory address |
| 194 | `0x7d9b55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7d9b55` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7d9b59` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0xa, 4)` | Integer addition |
| 197 | `0x7d9b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 198 | `0x7d9b59` | **CAST** | `(unique, 0x1000018b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 199 | `0x7d9b59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7d9b5d` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x9, 4)` | Integer addition |
| 201 | `0x7d9b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 202 | `0x7d9b5d` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 203 | `0x7d9b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7d9b63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 205 | `0x7d9b64` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x7d9b67` | **INT_NOTEQUAL** | `(unique, 0x10000115, 1)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7d9b6d` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x10000090, 4), (const, 0x1, 4)` | Integer subtraction |
| 208 | `0x7d9b6d` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 209 | `0x7d9b6d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7d9b71` | **CBRANCH** | `` | `(ram, 0x7d9bb3, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7d9b71` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7d9b71` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7d9b71` | **MULTIEQUAL** | `(unique, 0x10000116, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x7d9b7b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000116, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7d9b7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 216 | `0x7d9b7c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 217 | `0x7d9b83` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000a0, 4), (const, 0x2, 4)` | Integer addition |
| 218 | `0x7d9b83` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| 219 | `0x7d9b83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 220 | `0x7d9b83` | **INT_MULT** | `(unique, 0x100000a0, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 221 | `0x7d9b83` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7d9b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000116, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 223 | `0x7d9b8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 224 | `0x7d9b8c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x7d9b8e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000116, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7d9b94` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000a4, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x7d9b94` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| 228 | `0x7d9b94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 229 | `0x7d9b94` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 230 | `0x7d9b94` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7d9b98` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 232 | `0x7d9b9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 233 | `0x7d9b9d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 234 | `0x7d9b9f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000116, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7d9ba2` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000111, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x7d9ba3` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 237 | `0x7d9ba4` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(stack, 0xc, 4), (unique, 0x100000a8, 4)` | Integer addition |
| 238 | `0x7d9ba4` | **INT_MULT** | `(unique, 0x100000a8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 239 | `0x7d9ba4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7d9ba7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x7d9baa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 242 | `0x7d9bb3` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (const, 0xb, 4)` | Integer addition |
| 243 | `0x7d9bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 1)` | Store value to memory address |
| 244 | `0x7d9bb3` | **CAST** | `(unique, 0x100001ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 245 | `0x7d9bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7d9bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b3, 4), (const, 0x2, 1)` | Store value to memory address |
| 247 | `0x7d9bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7d9bb7` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7d9bbb` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4), (const, 0xa, 4)` | Integer addition |
| 250 | `0x7d9bbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 251 | `0x7d9bbb` | **CAST** | `(unique, 0x100001b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 252 | `0x7d9bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7d9bbf` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (const, 0x9, 4)` | Integer addition |
| 254 | `0x7d9bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 255 | `0x7d9bbf` | **CAST** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 256 | `0x7d9bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7d9bc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 258 | `0x7d9bc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7d9bca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |