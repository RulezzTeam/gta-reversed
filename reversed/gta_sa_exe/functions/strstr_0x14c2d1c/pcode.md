# P-code Listing: `_strstr`

> **Function:** `_strstr` | **Entry:** `0x14c2d1c` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2c4c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| 1 | `0x14c2c4c` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14c2c50` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000da, 4)` | Return from current function |
| 3 | `0x14c2c50` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c2c6c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000008e, 4), (const, 0x3, 4)` | Bitwise AND |
| 5 | `0x14c2c6c` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x14c2c6c` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14c2c72` | **CBRANCH** | `` | `(ram, 0x14c2c87, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x14c2c72` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x14c2c74` | **LOAD** | `(unique, 0x10000056, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ca, 4)` | Load value from memory address |
| 10 | `0x14c2c74` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14c2c74` | **CAST** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14c2c76` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x14c2c76` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 14 | `0x14c2c76` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c2c77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14c2c79` | **CBRANCH** | `` | `(ram, 0x14c2c4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14c2c7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14c2c7d` | **CBRANCH** | `` | `(ram, 0x14c2cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x14c2c7d` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14c2c87` | **PIECE** | `(unique, 0x10000027, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x14c2c90` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000027, 2), (unique, 0x10000027, 2)` | Concatenate two values into a larger one |
| 22 | `0x14c2c90` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14c2c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| 24 | `0x14c2c92` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c2c92` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14c2c9d` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x14c2c9f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 28 | `0x14c2ca1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 29 | `0x14c2ca3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x14c2ca6` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x14c2ca9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x14c2cab` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x14c2cad` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x14c2cad` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 35 | `0x14c2cad` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14c2cb0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 37 | `0x14c2cb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x14c2cb6` | **CBRANCH** | `` | `(ram, 0x14c2cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c2cb8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 40 | `0x14c2cb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x14c2cbd` | **CBRANCH** | `` | `(ram, 0x14c2c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x14c2cbd` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| 43 | `0x14c2cbd` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x14c2cbf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 45 | `0x14c2cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x14c2cc4` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14c2cc6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 48 | `0x14c2cc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x14c2ccc` | **CBRANCH** | `` | `(ram, 0x14c2c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x14c2ccc` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x14c2cd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x14c2cd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x14c2cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 66 | `0x14c2cd4` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14c2cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 68 | `0x14c2cd7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x14c2cd9` | **CBRANCH** | `` | `(ram, 0x14c2d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x14c2cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x14c2cdd` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x14c2cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 73 | `0x14c2cdf` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x14c2cdf` | **INT_RIGHT** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 75 | `0x14c2ce1` | **CBRANCH** | `` | `(ram, 0x14c2d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x14c2ce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x14c2ce5` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14c2cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 79 | `0x14c2cea` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x14c2cea` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x14c2cec` | **CBRANCH** | `` | `(ram, 0x14c2d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x14c2cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x14c2cf0` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x14c2cf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 85 | `0x14c2cf2` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x14c2cf2` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x14c2cf4` | **CBRANCH** | `` | `(ram, 0x14c2cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14c2cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x14c2cf8` | **CBRANCH** | `` | `(ram, 0x14c2cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x14c2cf8` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000c6, 4)` | Direct copy/assignment of a value |
| 91 | `0x14c2cf8` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x14c2cfe` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x3, 4)` | Integer addition |
| 93 | `0x14c2cfe` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 94 | `0x14c2cfe` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 95 | `0x14c2cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x14c2d02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x14c2d03` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x2, 4)` | Integer addition |
| 98 | `0x14c2d03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 99 | `0x14c2d03` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 100 | `0x14c2d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x14c2d09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x14c2d0a` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x14c2d0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 104 | `0x14c2d0a` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x14c2d0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14c2d10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x14c2d11` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| 108 | `0x14c2d11` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14c2d17` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000aa, 4)` | Return from current function |
| 110 | `0x14c2d17` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x14c2d23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x14c2d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x14c2d2b` | **CBRANCH** | `` | `(ram, 0x14c2d96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x14c2d2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x14c2d2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x14c2d30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x14c2d32` | **CBRANCH** | `` | `(ram, 0x14c2d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x14c2d32` | **COPY** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x14c2d34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x10000040, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x14c2d3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x14c2d3c` | **PTRADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000049, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x14c2d3d` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003f, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x14c2d3f` | **CBRANCH** | `` | `(ram, 0x14c2d56, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 124 | `0x14c2d3f` | **MULTIEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c2d3f` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(register, 0x1c, 4), (unique, 0x10000040, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x14c2d41` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x14c2d43` | **CBRANCH** | `` | `(ram, 0x14c2d50, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x14c2d45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x14c2d53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x14c2d55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 131 | `0x14c2d56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x14c2d58` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x14c2d59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x14c2d5b` | **CBRANCH** | `` | `(ram, 0x14c2d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x14c2d5b` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x14c2d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x14c2d60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x14c2d60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c2d60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x14c2d63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x14c2d65` | **CBRANCH** | `` | `(ram, 0x14c2d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x14c2d67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x14c2d69` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x14c2d6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x14c2d6e` | **CBRANCH** | `` | `(ram, 0x14c2d34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x14c2d70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x14c2d70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x14c2d73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x14c2d75` | **CBRANCH** | `` | `(ram, 0x14c2d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x14c2d77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x14c2d77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x14c2d7a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x14c2d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x14c2d7f` | **CBRANCH** | `` | `(ram, 0x14c2d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 155 | `0x14c2d7f` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 156 | `0x14c2d7f` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x14c2d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 158 | `0x14c2d8f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x14c2d95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 160 | `0x14c2d96` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x14c2d9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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