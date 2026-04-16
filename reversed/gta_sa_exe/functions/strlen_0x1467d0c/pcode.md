# P-code Listing: `_strlen`

> **Function:** `_strlen` | **Entry:** `0x1467d0c` | **Total ops:** 64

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
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467d10` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000049, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x1467d10` | **INT_EQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x1467d10` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1467d16` | **CBRANCH** | `` | `(ram, 0x1467d3c, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 4 | `0x1467d16` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x10000041, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1467d16` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x10000022, 4)` | Direct copy/assignment of a value |
| 6 | `0x1467d16` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| 7 | `0x1467d16` | **CAST** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1467d18` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| 9 | `0x1467d18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x1467d1a` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x1467d1a` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| 12 | `0x1467d1a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1467d1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1467d1f` | **CBRANCH** | `` | `(ram, 0x1467d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1467d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x1467d3c` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1467d3c` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1467d43` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1467d45` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x1467d48` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x1467d4a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1467d4d` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 23 | `0x1467d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1467d52` | **CBRANCH** | `` | `(ram, 0x1467d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x1467d52` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1467d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x1467d57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x1467d57` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x1467d59` | **CBRANCH** | `` | `(ram, 0x1467d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1467d5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x1467d5b` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x1467d5b` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x1467d5d` | **CBRANCH** | `` | `(ram, 0x1467d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1467d5f` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 35 | `0x1467d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1467d64` | **CBRANCH** | `` | `(ram, 0x1467d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1467d66` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 38 | `0x1467d66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x1467d6b` | **CBRANCH** | `` | `(ram, 0x1467d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x1467d6b` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1467d6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x1467d76` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000015, 4)` | Integer addition |
| 43 | `0x1467d76` | **INT_SUB** | `(unique, 0x10000015, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000075, 4)` | Integer subtraction |
| 44 | `0x1467d76` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x1467d76` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x1467d76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1467d78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x1467d80` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000019, 4)` | Integer addition |
| 49 | `0x1467d80` | **INT_SUB** | `(unique, 0x10000019, 4)` | `(const, 0x2, 4), (unique, 0x10000069, 4)` | Integer subtraction |
| 50 | `0x1467d80` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x1467d80` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x1467d80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1467d82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x1467d8a` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000001d, 4)` | Integer addition |
| 55 | `0x1467d8a` | **INT_SUB** | `(unique, 0x1000001d, 4)` | `(const, 0x1, 4), (unique, 0x1000005d, 4)` | Integer subtraction |
| 56 | `0x1467d8a` | **CAST** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x1467d8a` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x1467d8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1467d8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x1467d94` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | Integer subtraction |
| 61 | `0x1467d94` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x1467d94` | **CAST** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1467d96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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