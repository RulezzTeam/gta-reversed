# P-code Listing: `FUN_014c1e17`

> **Function:** `FUN_014c1e17` | **Entry:** `0x14c1e17` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060a0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1e1d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x14c1e1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000011, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x14c1e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000015, 4)` | Load value from memory address |
| 3 | `0x14c1e1d` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x10007128, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x14c1e1d` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14c1e24` | **CALLIND** | `` | `(ram, 0x100060a0, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x14c1e24` | **INDIRECT** | `(ram, 0x100060a0, 4)` | `(ram, 0x100060a0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14c1e2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x14c1e2b` | **COPY** | `(ram, 0x100060a0, 4)` | `(ram, 0x100060a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |