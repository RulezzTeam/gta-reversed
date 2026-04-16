# P-code Listing: `FUN_006c2040`

> **Function:** `FUN_006c2040` | **Entry:** `0x6c2040` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c204c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xfe, 1)` | Store value to memory address |
| | | | | | |
| 1 | `0x6c204f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 2 | `0x6c204f` | **CBRANCH** | `` | `(ram, 0x6c206d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6c204f` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x6c205a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 5 | `0x6c205a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x6c205d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x6c205e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x6c2061` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf5, 1)` | Integer addition |
| | | | | | |
| 9 | `0x6c2063` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x6c2065` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x6c2067` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6c206a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x6c206d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6c2070` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 15 | `0x6c2070` | **CBRANCH** | `` | `(ram, 0x6c20a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6c2072` | **CBRANCH** | `` | `(ram, 0x6c2088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6c207a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x6c2080` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x6c2082` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6c2085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x6c208e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x6c2091` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x6c2094` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfb, 1)` | Integer addition |
| | | | | | |
| 24 | `0x6c2096` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000024, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0x6c2096` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x6c209a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x7100, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x6c209c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 28 | `0x6c209e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6c20a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x6c20a7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 31 | `0x6c20a7` | **CBRANCH** | `` | `(ram, 0x6c20bd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6c20ad` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 33 | `0x6c20af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x6c20b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x6c20b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6c20ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x6c20bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 38 | `0x6c20bf` | **CBRANCH** | `` | `(ram, 0x6c20d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6c20c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x6c20cb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x6c20ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6c20d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x6c20d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6c20d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |