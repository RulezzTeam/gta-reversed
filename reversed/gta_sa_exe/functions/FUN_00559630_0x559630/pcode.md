# P-code Listing: `FUN_00559630`

> **Function:** `FUN_00559630` | **Entry:** `0x559630` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559635` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x41, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x559639` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x55963f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x42, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x559643` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x559649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x43, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x55964d` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x559653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x15, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x559657` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x55965d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x16, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x559661` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x559667` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x17, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x55966b` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x559671` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x18, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x559675` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x55967b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x19, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x55967f` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x559685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x45, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x559689` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x55968f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x46, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x559693` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x559699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x47, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x55969d` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5596a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x48, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5596a7` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5596a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x49, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5596ad` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5596af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5596b3` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5596b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5596b9` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5596bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x5596bf` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5596c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x5596c5` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5596c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5596cb` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5596cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5596d1` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5596d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x50, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5596d7` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5596d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xa4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5596dd` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5596df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xa5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5596e3` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5596e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xa0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5596e9` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5596eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xdf, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5596ef` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5596f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xe1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5596f5` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5596f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xe5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5596fb` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5596fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xe9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x559701` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x559703` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xf1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x559707` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x559709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xf2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x55970d` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x55970f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xf3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x559713` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x559715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xf4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x559719` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x55971b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xe6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x55971f` | **CBRANCH** | `` | `(ram, 0x559724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x559721` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x559723` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 66 | `0x559724` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x559726` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |