# P-code Listing: `FUN_00539da0`

> **Function:** `FUN_00539da0` | **Entry:** `0x539da0` | **Total ops:** 7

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
| `FUN_00538bc0` | `0x538bc0` | — | [method.md](../FUN_00538bc0_0x538bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539db2` | **CALL** | `` | `(ram, 0x821d30, 8), (register, 0x4, 4), (const, 0x28, 4),...` | Direct function call |
| 1 | `0x539db2` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x538ba0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x539db2` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x539d90, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x539db2` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| 4 | `0x539db2` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x539db9` | **CALL** | `` | `(ram, 0x538bc0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x539dc1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |