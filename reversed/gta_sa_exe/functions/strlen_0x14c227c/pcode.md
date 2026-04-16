# P-code Listing: `_strlen`

> **Function:** `_strlen` | **Entry:** `0x14c227c` | **Total ops:** 64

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
| 0 | `0x14c2280` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000049, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x14c2280` | **INT_EQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x14c2280` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c2286` | **CBRANCH** | `` | `(ram, 0x14c229c, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 4 | `0x14c2286` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x10000041, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c2286` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x10000022, 4)` | Direct copy/assignment of a value |
| 6 | `0x14c2286` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| 7 | `0x14c2286` | **CAST** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c2288` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| 9 | `0x14c2288` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x14c228a` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x14c228a` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| 12 | `0x14c228a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14c228b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14c228d` | **CBRANCH** | `` | `(ram, 0x14c22cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14c229c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x14c229c` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c229c` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14c22a3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x14c22a5` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x14c22a8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x14c22aa` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x14c22ad` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 23 | `0x14c22ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14c22b2` | **CBRANCH** | `` | `(ram, 0x14c229c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x14c22b2` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14c22b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x14c22b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x14c22b7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x14c22b9` | **CBRANCH** | `` | `(ram, 0x14c22ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x14c22bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x14c22bb` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x14c22bb` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x14c22bd` | **CBRANCH** | `` | `(ram, 0x14c22e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14c22bf` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 35 | `0x14c22bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x14c22c4` | **CBRANCH** | `` | `(ram, 0x14c22d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14c22c6` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 38 | `0x14c22c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x14c22cb` | **CBRANCH** | `` | `(ram, 0x14c22cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x14c22cb` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14c22cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x14c22d6` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000015, 4)` | Integer addition |
| 43 | `0x14c22d6` | **INT_SUB** | `(unique, 0x10000015, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000075, 4)` | Integer subtraction |
| 44 | `0x14c22d6` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x14c22d6` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x14c22d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x14c22d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x14c22e0` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000019, 4)` | Integer addition |
| 49 | `0x14c22e0` | **INT_SUB** | `(unique, 0x10000019, 4)` | `(const, 0x2, 4), (unique, 0x10000069, 4)` | Integer subtraction |
| 50 | `0x14c22e0` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x14c22e0` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x14c22e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14c22e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x14c22ea` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000001d, 4)` | Integer addition |
| 55 | `0x14c22ea` | **INT_SUB** | `(unique, 0x1000001d, 4)` | `(const, 0x1, 4), (unique, 0x1000005d, 4)` | Integer subtraction |
| 56 | `0x14c22ea` | **CAST** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x14c22ea` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x14c22ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14c22ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x14c22f4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | Integer subtraction |
| 61 | `0x14c22f4` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x14c22f4` | **CAST** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x14c22f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |