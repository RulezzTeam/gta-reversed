# P-code Listing: `FUN_004efaa0`

> **Function:** `FUN_004efaa0` | **Entry:** `0x4efaa0` | **Total ops:** 22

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
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efaa3` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x87f4, 4)` | Integer addition |
| 1 | `0x4efaa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4efaa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4efaa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4efaab` | **CBRANCH** | `` | `(ram, 0x4efacc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4efaad` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x4efaad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4efaad` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 8 | `0x4efaad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4efab1` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 10 | `0x4efab1` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 11 | `0x4efab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4efabd` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 13 | `0x4efabd` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x4ef070, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4efabd` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4efac3` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x6600, 4)` | Direct function call |
| 16 | `0x4efac3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 17 | `0x4efacc` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x87f8, 4)` | Integer addition |
| 18 | `0x4efacc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4efacc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4efad3` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x4efad3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |