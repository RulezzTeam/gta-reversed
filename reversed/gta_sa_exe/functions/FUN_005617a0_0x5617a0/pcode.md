# P-code Listing: `FUN_005617a0`

> **Function:** `FUN_005617a0` | **Entry:** `0x5617a0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580c8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5617a0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5617a8` | **CALL** | `` | `(ram, 0x8580c8, 8), (register, 0x10, 4)` | Direct function call |
| 2 | `0x5617a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 8)` | `(stack, 0xfffffffffffffff8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5617b9` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000025, 8)` | Return from current function |
| 4 | `0x5617b9` | **COPY** | `(VARIABLE, 0x0, 8)` | `(stack, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 5 | `0x5617b9` | **CAST** | `(unique, 0x10000025, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |