# P-code Listing: `FUN_00608b00`

> **Function:** `FUN_00608b00` | **Entry:** `0x608b00` | **Total ops:** 19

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
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608b05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bbe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x608b07` | **CBRANCH** | `` | `(ram, 0x608b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x608b09` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 3 | `0x608b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x608b09` | **CAST** | `(unique, 0x1000004d, 4)` | `(ram, 0xc0bbe8, 4)` | Type cast without changing bit representation |
| 5 | `0x608b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x608b0d` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 7 | `0x608b0d` | **CAST** | `(unique, 0x10000055, 4)` | `(ram, 0xc0bbe8, 4)` | Type cast without changing bit representation |
| 8 | `0x608b0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x608b19` | **CALL** | `` | `(ram, 0x821e02, 8), (ram, 0xc0bbe8, 4), (const, 0x14, 4),...` | Direct function call |
| 10 | `0x608b19` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x608b19` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x608780, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x608b19` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x608b1f` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x608b1f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x608b1f` | **INDIRECT** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x608b1f` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x608b28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x608b28` | **COPY** | `(ram, 0xc0bbe8, 4)` | `(ram, 0xc0bbe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |