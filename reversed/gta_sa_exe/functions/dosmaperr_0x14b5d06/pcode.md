# P-code Listing: `__dosmaperr`

> **Function:** `__dosmaperr` | **Entry:** `0x14b5d06` | **Total ops:** 38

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
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5d0a` | **COPY** | `(ram, 0x41c614, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b5d0f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14b5d11` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x14b5d11` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x6d00, 4), (const, 0x41c218, 4)` | Integer addition |
| 4 | `0x14b5d11` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x14b5d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x14b5d11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14b5d11` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b5d18` | **CBRANCH** | `` | `(ram, 0x14b5d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b5d1a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x14b5d1b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x14b5d1e` | **CBRANCH** | `` | `(ram, 0x14b5d11, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b5d20` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x12, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x14b5d23` | **CBRANCH** | `` | `(ram, 0x14b5d42, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b5d28` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 15 | `0x14b5d28` | **CBRANCH** | `` | `(ram, 0x14b5d42, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b5d2a` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b5d34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x14b5d34` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 19 | `0x14b5d34` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14b5d35` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 21 | `0x14b5d35` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(unique, 0x6d00, 4), (const, 0x41c21c, 4)` | Integer addition |
| 22 | `0x14b5d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x14b5d35` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b5d3c` | **COPY** | `(ram, 0x41c610, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14b5d41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x14b5d41` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 27 | `0x14b5d41` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14b5d42` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x14b5d47` | **CBRANCH** | `` | `(ram, 0x14b5d5a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x14b5d4e` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14b5d58` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xca, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 32 | `0x14b5d58` | **CBRANCH** | `` | `(ram, 0x14b5d64, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b5d5a` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14b5d64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x14b5d64` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 36 | `0x14b5d64` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14b5d64` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |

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