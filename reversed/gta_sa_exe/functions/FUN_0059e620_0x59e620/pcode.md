# P-code Listing: `FUN_0059e620`

> **Function:** `FUN_0059e620` | **Entry:** `0x59e620` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e632` | **CALL** | `` | `(ram, 0x821d30, 8), (register, 0x4, 4), (const, 0x20, 4),...` | Direct function call |
| 1 | `0x59e632` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x59d170, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x59e632` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x59d180, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x59e632` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| 4 | `0x59e632` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x59e63a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |