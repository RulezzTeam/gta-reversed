# P-code Listing: `FUN_00602050`

> **Function:** `FUN_00602050` | **Entry:** `0x602050` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x602054` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x602057` | **CBRANCH** | `` | `(ram, 0x60207a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x602059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x60205f` | **CBRANCH** | `` | `(ram, 0x60206e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x602062` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer addition |
| 5 | `0x602062` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x602062` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x602062` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x60206c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000012, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 9 | `0x60206c` | **CBRANCH** | `` | `(ram, 0x60207a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x60206c` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60206e` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0xd1, 4)` | Integer addition |
| 12 | `0x60206e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 13 | `0x60206e` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x60206e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x602074` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer addition |
| 16 | `0x602074` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 17 | `0x602074` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x602074` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x60207a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |