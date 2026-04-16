# P-code Listing: `FUN_00401b78`

> **Function:** `FUN_00401b78` | **Entry:** `0x401b78` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401b81` | **PTRADD** | `(register, 0x8, 4)` | `(ram, 0x15606bc, 4), (const, 0x18fd72, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x401b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (register, 0x...` | Store value to memory address |
| 2 | `0x401b87` | **INDIRECT** | `(ram, 0x15606bc, 4)` | `(ram, 0x15606bc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x401b87` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7316aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x7316aa` | **COPY** | `(ram, 0x15606bc, 4)` | `(ram, 0x15606bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |