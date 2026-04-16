# P-code Listing: `FUN_0115b560`

> **Function:** `FUN_0115b560` | **Entry:** `0x115b560` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115b567` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x115b56d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x115b56f` | **CBRANCH** | `` | `(ram, 0x115b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115b571` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x115b571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x115b574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x115b576` | **CBRANCH** | `` | `(ram, 0x115b5cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x115b576` | **COPY** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x115b578` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x10000040, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x115b57e` | **LOAD** | `(unique, 0x1000005a, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x115b57e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x115b580` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x115b580` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| 13 | `0x115b580` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x115b583` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003f, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x115b585` | **CBRANCH** | `` | `(ram, 0x115b59e, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 16 | `0x115b585` | **MULTIEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115b585` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115b585` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 19 | `0x115b585` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x115b587` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x115b589` | **CBRANCH** | `` | `(ram, 0x115b598, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115b58b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4)` | Load value from memory address |
| 23 | `0x115b58b` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x115b58d` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x115b59b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x115b59d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x115b59e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 28 | `0x115b59e` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x115b5a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x115b5a5` | **CBRANCH** | `` | `(ram, 0x115b590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x115b5a5` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 32 | `0x115b5a5` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 33 | `0x115b5a5` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x115b5aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x115b5aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x115b5aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x115b5aa` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x115b5ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x115b5af` | **CBRANCH** | `` | `(ram, 0x115b5d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115b5b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 41 | `0x115b5b1` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x115b5b3` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x115b5b3` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 44 | `0x115b5b3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x115b5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x115b5b8` | **CBRANCH** | `` | `(ram, 0x115b578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115b5ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x115b5ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x115b5bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x115b5bf` | **CBRANCH** | `` | `(ram, 0x115b5d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115b5c1` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x3, 4)` | Integer addition |
| 52 | `0x115b5c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x115b5c1` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 54 | `0x115b5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x115b5c4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x115b5c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x115b5c9` | **CBRANCH** | `` | `(ram, 0x115b5aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x115b5c9` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 59 | `0x115b5c9` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x115b5d9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| 61 | `0x115b5d9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x115b5df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x115b5df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x115b5e0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x115b5e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x115cef0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x115cef4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x115cf10` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000ce, 4), (const, 0x3, 4)` | Bitwise AND |
| 69 | `0x115cf10` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x115cf10` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x115cf16` | **CBRANCH** | `` | `(ram, 0x115cf2d, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 72 | `0x115cf16` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x115cf18` | **LOAD** | `(unique, 0x1000005e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 74 | `0x115cf18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x115cf1a` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x115cf1a` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 77 | `0x115cf1a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x115cf1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x115cf1f` | **CBRANCH** | `` | `(ram, 0x115cef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x115cf21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x115cf23` | **CBRANCH** | `` | `(ram, 0x115cf76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x115cf23` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x115cf2d` | **PIECE** | `(unique, 0x10000027, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x115cf36` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000027, 2), (unique, 0x10000027, 2)` | Concatenate two values into a larger one |
| 85 | `0x115cf36` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x115cf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 87 | `0x115cf38` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x115cf43` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 89 | `0x115cf45` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 90 | `0x115cf47` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 91 | `0x115cf49` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 92 | `0x115cf4c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 93 | `0x115cf4f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 94 | `0x115cf51` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 95 | `0x115cf53` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x115cf56` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 97 | `0x115cf56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x115cf5c` | **CBRANCH** | `` | `(ram, 0x115cf7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x115cf5e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 100 | `0x115cf5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x115cf63` | **CBRANCH** | `` | `(ram, 0x115cf38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x115cf63` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x115cf65` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 104 | `0x115cf65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x115cf6a` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x115cf6c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 107 | `0x115cf6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x115cf72` | **CBRANCH** | `` | `(ram, 0x115cf38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x115cf72` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 124 | `0x115cf7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x115cf7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 126 | `0x115cf7d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 127 | `0x115cf7f` | **CBRANCH** | `` | `(ram, 0x115cfb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x115cf81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x115cf83` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x115cf85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 131 | `0x115cf85` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x115cf85` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x115cf87` | **CBRANCH** | `` | `(ram, 0x115cfb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x115cf89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x115cf8b` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x115cf90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 137 | `0x115cf90` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x115cf90` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 139 | `0x115cf92` | **CBRANCH** | `` | `(ram, 0x115cfa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x115cf94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x115cf96` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x115cf98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 143 | `0x115cf98` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x115cf98` | **INT_RIGHT** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 145 | `0x115cf9a` | **CBRANCH** | `` | `(ram, 0x115cfa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x115cf9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x115cf9e` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 148 | `0x115cf9e` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x115cfa4` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x3, 4)` | Integer addition |
| 150 | `0x115cfa4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 151 | `0x115cfa4` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 152 | `0x115cfa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x115cfa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 154 | `0x115cfa9` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x2, 4)` | Integer addition |
| 155 | `0x115cfa9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 156 | `0x115cfa9` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 157 | `0x115cfa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x115cfaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 159 | `0x115cfb0` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x115cfb0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 161 | `0x115cfb0` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 162 | `0x115cfb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x115cfb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 164 | `0x115cfb7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x115cfbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |