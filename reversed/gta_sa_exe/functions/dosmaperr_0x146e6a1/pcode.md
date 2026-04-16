# P-code Listing: `__dosmaperr`

> **Function:** `__dosmaperr` | **Entry:** `0x146e6a1` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulong | ulong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e6a5` | **COPY** | `(ram, 0x4276b4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146e6aa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146e6ac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x146e6ac` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x6d00, 4), (const, 0x4258d0, 4)` | Integer addition |
| 4 | `0x146e6ac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x146e6ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x146e6ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x146e6ac` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x146e6b3` | **CBRANCH** | `` | `(ram, 0x146e6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146e6b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x146e6b6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x146e6b9` | **CBRANCH** | `` | `(ram, 0x146e6ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146e6bb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x12, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x146e6be` | **CBRANCH** | `` | `(ram, 0x146e6dd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x146e6c3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 15 | `0x146e6c3` | **CBRANCH** | `` | `(ram, 0x146e6dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146e6c5` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146e6cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x146e6cf` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 19 | `0x146e6cf` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146e6d0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 21 | `0x146e6d0` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(unique, 0x6d00, 4), (const, 0x4258d4, 4)` | Integer addition |
| 22 | `0x146e6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x146e6d0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x146e6d7` | **COPY** | `(ram, 0x4276b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146e6dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x146e6dc` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 27 | `0x146e6dc` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x146e6dd` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x146e6e2` | **CBRANCH** | `` | `(ram, 0x146e6f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x146e6e9` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x146e6f3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xca, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 32 | `0x146e6f3` | **CBRANCH** | `` | `(ram, 0x146e6ff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146e6f5` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x146e6ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x146e6ff` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 36 | `0x146e6ff` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x146e6ff` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |