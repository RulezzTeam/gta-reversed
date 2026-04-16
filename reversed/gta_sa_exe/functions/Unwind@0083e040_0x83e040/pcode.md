# P-code Listing: `Unwind@0083e040`

> **Function:** `Unwind@0083e040` | **Entry:** `0x83e040` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83e049` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4), (const, 0xfffffdf4, 4)` | Integer addition |
| 1 | `0x83e049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x83e050` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x6800, 4), (const, 0x40, 4)...` | Direct function call |
| 3 | `0x83e050` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x6389f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x83e055` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |