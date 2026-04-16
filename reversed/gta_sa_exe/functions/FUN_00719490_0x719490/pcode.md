# P-code Listing: `FUN_00719490`

> **Function:** `FUN_00719490` | **Entry:** `0x719490` | **Total ops:** 19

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x71949a` | **CBRANCH** | `` | `(ram, 0x7194ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71949c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x71949d` | **CBRANCH** | `` | `(ram, 0x7194ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x71949f` | **COPY** | `(ram, 0xc71a94, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7194a5` | **COPY** | `(ram, 0xc71a95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7194ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x7194ac` | **COPY** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1)` | Direct copy/assignment of a value |
| 8 | `0x7194ac` | **COPY** | `(ram, 0xc71a95, 1)` | `(ram, 0xc71a95, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7194af` | **COPY** | `(ram, 0xc71a94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7194b4` | **COPY** | `(ram, 0xc71a95, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7194b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x7194b9` | **COPY** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1)` | Direct copy/assignment of a value |
| 13 | `0x7194b9` | **COPY** | `(ram, 0xc71a95, 1)` | `(ram, 0xc71a95, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7194ba` | **COPY** | `(ram, 0xc71a94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7194c1` | **COPY** | `(ram, 0xc71a95, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7194c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x7194c8` | **COPY** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1)` | Direct copy/assignment of a value |
| 18 | `0x7194c8` | **COPY** | `(ram, 0xc71a95, 1)` | `(ram, 0xc71a95, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |