# P-code Listing: `FUN_0146859c`

> **Function:** `FUN_0146859c` | **Entry:** `0x146859c` | **Total ops:** 101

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
| 0 | `0x146858c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1468590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 2 | `0x14685ac` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000051, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x14685ac` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x14685ac` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14685b2` | **CBRANCH** | `` | `(ram, 0x14685c9, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 6 | `0x14685b2` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14685b2` | **COPY** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14685b4` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 9 | `0x14685b4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x14685b6` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x14685b6` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| 12 | `0x14685b6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14685b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14685bb` | **CBRANCH** | `` | `(ram, 0x146858c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14685bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14685bf` | **CBRANCH** | `` | `(ram, 0x1468612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x14685bf` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14685c9` | **PIECE** | `(unique, 0x10000011, 2)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x14685d2` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000011, 2), (unique, 0x10000011, 2)` | Concatenate two values into a larger one |
| 20 | `0x14685d2` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14685d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 22 | `0x14685d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x14685df` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 24 | `0x14685e1` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x14685e3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x14685e5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x14685e8` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 28 | `0x14685eb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x14685ed` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x14685ef` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x14685f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 32 | `0x14685f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x14685f8` | **CBRANCH** | `` | `(ram, 0x1468616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14685fa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 35 | `0x14685fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x14685ff` | **CBRANCH** | `` | `(ram, 0x14685d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x14685ff` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1468601` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 39 | `0x1468601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1468606` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1468608` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 42 | `0x1468608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x146860e` | **CBRANCH** | `` | `(ram, 0x14685d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x146860e` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x1468613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x1468615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x1468616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x1468619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 61 | `0x1468619` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x146861b` | **CBRANCH** | `` | `(ram, 0x1468653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x146861d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x146861f` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1468621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 66 | `0x1468621` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x1468621` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x1468623` | **CBRANCH** | `` | `(ram, 0x146864c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1468625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x1468627` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x146862c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 72 | `0x146862c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x146862c` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x146862e` | **CBRANCH** | `` | `(ram, 0x1468645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1468630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x1468632` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1468634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 78 | `0x1468634` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x1468634` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x1468636` | **CBRANCH** | `` | `(ram, 0x146863e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1468638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x146863a` | **CBRANCH** | `` | `(ram, 0x1468610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x146863a` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1468640` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (const, 0x3, 4)` | Integer addition |
| 85 | `0x1468640` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 86 | `0x1468640` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 87 | `0x1468640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x1468644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 89 | `0x1468645` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x1000005d, 4), (const, 0x2, 4)` | Integer addition |
| 90 | `0x1468645` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 91 | `0x1468645` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 92 | `0x1468645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x146864b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x146864c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x146864c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 96 | `0x146864c` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x146864c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x1468652` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x1468653` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1468659` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |