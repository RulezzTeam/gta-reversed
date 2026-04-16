# P-code Listing: `FUN_00540956`

> **Function:** `FUN_00540956` | **Entry:** `0x540956` | **Total ops:** 12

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
| 0 | `0x54095a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xfff1, 2)` | Signed integer less-than (<) |
| 1 | `0x54095a` | **CBRANCH** | `` | `(ram, 0x54096f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x540964` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xfffa, 2), (ram, 0xb736f0, 2)` | Signed integer less-than (<) |
| 3 | `0x540964` | **CBRANCH** | `` | `(ram, 0x54096f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x540966` | **COPY** | `(ram, 0xb736f0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x54096c` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x54096e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 7 | `0x54096e` | **COPY** | `(ram, 0xb736f0, 2)` | `(ram, 0xb736f0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x54096f` | **COPY** | `(ram, 0xb736f0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x540975` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x540977` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 11 | `0x540977` | **COPY** | `(ram, 0xb736f0, 2)` | `(ram, 0xb736f0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |