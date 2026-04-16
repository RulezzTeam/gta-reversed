# P-code Listing: `exception`

> **Function:** `exception` | **Entry:** `0x148f8db` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `exception` |
| **Qualified namespace** | `exception` |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f8dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148f8dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000000, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x148f8dd` | **CAST** | `(unique, 0x10000000, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148f8e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x148f8e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x148f8e1` | **CAST** | `(unique, 0x10000004, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148f8e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (const, 0x100...` | Store value to memory address |
| 7 | `0x148f8e5` | **CAST** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148f8eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |