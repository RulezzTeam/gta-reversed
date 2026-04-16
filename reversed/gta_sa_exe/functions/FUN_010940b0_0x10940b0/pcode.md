# P-code Listing: `FUN_010940b0`

> **Function:** `FUN_010940b0` | **Entry:** `0x10940b0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| undefined1[5] | undefined1[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10940b9` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10940bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x10940c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x10940cd` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 4 | `0x10940cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x10940cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x10940cd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10940cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x10940d3` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x10940d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |