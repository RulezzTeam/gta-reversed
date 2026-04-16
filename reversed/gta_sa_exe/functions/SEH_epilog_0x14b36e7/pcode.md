# P-code Listing: `__SEH_epilog`

> **Function:** `__SEH_epilog` | **Entry:** `0x14b36e7` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b36e7` | **LOAD** | `(unique, 0x10000008, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b36e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x14b36e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b36f6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0x0, 4)` | Store value to memory address |
| 4 | `0x14b36f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x14b36f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x14b36f7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |