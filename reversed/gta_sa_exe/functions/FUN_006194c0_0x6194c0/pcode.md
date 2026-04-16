# P-code Listing: `FUN_006194c0`

> **Function:** `FUN_006194c0` | **Entry:** `0x6194c0` | **Total ops:** 44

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6194c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6194c7` | **CBRANCH** | `` | `(ram, 0x6194fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6194c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6194ca` | **CBRANCH** | `` | `(ram, 0x6194e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6194cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6194cd` | **CBRANCH** | `` | `(ram, 0x6194d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6194cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6194d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x6194d1` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 9 | `0x6194d1` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 10 | `0x6194d1` | **COPY** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4)` | Direct copy/assignment of a value |
| 11 | `0x6194d1` | **COPY** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4)` | Direct copy/assignment of a value |
| 12 | `0x6194d1` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 13 | `0x6194d1` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6194d6` | **COPY** | `(ram, 0xc17078, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6194db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6194e0` | **COPY** | `(ram, 0xc17074, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6194e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x6194e5` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 19 | `0x6194e5` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 20 | `0x6194e5` | **COPY** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4)` | Direct copy/assignment of a value |
| 21 | `0x6194e5` | **COPY** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6194e5` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 23 | `0x6194e5` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6194ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6194ef` | **COPY** | `(ram, 0xc1706c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6194f5` | **COPY** | `(ram, 0xc17068, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6194fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x6194fa` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 29 | `0x6194fa` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 30 | `0x6194fa` | **COPY** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4)` | Direct copy/assignment of a value |
| 31 | `0x6194fa` | **COPY** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4)` | Direct copy/assignment of a value |
| 32 | `0x6194fa` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 33 | `0x6194fa` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6194ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x619504` | **COPY** | `(ram, 0xc17060, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x61950a` | **COPY** | `(ram, 0xc1705c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x61950f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x61950f` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 39 | `0x61950f` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |
| 40 | `0x61950f` | **COPY** | `(ram, 0xc17068, 4)` | `(ram, 0xc17068, 4)` | Direct copy/assignment of a value |
| 41 | `0x61950f` | **COPY** | `(ram, 0xc1706c, 4)` | `(ram, 0xc1706c, 4)` | Direct copy/assignment of a value |
| 42 | `0x61950f` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 43 | `0x61950f` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |