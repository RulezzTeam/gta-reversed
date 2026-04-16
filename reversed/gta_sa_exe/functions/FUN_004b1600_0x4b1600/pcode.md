# P-code Listing: `FUN_004b1600`

> **Function:** `FUN_004b1600` | **Entry:** `0x4b1600` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b8cc0` | `0x4b8cc0` | — | [method.md](../FUN_004b8cc0_0x4b8cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1603` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x4b1603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b1603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4b1606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4b1608` | **CBRANCH** | `` | `(ram, 0x4b1631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4b1613` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x4b1618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4b161b` | **CBRANCH** | `` | `(ram, 0x4b1631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4b161d` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x4b161d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4b161d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b1620` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 12 | `0x4b1620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4b1620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4b1626` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 15 | `0x4b1626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4b1626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4b162f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 18 | `0x4b162f` | **CBRANCH** | `` | `(ram, 0x4b1636, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4b1636` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 20 | `0x4b1636` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4b1637` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x4b1637` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |