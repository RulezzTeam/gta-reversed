# P-code Listing: `FUN_01467e9c`

> **Function:** `FUN_01467e9c` | **Entry:** `0x1467e9c` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467ea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1467ea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1467eab` | **CBRANCH** | `` | `(ram, 0x1467f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1467ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x1467ead` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x1467eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1467eb2` | **CBRANCH** | `` | `(ram, 0x1467f09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1467eb2` | **COPY** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1467eb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x10000040, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1467eba` | **LOAD** | `(unique, 0x1000005a, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x1467eba` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x1467ebc` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x1467ebc` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| 13 | `0x1467ebc` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1467ebf` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003f, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1467ec1` | **CBRANCH** | `` | `(ram, 0x1467eda, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 16 | `0x1467ec1` | **MULTIEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1467ec1` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1467ec1` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 19 | `0x1467ec1` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1467ec3` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1467ec5` | **CBRANCH** | `` | `(ram, 0x1467ed4, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1467ec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4)` | Load value from memory address |
| 23 | `0x1467ec7` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1467ec9` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1467ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1467ed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x1467eda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 28 | `0x1467eda` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1467edf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1467ee1` | **CBRANCH** | `` | `(ram, 0x1467ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x1467ee1` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 32 | `0x1467ee1` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 33 | `0x1467ee1` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1467ee6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x1467ee6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x1467ee6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1467ee6` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x1467ee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1467eeb` | **CBRANCH** | `` | `(ram, 0x1467f15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1467eed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 41 | `0x1467eed` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1467eef` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x1467eef` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 44 | `0x1467eef` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1467ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x1467ef4` | **CBRANCH** | `` | `(ram, 0x1467eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1467ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x1467ef6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x1467ef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1467efb` | **CBRANCH** | `` | `(ram, 0x1467f15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1467efd` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x3, 4)` | Integer addition |
| 52 | `0x1467efd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x1467efd` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 54 | `0x1467efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1467f00` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x1467f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x1467f05` | **CBRANCH** | `` | `(ram, 0x1467ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x1467f05` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 59 | `0x1467f05` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1467f15` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| 61 | `0x1467f15` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1467f1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x1467f1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x1467f1c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1467f21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x146858c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1468590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x14685ac` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000ce, 4), (const, 0x3, 4)` | Bitwise AND |
| 69 | `0x14685ac` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x14685ac` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14685b2` | **CBRANCH** | `` | `(ram, 0x14685c9, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 72 | `0x14685b2` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x14685b4` | **LOAD** | `(unique, 0x1000005e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 74 | `0x14685b4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x14685b6` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x14685b6` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 77 | `0x14685b6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x14685b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x14685bb` | **CBRANCH** | `` | `(ram, 0x146858c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14685bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x14685bf` | **CBRANCH** | `` | `(ram, 0x1468612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x14685bf` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x14685c9` | **PIECE** | `(unique, 0x10000027, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x14685d2` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000027, 2), (unique, 0x10000027, 2)` | Concatenate two values into a larger one |
| 85 | `0x14685d2` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x14685d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 87 | `0x14685d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x14685df` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 89 | `0x14685e1` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 90 | `0x14685e3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 91 | `0x14685e5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 92 | `0x14685e8` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 93 | `0x14685eb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 94 | `0x14685ed` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 95 | `0x14685ef` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x14685f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 97 | `0x14685f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x14685f8` | **CBRANCH** | `` | `(ram, 0x1468616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14685fa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 100 | `0x14685fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x14685ff` | **CBRANCH** | `` | `(ram, 0x14685d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x14685ff` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1468601` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 104 | `0x1468601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x1468606` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1468608` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 107 | `0x1468608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x146860e` | **CBRANCH** | `` | `(ram, 0x14685d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x146860e` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 124 | `0x1468616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x1468619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 126 | `0x1468619` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 127 | `0x146861b` | **CBRANCH** | `` | `(ram, 0x1468653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x146861d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x146861f` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x1468621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 131 | `0x1468621` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x1468621` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x1468623` | **CBRANCH** | `` | `(ram, 0x146864c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x1468625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1468627` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x146862c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 137 | `0x146862c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x146862c` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 139 | `0x146862e` | **CBRANCH** | `` | `(ram, 0x1468645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x1468630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x1468632` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x1468634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 143 | `0x1468634` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x1468634` | **INT_RIGHT** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 145 | `0x1468636` | **CBRANCH** | `` | `(ram, 0x146863e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x1468638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x146863a` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 148 | `0x146863a` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x1468640` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x3, 4)` | Integer addition |
| 150 | `0x1468640` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 151 | `0x1468640` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 152 | `0x1468640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x1468644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 154 | `0x1468645` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x2, 4)` | Integer addition |
| 155 | `0x1468645` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 156 | `0x1468645` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 157 | `0x1468645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x146864b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 159 | `0x146864c` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x146864c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 161 | `0x146864c` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 162 | `0x146864c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1468652` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 164 | `0x1468653` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x1468659` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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