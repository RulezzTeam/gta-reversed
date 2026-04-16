# P-code Listing: `FUN_012a53c0`

> **Function:** `FUN_012a53c0` | **Entry:** `0x12a53c0` | **Total ops:** 13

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
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a53cd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422cd4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x12a53cd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x12a53cd` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 3 | `0x12a53cd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x12a53d8` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 5 | `0x12a53d8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x12a53d8` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 7 | `0x12a53d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x12a53d8` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x12a53d8` | **INDIRECT** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x12a53db` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a53df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x12a53df` | **COPY** | `(ram, 0x1422cd4, 4)` | `(ram, 0x1422cd4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |