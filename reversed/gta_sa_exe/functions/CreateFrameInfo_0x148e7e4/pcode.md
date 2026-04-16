# P-code Listing: `_CreateFrameInfo`

> **Function:** `_CreateFrameInfo` | **Entry:** `0x148e7e4` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FrameInfo * | FrameInfo | [doc](../../types/structs/FrameInfo/FrameInfo.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e7e4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148e7ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000000, 4), (stack, 0x8, 4)` | Store value to memory address |
| 2 | `0x148e7ec` | **INDIRECT** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x148e7ec` | **CAST** | `(unique, 0x10000000, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x148e7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x148e7f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (ram, 0x10014...` | Store value to memory address |
| 6 | `0x148e7f4` | **CAST** | `(unique, 0x10000004, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148e7f7` | **COPY** | `(ram, 0x10014964, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x148e7fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x148e7fc` | **COPY** | `(ram, 0x10014964, 4)` | `(ram, 0x10014964, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |