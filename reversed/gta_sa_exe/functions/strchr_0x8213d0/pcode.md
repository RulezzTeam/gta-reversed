# P-code Listing: `_strchr`

> **Function:** `_strchr` | **Entry:** `0x8213d0` | **Total ops:** 113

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8213c0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 1 | `0x8213c0` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x8213c4` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000009d, 4)` | Return from current function |
| 3 | `0x8213c4` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8213d2` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x8213e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000051, 4), (const, 0x3, 4)` | Bitwise AND |
| 6 | `0x8213e0` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x8213e0` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x8213e6` | **CBRANCH** | `` | `(ram, 0x8213fd, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8213e6` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x8213e6` | **COPY** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x8213e8` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4)` | Load value from memory address |
| 12 | `0x8213e8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x8213e8` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x8213ea` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x8213ea` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| 16 | `0x8213ea` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x8213ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x8213ef` | **CBRANCH** | `` | `(ram, 0x8213c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8213f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x8213f3` | **CBRANCH** | `` | `(ram, 0x821446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x8213f3` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x8213fd` | **PIECE** | `(unique, 0x10000011, 2)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x821406` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000011, 2), (unique, 0x10000011, 2)` | Concatenate two values into a larger one |
| 24 | `0x821406` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x821408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 26 | `0x821408` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x821408` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x821413` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x821415` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x821417` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x821419` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x82141c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x82141f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 34 | `0x821421` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 35 | `0x821423` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x821423` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 37 | `0x821423` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x821426` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 39 | `0x821426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x82142c` | **CBRANCH** | `` | `(ram, 0x82144a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x82142e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 42 | `0x82142e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x821433` | **CBRANCH** | `` | `(ram, 0x821408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x821433` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| 45 | `0x821433` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x821435` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 47 | `0x821435` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x82143a` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x82143c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 50 | `0x82143c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x821442` | **CBRANCH** | `` | `(ram, 0x821408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x821442` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x821447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x821449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x82144a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000065, 4)` | Load value from memory address |
| 68 | `0x82144a` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x82144d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 70 | `0x82144d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x82144f` | **CBRANCH** | `` | `(ram, 0x821487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x821451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x821453` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x821455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 75 | `0x821455` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x821455` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x821457` | **CBRANCH** | `` | `(ram, 0x821480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x821459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x82145b` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x821460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 81 | `0x821460` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x821460` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 83 | `0x821462` | **CBRANCH** | `` | `(ram, 0x821479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x821464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x821466` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x821468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 87 | `0x821468` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x821468` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x82146a` | **CBRANCH** | `` | `(ram, 0x821472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x82146c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x82146e` | **CBRANCH** | `` | `(ram, 0x821444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x82146e` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| 93 | `0x82146e` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x821474` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0x3, 4)` | Integer addition |
| 95 | `0x821474` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 96 | `0x821474` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x821474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x821478` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x821479` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x2, 4)` | Integer addition |
| 100 | `0x821479` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 101 | `0x821479` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 102 | `0x821479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x82147f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x821480` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x821480` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 106 | `0x821480` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 107 | `0x821480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x821486` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 109 | `0x821487` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 110 | `0x821487` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x82148d` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000006d, 4)` | Return from current function |
| 112 | `0x82148d` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |