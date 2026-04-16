# P-code Listing: `_strchr`

> **Function:** `_strchr` | **Entry:** `0x14c2c5c` | **Total ops:** 113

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
| 0 | `0x14c2c4c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 1 | `0x14c2c4c` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14c2c50` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000009d, 4)` | Return from current function |
| 3 | `0x14c2c50` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c2c5e` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x14c2c6c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000051, 4), (const, 0x3, 4)` | Bitwise AND |
| 6 | `0x14c2c6c` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x14c2c6c` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c2c72` | **CBRANCH** | `` | `(ram, 0x14c2c87, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 9 | `0x14c2c72` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14c2c72` | **COPY** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c2c74` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4)` | Load value from memory address |
| 12 | `0x14c2c74` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x14c2c74` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14c2c76` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x14c2c76` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| 16 | `0x14c2c76` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14c2c77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14c2c79` | **CBRANCH** | `` | `(ram, 0x14c2c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c2c7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x14c2c7d` | **CBRANCH** | `` | `(ram, 0x14c2cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x14c2c7d` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14c2c87` | **PIECE** | `(unique, 0x10000011, 2)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x14c2c90` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000011, 2), (unique, 0x10000011, 2)` | Concatenate two values into a larger one |
| 24 | `0x14c2c90` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14c2c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 26 | `0x14c2c92` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c2c92` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14c2c9d` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x14c2c9f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x14c2ca1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x14c2ca3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x14c2ca6` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x14c2ca9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 34 | `0x14c2cab` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 35 | `0x14c2cad` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x14c2cad` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 37 | `0x14c2cad` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x14c2cb0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 39 | `0x14c2cb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x14c2cb6` | **CBRANCH** | `` | `(ram, 0x14c2cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14c2cb8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 42 | `0x14c2cb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x14c2cbd` | **CBRANCH** | `` | `(ram, 0x14c2c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x14c2cbd` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| 45 | `0x14c2cbd` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14c2cbf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 47 | `0x14c2cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x14c2cc4` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14c2cc6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 50 | `0x14c2cc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x14c2ccc` | **CBRANCH** | `` | `(ram, 0x14c2c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x14c2ccc` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x14c2cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000065, 4)` | Load value from memory address |
| 68 | `0x14c2cd4` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14c2cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 70 | `0x14c2cd7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x14c2cd9` | **CBRANCH** | `` | `(ram, 0x14c2d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x14c2cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x14c2cdd` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14c2cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 75 | `0x14c2cdf` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x14c2cdf` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x14c2ce1` | **CBRANCH** | `` | `(ram, 0x14c2d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14c2ce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x14c2ce5` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14c2cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 81 | `0x14c2cea` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x14c2cea` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 83 | `0x14c2cec` | **CBRANCH** | `` | `(ram, 0x14c2d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x14c2cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x14c2cf0` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x14c2cf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 87 | `0x14c2cf2` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x14c2cf2` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x14c2cf4` | **CBRANCH** | `` | `(ram, 0x14c2cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14c2cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x14c2cf8` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x14c2cf8` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| 93 | `0x14c2cf8` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c2cfe` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0x3, 4)` | Integer addition |
| 95 | `0x14c2cfe` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 96 | `0x14c2cfe` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x14c2cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x14c2d02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x14c2d03` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x2, 4)` | Integer addition |
| 100 | `0x14c2d03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 101 | `0x14c2d03` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 102 | `0x14c2d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x14c2d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x14c2d0a` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x14c2d0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 106 | `0x14c2d0a` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 107 | `0x14c2d0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14c2d10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 109 | `0x14c2d11` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 110 | `0x14c2d11` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x14c2d17` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000006d, 4)` | Return from current function |
| 112 | `0x14c2d17` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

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