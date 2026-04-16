# P-code Listing: `FUN_007d7470`

> **Function:** `FUN_007d7470` | **Entry:** `0x7d7470` | **Total ops:** 129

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7474` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d7474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d7474` | **CAST** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x7d7474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d7477` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x7d7479` | **CBRANCH** | `` | `(ram, 0x7d7599, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d7487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7d7489` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7d748b` | **CBRANCH** | `` | `(ram, 0x7d753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7d7491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7d7492` | **CBRANCH** | `` | `(ram, 0x7d74f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d7494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7d7497` | **CBRANCH** | `` | `(ram, 0x7d757b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d74a1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x7d74a6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7d74a9` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x7d74ae` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 17 | `0x7d74ae` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7d74b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x7d74b0` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 20 | `0x7d74b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d74bb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x7d74bb` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x7d74bd` | **INT_NOTEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7d74bf` | **CBRANCH** | `` | `(ram, 0x7d757b, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d74bf` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x100000ae, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d74bf` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d74bf` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7d74bf` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7d74bf` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7d74c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000098, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7d74cd` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000020, 1), (const, 0x1f, 1)` | Bitwise AND |
| 32 | `0x7d74cd` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 33 | `0x7d74cd` | **SUBPIECE** | `(unique, 0x10000020, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 34 | `0x7d74cf` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x7d74d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7d74d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 37 | `0x7d74d8` | **CBRANCH** | `` | `(ram, 0x7d74df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d74da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7d74dc` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000098, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7d74dd` | **BRANCH** | `` | `(ram, 0x7d74e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x7d74df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7d74e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7d74e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7d74e8` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x1000009c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7d74e9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000094, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7d74f9` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x7d74fe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x7d7501` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x7d7506` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 50 | `0x7d7506` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7d7508` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x7d7508` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 53 | `0x7d7508` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d7513` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4), (const, 0x6, 4)` | Integer addition |
| 55 | `0x7d7513` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x7d7515` | **INT_NOTEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x7d7517` | **CBRANCH** | `` | `(ram, 0x7d757b, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7d7517` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x100000aa, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7d7517` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7d7517` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7d7517` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7d7517` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7d751b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000087, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7d751f` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x1000003a, 1), (const, 0x1f, 1)` | Bitwise AND |
| 65 | `0x7d751f` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 66 | `0x7d751f` | **SUBPIECE** | `(unique, 0x1000003a, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x7d7521` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 68 | `0x7d7524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008f, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x7d7527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 70 | `0x7d752a` | **CBRANCH** | `` | `(ram, 0x7d7531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7d752c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7d752e` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7d752f` | **BRANCH** | `` | `(ram, 0x7d7534, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x7d7531` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7d7534` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x1000008b, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 76 | `0x7d7534` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7d7534` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x7d7535` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000083, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 79 | `0x7d753e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x7d7543` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x7d7546` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x7d7549` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 83 | `0x7d7549` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7d754b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x7d754b` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 86 | `0x7d754b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7d7554` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 88 | `0x7d7556` | **INT_NOTEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x7d7558` | **CBRANCH** | `` | `(ram, 0x7d757b, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7d7558` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x100000a6, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7d7558` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7d7558` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7d7558` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7d7558` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7d755c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000076, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x7d7560` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000050, 1), (const, 0x1f, 1)` | Bitwise AND |
| 97 | `0x7d7560` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 98 | `0x7d7560` | **SUBPIECE** | `(unique, 0x10000050, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x7d7562` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 100 | `0x7d7565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007e, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7d7568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 102 | `0x7d756b` | **CBRANCH** | `` | `(ram, 0x7d7572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7d756d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7d756f` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000076, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7d7570` | **BRANCH** | `` | `(ram, 0x7d7573, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x7d7572` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7d7573` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x1000007a, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 108 | `0x7d7573` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7d7573` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7d7574` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000072, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7d757b` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0xa, 4)` | Integer addition |
| 112 | `0x7d757b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7d757b` | **CAST** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x7d757b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7d7581` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x7d7586` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 117 | `0x7d7589` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x7d758e` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x9, 4)` | Integer addition |
| 119 | `0x7d758e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 120 | `0x7d758e` | **CAST** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 121 | `0x7d758e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7d7592` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0xb, 4)` | Integer addition |
| 123 | `0x7d7592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 124 | `0x7d7592` | **CAST** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 125 | `0x7d7592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7d7595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 127 | `0x7d7595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7d7599` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |