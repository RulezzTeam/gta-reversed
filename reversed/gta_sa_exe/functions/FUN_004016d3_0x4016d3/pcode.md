# P-code Listing: `FUN_004016d3`

> **Function:** `FUN_004016d3` | **Entry:** `0x4016d3` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4016d3` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x4016d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 2 | `0x4016d3` | **INDIRECT** | `(ram, 0x4564f2, 4)` | `(ram, 0x4564f2, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4016d3` | **INDIRECT** | `(ram, 0x1560668, 4)` | `(ram, 0x1560668, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4016d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4016e9` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x4016e9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4016e9` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x4016ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x4016ee` | **COPY** | `(ram, 0x4564f2, 4)` | `(ram, 0x4564f2, 4)` | Direct copy/assignment of a value |
| 10 | `0x4016ee` | **COPY** | `(ram, 0x1560668, 4)` | `(ram, 0x1560668, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |