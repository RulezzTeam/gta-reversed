# P-code Listing: `FUN_01021470`

> **Function:** `FUN_01021470` | **Entry:** `0x1021470` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x115cfbe` | — | [method.md](../`eh_vector_constructor_iterator_0x115cfbe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1021489` | **CALL** | `` | `(ram, 0x115cfbe, 8), (register, 0x4, 4), (const, 0x14, 4)...` | Direct function call |
| 1 | `0x1021489` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x10214c0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1021489` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x10214e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1021491` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x1021491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1021491` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x1021491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1021498` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x102149e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |