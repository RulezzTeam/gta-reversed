# P-code Listing: `thunk_FUN_01562030`

> **Function:** `thunk_FUN_01562030` | **Entry:** `0x464d20` | **Total ops:** 4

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
| 0 | `0x1562034` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff574bd0, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1562045` | **INT_SDIV** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Signed integer division |
| | | | | | |
| 2 | `0x156204d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156204f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |