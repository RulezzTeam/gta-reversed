# P-code Listing: `Unwind@0083d3e9`

> **Function:** `Unwind@0083d3e9` | **Entry:** `0x83d3e9` | **Total ops:** 9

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
| 0 | `0x83d3f5` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 1 | `0x83d3f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x83d3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x83d3f8` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x2408, 4)` | Integer addition |
| 4 | `0x83d3f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x83d3fe` | **CALL** | `` | `(ram, 0x821e02, 8), (register, 0x0, 4), (const, 0x14, 4),...` | Direct function call |
| 6 | `0x83d3fe` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x5a3080, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x83d3fe` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x83d403` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |