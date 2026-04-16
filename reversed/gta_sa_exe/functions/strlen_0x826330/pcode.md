# P-code Listing: `_strlen`

> **Function:** `_strlen` | **Entry:** `0x826330` | **Total ops:** 64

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
| 0 | `0x826334` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000049, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x826334` | **INT_EQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x826334` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x82633a` | **CBRANCH** | `` | `(ram, 0x826360, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 4 | `0x82633a` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x10000041, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x82633a` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x10000022, 4)` | Direct copy/assignment of a value |
| 6 | `0x82633a` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| 7 | `0x82633a` | **CAST** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x82633c` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| 9 | `0x82633c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x82633e` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x82633e` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| 12 | `0x82633e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x826341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x826343` | **CBRANCH** | `` | `(ram, 0x826393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x826360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x826360` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x826360` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x826367` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x826369` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x82636c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x82636e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x826371` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 23 | `0x826371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x826376` | **CBRANCH** | `` | `(ram, 0x826360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x826376` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x826378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x82637b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x82637b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x82637d` | **CBRANCH** | `` | `(ram, 0x8263b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82637f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x82637f` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x82637f` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x826381` | **CBRANCH** | `` | `(ram, 0x8263a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x826383` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 35 | `0x826383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x826388` | **CBRANCH** | `` | `(ram, 0x82639d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x82638a` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 38 | `0x82638a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x82638f` | **CBRANCH** | `` | `(ram, 0x826393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x82638f` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x826393` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x82639a` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000015, 4)` | Integer addition |
| 43 | `0x82639a` | **INT_SUB** | `(unique, 0x10000015, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000075, 4)` | Integer subtraction |
| 44 | `0x82639a` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x82639a` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x82639a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x82639c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x8263a4` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000019, 4)` | Integer addition |
| 49 | `0x8263a4` | **INT_SUB** | `(unique, 0x10000019, 4)` | `(const, 0x2, 4), (unique, 0x10000069, 4)` | Integer subtraction |
| 50 | `0x8263a4` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x8263a4` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x8263a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x8263a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x8263ae` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000001d, 4)` | Integer addition |
| 55 | `0x8263ae` | **INT_SUB** | `(unique, 0x1000001d, 4)` | `(const, 0x1, 4), (unique, 0x1000005d, 4)` | Integer subtraction |
| 56 | `0x8263ae` | **CAST** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x8263ae` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x8263ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x8263b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x8263b8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | Integer subtraction |
| 61 | `0x8263b8` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x8263b8` | **CAST** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x8263ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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