# P-code Listing: `FUN_007d9bd0`

> **Function:** `FUN_007d9bd0` | **Entry:** `0x7d9bd0` | **Total ops:** 425

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| ushort | ushort | — |
| int | int | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d9bd8` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d9bd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d9bd8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d9bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d9bdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d9be0` | **CBRANCH** | `` | `(ram, 0x7d9e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d9bea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7d9bec` | **CBRANCH** | `` | `(ram, 0x7d9bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d9bee` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7d9bee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7d9bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d9bf2` | **BRANCH** | `` | `(ram, 0x7d9bf6, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x7d9bf4` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7d9bf6` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x9, 4)` | Integer addition |
| 14 | `0x7d9bf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7d9bf6` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7d9bf6` | **CAST** | `(unique, 0x1000024a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x7d9bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7d9bfd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x7d9bff` | **CBRANCH** | `` | `(ram, 0x7d9d84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7d9c0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7d9c0b` | **CBRANCH** | `` | `(ram, 0x7d9d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7d9c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7d9c12` | **CBRANCH** | `` | `(ram, 0x7d9c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7d9c14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7d9c17` | **CBRANCH** | `` | `(ram, 0x7d9d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7d9c1d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x7d9c22` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x7d9c25` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x7d9c2e` | **INT_MULT** | `(unique, 0x10000145, 2)` | `(register, 0xc, 2), (const, 0x11, 2)` | Integer multiplication |
| | | | | | |
| 30 | `0x7d9c32` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x7d9c39` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 32 | `0x7d9c39` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7d9c3b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x7d9c3b` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 35 | `0x7d9c3b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7d9c3f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000020, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x7d9c3f` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x7d9c41` | **INT_NOTEQUAL** | `(unique, 0x100001cf, 1)` | `(unique, 0x100001bf, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7d9c47` | **CBRANCH** | `` | `(ram, 0x7d9d71, 1), (unique, 0x100001cf, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d9c47` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001fa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7d9c47` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7d9c47` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7d9c47` | **MULTIEQUAL** | `(unique, 0x100001cb, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7d9c47` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7d9c55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x7d9c57` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000024, 1), (const, 0x1f, 1)` | Bitwise AND |
| 47 | `0x7d9c57` | **SUBPIECE** | `(unique, 0x10000024, 1)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7d9c57` | **INT_RIGHT** | `(unique, 0x1000013b, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x7d9c59` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000013b, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 50 | `0x7d9c5e` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x7d9c61` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 52 | `0x7d9c67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cb, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7d9c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c7, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 54 | `0x7d9c6c` | **CBRANCH** | `` | `(ram, 0x7d9c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7d9c6e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7d9c70` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001c3, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7d9c71` | **BRANCH** | `` | `(ram, 0x7d9c78, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7d9c73` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7d9c78` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7d9c78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7d9c80` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001c7, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7d9c81` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001bf, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7d9c93` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x7d9ca0` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x7d9ca3` | **INT_MULT** | `(unique, 0x10000038, 2)` | `(register, 0xc, 2), (const, 0x55, 2)` | Integer multiplication |
| | | | | | |
| 66 | `0x7d9ca6` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x7d9ca9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x7d9cac` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 69 | `0x7d9cac` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d9cae` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x3, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x7d9cb0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x7d9cb0` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 73 | `0x7d9cb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7d9cb4` | **INT_MULT** | `(unique, 0x10000040, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x7d9cba` | **INT_NOTEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x7d9cbc` | **CBRANCH** | `` | `(ram, 0x7d9d71, 1), (unique, 0x100001ba, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7d9cbc` | **MULTIEQUAL** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001f6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7d9cbc` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7d9cbc` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7d9cbc` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(unique, 0x10000040, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7d9cbc` | **COPY** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7d9cca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7d9ccc` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000044, 1), (const, 0x1f, 1)` | Bitwise AND |
| 84 | `0x7d9ccc` | **SUBPIECE** | `(unique, 0x10000044, 1)` | `(unique, 0x100001bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7d9ccc` | **INT_RIGHT** | `(unique, 0x1000013c, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x7d9cce` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000013c, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x7d9cd3` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 88 | `0x7d9cd6` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 89 | `0x7d9cd8` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 90 | `0x7d9cdb` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 91 | `0x7d9cdd` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 92 | `0x7d9ce0` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 93 | `0x7d9ce6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bb, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7d9ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b6, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 95 | `0x7d9ceb` | **CBRANCH** | `` | `(ram, 0x7d9cf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7d9ced` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7d9cef` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001b2, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7d9cf0` | **BRANCH** | `` | `(ram, 0x7d9cf5, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x7d9cf2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100001bb, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7d9cf5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7d9cf5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100001b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7d9cfd` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001b6, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7d9cfe` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7d9d0d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x7d9d0d` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 106 | `0x7d9d0d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7d9d14` | **INT_MULT** | `(unique, 0x1000014f, 2)` | `(register, 0xc, 2), (const, 0xff, 2)` | Integer multiplication |
| | | | | | |
| 108 | `0x7d9d16` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x7d9d1b` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x7d9d22` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x7d9d25` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x7d9d2d` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 113 | `0x7d9d2d` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7d9d2f` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x7d9d31` | **INT_NOTEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x7d9d33` | **CBRANCH** | `` | `(ram, 0x7d9d75, 1), (unique, 0x100001ad, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7d9d33` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001f2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7d9d33` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7d9d33` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7d9d33` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7d9d33` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7d9d39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a5, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x7d9d3d` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x1000005e, 1), (const, 0x1f, 1)` | Bitwise AND |
| 124 | `0x7d9d3d` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 125 | `0x7d9d3d` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 126 | `0x7d9d43` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 127 | `0x7d9d46` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7d9d48` | **INT_2COMP** | `(unique, 0x10000061, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 129 | `0x7d9d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a9, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x7d9d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a1, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 131 | `0x7d9d55` | **CBRANCH** | `` | `(ram, 0x7d9d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7d9d57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7d9d59` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a5, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7d9d5a` | **BRANCH** | `` | `(ram, 0x7d9d5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x7d9d5c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001a9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x7d9d5d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7d9d5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7d9d65` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100001a1, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7d9d66` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000019d, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 140 | `0x7d9d75` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (unique, 0x1000014f, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x7d9d79` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x9, 4)` | Integer addition |
| 142 | `0x7d9d79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 143 | `0x7d9d79` | **CAST** | `(unique, 0x1000026a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 144 | `0x7d9d79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7d9d7d` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0xb, 4)` | Integer addition |
| 146 | `0x7d9d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 147 | `0x7d9d7d` | **CAST** | `(unique, 0x10000272, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 148 | `0x7d9d7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7d9d81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x7d9d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7d9d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x7d9d84` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x7d9d86` | **CBRANCH** | `` | `(ram, 0x7d9f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7d9d8c` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (const, 0x9, 4)` | Integer addition |
| 155 | `0x7d9d8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7d9d8c` | **CAST** | `(unique, 0x1000027a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 157 | `0x7d9d8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7d9d8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x7d9d91` | **CBRANCH** | `` | `(ram, 0x7d9dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7d9d93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x7d9d95` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x7d9d95` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 163 | `0x7d9d95` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7d9d99` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 165 | `0x7d9d99` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 166 | `0x7d9d99` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 167 | `0x7d9d99` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7d9d9d` | **CBRANCH** | `` | `(ram, 0x7d9e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7d9d9d` | **COPY** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x7d9da1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 171 | `0x7d9da1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7d9da1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7d9da1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x7d9da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 175 | `0x7d9da5` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 176 | `0x7d9da8` | **CBRANCH** | `` | `(ram, 0x7d9daf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7d9daa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 178 | `0x7d9dad` | **BRANCH** | `` | `(ram, 0x7d9db2, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x7d9daf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 180 | `0x7d9db2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x7d9db4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7d9db5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 183 | `0x7d9db7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7d9db8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x7d9db9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 186 | `0x7d9db9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x7d9dba` | **CBRANCH** | `` | `(ram, 0x7d9da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7d9dba` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7d9dbc` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (const, 0x9, 4)` | Integer addition |
| 190 | `0x7d9dbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x7d9dbc` | **CAST** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 192 | `0x7d9dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7d9dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4), (const, 0x4, 1)` | Store value to memory address |
| 194 | `0x7d9dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7d9dbf` | **CAST** | `(unique, 0x1000029a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7d9dc3` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000029e, 4), (const, 0xa, 4)` | Integer addition |
| 197 | `0x7d9dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 198 | `0x7d9dc3` | **CAST** | `(unique, 0x1000029e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 199 | `0x7d9dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7d9dc7` | **INT_MULT** | `(unique, 0x10000153, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer multiplication |
| | | | | | |
| 201 | `0x7d9dc9` | **BRANCH** | `` | `(ram, 0x7d9f49, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x7d9dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x7d9dd0` | **CBRANCH** | `` | `(ram, 0x7d9e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7d9dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7d9dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7d9dd5` | **INT_NOTEQUAL** | `(unique, 0x100001d4, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7d9dd7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x7d9dd7` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 209 | `0x7d9dd7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7d9ddb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 211 | `0x7d9ddb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 212 | `0x7d9ddb` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 213 | `0x7d9ddb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7d9ddf` | **CBRANCH** | `` | `(ram, 0x7d9e17, 1), (unique, 0x100001d4, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7d9ddf` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001fe, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7d9ddf` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7d9ddf` | **MULTIEQUAL** | `(unique, 0x100001d9, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7d9ddf` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7d9ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 220 | `0x7d9ded` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x7d9df0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d5, 4)` | Load value from memory address |
| 222 | `0x7d9df0` | **PIECE** | `(unique, 0x1000013d, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 223 | `0x7d9df2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013d, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x7d9df4` | **CBRANCH** | `` | `(ram, 0x7d9dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7d9df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d9, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 226 | `0x7d9df9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x7d9dfa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 228 | `0x7d9dfd` | **BRANCH** | `` | `(ram, 0x7d9e06, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x7d9dff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d9, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 230 | `0x7d9e02` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x7d9e03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 232 | `0x7d9e06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d5, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x7d9e08` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7d9e09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 235 | `0x7d9e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 236 | `0x7d9e0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x7d9e0e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x7d9e10` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 239 | `0x7d9e12` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x7d9e13` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001d5, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7d9e14` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 242 | `0x7d9e17` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (const, 0x9, 4)` | Integer addition |
| 243 | `0x7d9e17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x7d9e17` | **CAST** | `(unique, 0x100002a6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 245 | `0x7d9e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7d9e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4), (const, 0x4, 1)` | Store value to memory address |
| 247 | `0x7d9e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7d9e1a` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7d9e1e` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (const, 0xa, 4)` | Integer addition |
| 250 | `0x7d9e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 251 | `0x7d9e1e` | **CAST** | `(unique, 0x100002b2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 252 | `0x7d9e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7d9e22` | **INT_MULT** | `(unique, 0x10000154, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer multiplication |
| | | | | | |
| 254 | `0x7d9e24` | **BRANCH** | `` | `(ram, 0x7d9f49, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x7d9e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x7d9e2b` | **CBRANCH** | `` | `(ram, 0x7d9f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7d9e35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x7d9e37` | **CBRANCH** | `` | `(ram, 0x7d9f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7d9e3d` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4), (const, 0x9, 4)` | Integer addition |
| 260 | `0x7d9e3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7d9e3d` | **CAST** | `(unique, 0x10000202, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 262 | `0x7d9e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7d9e40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x7d9e42` | **CBRANCH** | `` | `(ram, 0x7d9ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7d9e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7d9e44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x7d9e4b` | **INT_NOTEQUAL** | `(unique, 0x10000194, 1)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x7d9e4d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 269 | `0x7d9e4d` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 270 | `0x7d9e4d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7d9e51` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x7d9e51` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x7d9e51` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 274 | `0x7d9e51` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7d9e55` | **CBRANCH** | `` | `(ram, 0x7d9f3b, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7d9e55` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(unique, 0x100001ee, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7d9e55` | **MULTIEQUAL** | `(unique, 0x10000195, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7d9e55` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7d9e55` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x7d9e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 281 | `0x7d9e5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x7d9e62` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 283 | `0x7d9e62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7d9e62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 285 | `0x7d9e62` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x7d9e62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7d9e66` | **CBRANCH** | `` | `(ram, 0x7d9e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x7d9e68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 289 | `0x7d9e68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x7d9e6d` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 291 | `0x7d9e6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7d9e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 293 | `0x7d9e6d` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x7d9e6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7d9e71` | **CBRANCH** | `` | `(ram, 0x7d9e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7d9e73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000195, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x7d9e77` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 298 | `0x7d9e77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7d9e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 300 | `0x7d9e77` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x7d9e77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7d9e7b` | **CBRANCH** | `` | `(ram, 0x7d9e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x7d9e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000199, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 304 | `0x7d9e80` | **BRANCH** | `` | `(ram, 0x7d9e85, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x7d9e82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000199, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 306 | `0x7d9e85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000195, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x7d9e87` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000199, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7d9e88` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 309 | `0x7d9e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 310 | `0x7d9e8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 311 | `0x7d9e8d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000199, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7d9e8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 313 | `0x7d9e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 314 | `0x7d9e91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x7d9e94` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000199, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7d9e96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 317 | `0x7d9e98` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000199, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x7d9e99` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000195, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7d9e9a` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000190, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 320 | `0x7d9ea2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x7d9ea4` | **CBRANCH** | `` | `(ram, 0x7d9f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7d9eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x7d9eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x7d9eb1` | **INT_NOTEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x7d9eb3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 326 | `0x7d9eb3` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 327 | `0x7d9eb3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7d9eb7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 329 | `0x7d9eb7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 330 | `0x7d9eb7` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 331 | `0x7d9eb7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7d9ebb` | **CBRANCH** | `` | `(ram, 0x7d9f3b, 1), (unique, 0x10000187, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7d9ebb` | **MULTIEQUAL** | `(unique, 0x10000183, 4)` | `(unique, 0x100001ea, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7d9ebb` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7d9ebb` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7d9ebb` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x7d9ec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 338 | `0x7d9ec5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x7d9ec8` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 340 | `0x7d9ec8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7d9ec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7d9ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 343 | `0x7d9ecc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7d9ecc` | **PIECE** | `(unique, 0x1000013f, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 345 | `0x7d9ecf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013f, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x7d9ed1` | **CBRANCH** | `` | `(ram, 0x7d9eff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x7d9ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 348 | `0x7d9ed7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x7d9eda` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 350 | `0x7d9eda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x7d9eda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7d9ede` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 353 | `0x7d9ede` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x7d9ede` | **PIECE** | `(unique, 0x10000141, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 355 | `0x7d9ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000141, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x7d9ee3` | **CBRANCH** | `` | `(ram, 0x7d9eff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7d9ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 358 | `0x7d9ee9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 359 | `0x7d9eec` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 360 | `0x7d9eec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7d9eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7d9ef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000188, 4)` | Load value from memory address |
| 363 | `0x7d9ef0` | **PIECE** | `(unique, 0x10000143, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 364 | `0x7d9ef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000143, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x7d9ef4` | **CBRANCH** | `` | `(ram, 0x7d9eff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7d9ef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 367 | `0x7d9ef9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x7d9efa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 369 | `0x7d9efd` | **BRANCH** | `` | `(ram, 0x7d9f06, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x7d9eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 371 | `0x7d9f02` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x7d9f03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 373 | `0x7d9f06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000188, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x7d9f08` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x7d9f09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 376 | `0x7d9f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 377 | `0x7d9f0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x7d9f0e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x7d9f10` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 380 | `0x7d9f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 381 | `0x7d9f12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 382 | `0x7d9f15` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x7d9f17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 384 | `0x7d9f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 385 | `0x7d9f19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 386 | `0x7d9f1c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x7d9f1e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 388 | `0x7d9f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 389 | `0x7d9f20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 390 | `0x7d9f23` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x7d9f25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 392 | `0x7d9f27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 393 | `0x7d9f27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x7d9f2a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffff9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x7d9f2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 396 | `0x7d9f32` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0xfffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x7d9f33` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000188, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x7d9f34` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000183, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 399 | `0x7d9f3b` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (const, 0x9, 4)` | Integer addition |
| 400 | `0x7d9f3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x7d9f3b` | **CAST** | `(unique, 0x10000232, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 402 | `0x7d9f3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7d9f3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4), (const, 0x6, 1)` | Store value to memory address |
| 404 | `0x7d9f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7d9f3e` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7d9f42` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (const, 0xa, 4)` | Integer addition |
| 407 | `0x7d9f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 408 | `0x7d9f42` | **CAST** | `(unique, 0x1000023e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 409 | `0x7d9f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7d9f46` | **INT_LEFT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 411 | `0x7d9f49` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ba, 4), (const, 0xb, 4)` | Integer addition |
| 412 | `0x7d9f49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 413 | `0x7d9f49` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000153, 1), (unique, 0x10000154, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7d9f49` | **CAST** | `(unique, 0x100002ba, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 415 | `0x7d9f49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7d9f4c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 417 | `0x7d9f51` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 418 | `0x7d9f54` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 419 | `0x7d9f57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 420 | `0x7d9f57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x7d9f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 422 | `0x7d9f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 423 | `0x7d9f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 424 | `0x7d9f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |