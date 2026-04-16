# P-code Listing: `FUN_0115cf00`

> **Function:** `FUN_0115cf00` | **Entry:** `0x115cf00` | **Total ops:** 101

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
| 0 | `0x115cef0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115cef4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 2 | `0x115cf10` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000051, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x115cf10` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x115cf10` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115cf16` | **CBRANCH** | `` | `(ram, 0x115cf2d, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 6 | `0x115cf16` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x115cf16` | **COPY** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x115cf18` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 9 | `0x115cf18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x115cf1a` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x115cf1a` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| 12 | `0x115cf1a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115cf1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x115cf1f` | **CBRANCH** | `` | `(ram, 0x115cef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115cf21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x115cf23` | **CBRANCH** | `` | `(ram, 0x115cf76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x115cf23` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115cf2d` | **PIECE** | `(unique, 0x10000011, 2)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x115cf36` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x10000011, 2), (unique, 0x10000011, 2)` | Concatenate two values into a larger one |
| 20 | `0x115cf36` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x115cf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 22 | `0x115cf38` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x115cf43` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 24 | `0x115cf45` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x115cf47` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x115cf49` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x115cf4c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 28 | `0x115cf4f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x115cf51` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x115cf53` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x115cf56` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 32 | `0x115cf56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x115cf5c` | **CBRANCH** | `` | `(ram, 0x115cf7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x115cf5e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 35 | `0x115cf5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x115cf63` | **CBRANCH** | `` | `(ram, 0x115cf38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x115cf63` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x115cf65` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1010100, 4)` | Bitwise AND |
| 39 | `0x115cf65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x115cf6a` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x115cf6c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 42 | `0x115cf6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x115cf72` | **CBRANCH** | `` | `(ram, 0x115cf38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x115cf72` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x115cf77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x115cf79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x115cf7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x115cf7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 61 | `0x115cf7d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x115cf7f` | **CBRANCH** | `` | `(ram, 0x115cfb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x115cf81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x115cf83` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x115cf85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 66 | `0x115cf85` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x115cf85` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x115cf87` | **CBRANCH** | `` | `(ram, 0x115cfb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x115cf89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x115cf8b` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x115cf90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 72 | `0x115cf90` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x115cf90` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x115cf92` | **CBRANCH** | `` | `(ram, 0x115cfa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x115cf94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x115cf96` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x115cf98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (stack, 0x8, 1)` | Integer equality comparison (==) |
| 78 | `0x115cf98` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x115cf98` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x115cf9a` | **CBRANCH** | `` | `(ram, 0x115cfa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x115cf9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x115cf9e` | **CBRANCH** | `` | `(ram, 0x115cf74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x115cf9e` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x115cfa4` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (const, 0x3, 4)` | Integer addition |
| 85 | `0x115cfa4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 86 | `0x115cfa4` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 87 | `0x115cfa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x115cfa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 89 | `0x115cfa9` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x1000005d, 4), (const, 0x2, 4)` | Integer addition |
| 90 | `0x115cfa9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 91 | `0x115cfa9` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 92 | `0x115cfa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x115cfaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x115cfb0` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x115cfb0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 96 | `0x115cfb0` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x115cfb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x115cfb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x115cfb7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x115cfbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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