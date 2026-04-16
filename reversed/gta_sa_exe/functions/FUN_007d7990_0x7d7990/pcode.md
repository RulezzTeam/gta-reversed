# P-code Listing: `FUN_007d7990`

> **Function:** `FUN_007d7990` | **Entry:** `0x7d7990` | **Total ops:** 337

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
| uint | uint | — |
| byte | byte | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d799d` | **LOAD** | `(unique, 0x100001b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d799d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d799d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d79a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d79a3` | **INT_RIGHT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x7d79a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7d79a9` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7d79a9` | **INT_RIGHT** | `(unique, 0x100001b7, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x7d79ad` | **CBRANCH** | `` | `(ram, 0x7d7aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7d79ad` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x7d79b3` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (const, 0x9, 4)` | Integer addition |
| 11 | `0x7d79b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7d79b3` | **CAST** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x7d79b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d79b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7d79b8` | **CBRANCH** | `` | `(ram, 0x7d7a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d79be` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x10, 1)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x7d79c4` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 18 | `0x7d79c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d79c7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7d79ca` | **CBRANCH** | `` | `(ram, 0x7d79f6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7d79ca` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7d79cf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 23 | `0x7d79cf` | **CBRANCH** | `` | `(ram, 0x7d79e0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7d79d1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x7d79d4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d79d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d79d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7d79d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7d79d5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7d79d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x7d79d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x7d79da` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7d79db` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x7d79db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7d79dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x7d79de` | **CBRANCH** | `` | `(ram, 0x7d79d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7d79e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7d79e0` | **INT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x7d79e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7d79e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x7d79e7` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (const, 0xa, 4)` | Integer addition |
| 42 | `0x7d79e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 43 | `0x7d79e7` | **CAST** | `(unique, 0x10000227, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x7d79e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7d79eb` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (const, 0xb, 4)` | Integer addition |
| 46 | `0x7d79eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 1)` | Store value to memory address |
| 47 | `0x7d79eb` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x7d79eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7d79ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x7d79ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7d79f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x7d79f6` | **INT_NOTEQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7d79f8` | **CBRANCH** | `` | `(ram, 0x7d7a09, 1), (unique, 0x1000019f, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7d79f8` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7d79f8` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7d79f8` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7d79fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 58 | `0x7d79fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7d79ff` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000197, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7d7a00` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7d7a01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 62 | `0x7d7a03` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7d7a04` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000193, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x7d7a05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 65 | `0x7d7a07` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7d7a09` | **INT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x7d7a0d` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0xa, 4)` | Integer addition |
| 68 | `0x7d7a0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 69 | `0x7d7a0d` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x7d7a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7d7a11` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (const, 0xb, 4)` | Integer addition |
| 72 | `0x7d7a11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 1)` | Store value to memory address |
| 73 | `0x7d7a11` | **CAST** | `(unique, 0x1000023f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x7d7a11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7d7a15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 76 | `0x7d7a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7d7a1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x7d7a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x7d7a1e` | **CBRANCH** | `` | `(ram, 0x7d7bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7d7a28` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x7d7a2e` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 82 | `0x7d7a2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7d7a31` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7d7a34` | **CBRANCH** | `` | `(ram, 0x7d7a7c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7d7a34` | **COPY** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7d7a39` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 87 | `0x7d7a39` | **CBRANCH** | `` | `(ram, 0x7d7a5f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7d7a3b` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 89 | `0x7d7a42` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7d7a42` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7d7a42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7d7a42` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x7d7a43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 94 | `0x7d7a45` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7d7a46` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7d7a47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 97 | `0x7d7a49` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7d7a4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7d7a4c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7d7a4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 101 | `0x7d7a4f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7d7a50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x7d7a52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 104 | `0x7d7a58` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x7d7a58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x7d7a5d` | **CBRANCH** | `` | `(ram, 0x7d7a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7d7a5f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7d7a5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7d7a60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 110 | `0x7d7a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7d7a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 112 | `0x7d7a65` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x7d7a6d` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000024b, 4), (const, 0xa, 4)` | Integer addition |
| 114 | `0x7d7a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 115 | `0x7d7a6d` | **CAST** | `(unique, 0x1000024b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 116 | `0x7d7a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7d7a71` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (const, 0xb, 4)` | Integer addition |
| 118 | `0x7d7a71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 119 | `0x7d7a71` | **CAST** | `(unique, 0x10000253, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x7d7a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7d7a75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 122 | `0x7d7a75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7d7a7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 124 | `0x7d7a7c` | **INT_NOTEQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x7d7a7e` | **CBRANCH** | `` | `(ram, 0x7d7a65, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7d7a7e` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7d7a7e` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7d7a7e` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x7d7a84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 130 | `0x7d7a84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7d7a88` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7d7a89` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001a4, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7d7a8a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 134 | `0x7d7a8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x7d7a8e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7d7a8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 137 | `0x7d7a95` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7d7a96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 139 | `0x7d7a98` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7d7a99` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 141 | `0x7d7a9a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 142 | `0x7d7aa0` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7d7aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7d7aa6` | **CBRANCH** | `` | `(ram, 0x7d7bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7d7aac` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001d3, 4), (const, 0x9, 4)` | Integer addition |
| 146 | `0x7d7aac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7d7aac` | **CAST** | `(unique, 0x100001d3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 148 | `0x7d7aac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7d7aaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x7d7ab1` | **CBRANCH** | `` | `(ram, 0x7d7b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7d7abb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x10, 1)` | Signed integer less-than (<) |
| | | | | | |
| 152 | `0x7d7ac1` | **CBRANCH** | `` | `(ram, 0x7d7b07, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7d7ac3` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(stack, 0x8, 4), (unique, 0x10000150, 4)` | Integer addition |
| 154 | `0x7d7ac3` | **INT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 155 | `0x7d7ac3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7d7acd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7d7ad0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 158 | `0x7d7ad0` | **CBRANCH** | `` | `(ram, 0x7d7aed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7d7ad2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 160 | `0x7d7ad5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7d7ad5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7d7ad5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7d7ad5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x7d7ad6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7d7ad7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 166 | `0x7d7ad9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x7d7adb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x7d7adc` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7d7add` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 170 | `0x7d7adf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x7d7ae1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7d7ae2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7d7ae3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 174 | `0x7d7ae5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x7d7ae7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7d7ae8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 177 | `0x7d7ae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x7d7ae9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 179 | `0x7d7aeb` | **CBRANCH** | `` | `(ram, 0x7d7ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7d7aed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7d7aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 182 | `0x7d7aed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x7d7af0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 184 | `0x7d7af8` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (const, 0xa, 4)` | Integer addition |
| 185 | `0x7d7af8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 186 | `0x7d7af8` | **CAST** | `(unique, 0x100001df, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 187 | `0x7d7af8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7d7afc` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (const, 0xb, 4)` | Integer addition |
| 189 | `0x7d7afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 190 | `0x7d7afc` | **CAST** | `(unique, 0x100001e7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 191 | `0x7d7afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7d7b00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 193 | `0x7d7b00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7d7b06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 195 | `0x7d7b07` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4), (unique, 0x10000155, 4)` | Integer addition |
| 196 | `0x7d7b07` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 197 | `0x7d7b07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7d7b0e` | **INT_NOTEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x7d7b10` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7d7b13` | **CBRANCH** | `` | `(ram, 0x7d7b30, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7d7b13` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(unique, 0x100001bb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7d7b13` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7d7b13` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7d7b13` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7d7b17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 206 | `0x7d7b17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x7d7b1b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x7d7b1c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000017d, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x7d7b1d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 210 | `0x7d7b1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7d7b21` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7d7b22` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000017d, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7d7b23` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 214 | `0x7d7b25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x7d7b27` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7d7b28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 217 | `0x7d7b2a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7d7b2b` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 219 | `0x7d7b2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 220 | `0x7d7b30` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 221 | `0x7d7b38` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (const, 0xb, 4)` | Integer addition |
| 222 | `0x7d7b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 223 | `0x7d7b38` | **CAST** | `(unique, 0x100001f3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 224 | `0x7d7b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7d7b3c` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0xa, 4)` | Integer addition |
| 226 | `0x7d7b3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 227 | `0x7d7b3c` | **CAST** | `(unique, 0x100001fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 228 | `0x7d7b3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7d7b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 230 | `0x7d7b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x7d7b46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 232 | `0x7d7b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x7d7b49` | **CBRANCH** | `` | `(ram, 0x7d7bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7d7b55` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 235 | `0x7d7b5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 236 | `0x7d7b5b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 237 | `0x7d7b5e` | **CBRANCH** | `` | `(ram, 0x7d7ba6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7d7b60` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer addition |
| 239 | `0x7d7b60` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7d7b65` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7d7b68` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 242 | `0x7d7b68` | **CBRANCH** | `` | `(ram, 0x7d7b9e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7d7b6a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 244 | `0x7d7b6d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7d7b6d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7d7b6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7d7b6d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7d7b6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7d7b6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 250 | `0x7d7b6e` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 251 | `0x7d7b70` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7d7b71` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7d7b72` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 254 | `0x7d7b74` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x7d7b75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x7d7b77` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7d7b78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 258 | `0x7d7b7a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7d7b7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x7d7b7d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x7d7b7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 262 | `0x7d7b80` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x7d7b81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x7d7b83` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7d7b84` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 266 | `0x7d7b86` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x7d7b87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x7d7b89` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7d7b8a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 270 | `0x7d7b8c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x7d7b8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x7d7b8f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x7d7b90` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 274 | `0x7d7b92` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7d7b93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x7d7b95` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 277 | `0x7d7b95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x7d7b96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 279 | `0x7d7b98` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 280 | `0x7d7b9c` | **CBRANCH** | `` | `(ram, 0x7d7b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7d7b9e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7d7b9e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x7d7b9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 284 | `0x7d7ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7d7ba1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 286 | `0x7d7ba4` | **BRANCH** | `` | `(ram, 0x7d7be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x7d7ba6` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer addition |
| 288 | `0x7d7ba6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x7d7ba8` | **INT_NOTEQUAL** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x7d7baa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x7d7bad` | **CBRANCH** | `` | `(ram, 0x7d7be3, 1), (unique, 0x1000018e, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7d7bad` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(unique, 0x100001bf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7d7bad` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7d7bad` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7d7bad` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7d7bb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 297 | `0x7d7bb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x7d7bb5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x7d7bb6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x7d7bb7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 301 | `0x7d7bb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x7d7bbb` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7d7bbc` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x7d7bbd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 305 | `0x7d7bbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x7d7bc1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x7d7bc2` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7d7bc3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 309 | `0x7d7bc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x7d7bc7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7d7bc8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7d7bc9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 313 | `0x7d7bcb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7d7bcd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x7d7bce` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7d7bcf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 317 | `0x7d7bd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x7d7bd3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7d7bd4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 320 | `0x7d7bda` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffff9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7d7bdb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 322 | `0x7d7bdd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (const, 0xfffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7d7bde` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000186, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 324 | `0x7d7bdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 325 | `0x7d7be3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 326 | `0x7d7bea` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (const, 0xb, 4)` | Integer addition |
| 327 | `0x7d7bea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40, 1)` | Store value to memory address |
| 328 | `0x7d7bea` | **CAST** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 329 | `0x7d7bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7d7bee` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0xa, 4)` | Integer addition |
| 331 | `0x7d7bee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 332 | `0x7d7bee` | **CAST** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 333 | `0x7d7bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7d7bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 335 | `0x7d7bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x7d7bf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |