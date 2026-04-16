# P-code Listing: `FUN_014c24ee`

> **Function:** `FUN_014c24ee` | **Entry:** `0x14c24ee` | **Total ops:** 18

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
| 0 | `0x14c24f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c24f7` | **CBRANCH** | `` | `(ram, 0x14c251b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c24f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3a8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14c24fc` | **CBRANCH** | `` | `(ram, 0x14c2515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c24fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c2501` | **CBRANCH** | `` | `(ram, 0x14c250f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c2503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x14c2504` | **CBRANCH** | `` | `(ram, 0x14c2509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c2506` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14c2508` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x14c2509` | **COPY** | `(register, 0x0, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c250e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x14c250f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c2514` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x14c2515` | **COPY** | `(register, 0x0, 4)` | `(const, 0x804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c251a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x14c251b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c2520` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |