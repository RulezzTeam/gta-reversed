# P-code Listing: `_strstr`

> **Function:** `_strstr` | **Entry:** `0x822650` | **Total ops:** 162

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8213c0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| 1 | `0x8213c0` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x8213c4` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000da, 4)` | Return from current function |
| 3 | `0x8213c4` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8213e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000008e, 4), (const, 0x3, 4)` | Bitwise AND |
| 5 | `0x8213e0` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x8213e0` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8213e6` | **CBRANCH** | `` | `(ram, 0x8213fd, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x8213e6` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x8213e8` | **LOAD** | `(unique, 0x10000056, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ca, 4)` | Load value from memory address |
| 10 | `0x8213e8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x8213e8` | **CAST** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x8213ea` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x8213ea` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 14 | `0x8213ea` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x8213ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x8213ef` | **CBRANCH** | `` | `(ram, 0x8213c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8213f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x8213f3` | **CBRANCH** | `` | `(ram, 0x821446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x8213f3` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x8213fd` | **PIECE** | `(unique, 0x10000027, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x821406` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000027, 2), (unique, 0x10000027, 2)` | Concatenate two values into a larger one |
| 22 | `0x821406` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x821408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| 24 | `0x821408` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x821408` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x821413` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x821415` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 28 | `0x821417` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 29 | `0x821419` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x82141c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x82141f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x821421` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x821423` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x821423` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 35 | `0x821423` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x821426` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 37 | `0x821426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x82142c` | **CBRANCH** | `` | `(ram, 0x82144a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x82142e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 40 | `0x82142e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x821433` | **CBRANCH** | `` | `(ram, 0x821408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x821433` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| 43 | `0x821433` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x821435` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 45 | `0x821435` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x82143a` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x82143c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 48 | `0x82143c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x821442` | **CBRANCH** | `` | `(ram, 0x821408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x821442` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x82144a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 66 | `0x82144a` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x82144d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 68 | `0x82144d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x82144f` | **CBRANCH** | `` | `(ram, 0x821487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x821451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x821453` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x821455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 73 | `0x821455` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x821455` | **INT_RIGHT** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 75 | `0x821457` | **CBRANCH** | `` | `(ram, 0x821480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x821459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x82145b` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x821460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 79 | `0x821460` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x821460` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x821462` | **CBRANCH** | `` | `(ram, 0x821479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x821464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x821466` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x821468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 85 | `0x821468` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x821468` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x82146a` | **CBRANCH** | `` | `(ram, 0x821472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82146c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x82146e` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x82146e` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000c6, 4)` | Direct copy/assignment of a value |
| 91 | `0x82146e` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x821474` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x3, 4)` | Integer addition |
| 93 | `0x821474` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 94 | `0x821474` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 95 | `0x821474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x821478` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x821479` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x2, 4)` | Integer addition |
| 98 | `0x821479` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 99 | `0x821479` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 100 | `0x821479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x82147f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x821480` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x821480` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 104 | `0x821480` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x821480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x821486` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x821487` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| 108 | `0x821487` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x82148d` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000aa, 4)` | Return from current function |
| 110 | `0x82148d` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x822657` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x82265d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x82265f` | **CBRANCH** | `` | `(ram, 0x8226d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x822661` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x822661` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x822664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x822666` | **CBRANCH** | `` | `(ram, 0x8226bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x822666` | **COPY** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x822668` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x10000040, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x82266e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x822670` | **PTRADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000049, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x822673` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003f, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x822675` | **CBRANCH** | `` | `(ram, 0x82268e, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 124 | `0x822675` | **MULTIEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x822675` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(register, 0x1c, 4), (unique, 0x10000040, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x822677` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x822679` | **CBRANCH** | `` | `(ram, 0x822688, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x82267b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x82268b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x82268d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 131 | `0x82268e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x822690` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x822693` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x822695` | **CBRANCH** | `` | `(ram, 0x822680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x822695` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x82269a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x82269a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x82269a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x82269a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x82269d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x82269f` | **CBRANCH** | `` | `(ram, 0x8226c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x8226a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x8226a3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x8226a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x8226a8` | **CBRANCH** | `` | `(ram, 0x822668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x8226aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x8226aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x8226ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x8226af` | **CBRANCH** | `` | `(ram, 0x8226c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x8226b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x8226b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x8226b4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x8226b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x8226b9` | **CBRANCH** | `` | `(ram, 0x82269a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 155 | `0x8226b9` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 156 | `0x8226b9` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x8226c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 158 | `0x8226c9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x8226cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 160 | `0x8226d0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x8226d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |