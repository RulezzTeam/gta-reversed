# P-code Listing: `FUN_005b0570`

> **Function:** `FUN_005b0570` | **Entry:** `0x5b0570` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050af80` | `0x50af80` | — | [method.md](../FUN_0050af80_0x50af80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4006, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5b0577` | **CBRANCH** | `` | `(ram, 0x5b0599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b057e` | **CALL** | `(unique, 0x10000010, 10)` | `(ram, 0x50af80, 8)` | Direct function call |
| 3 | `0x5b057e` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b057e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000010, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5b0583` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 6 | `0x5b0583` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 7 | `0x5b058e` | **CBRANCH** | `` | `(ram, 0x5b0596, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5b0590` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5b0595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x5b0595` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b0596` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5b0598` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x5b0598` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b0599` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b059b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x5b059b` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |