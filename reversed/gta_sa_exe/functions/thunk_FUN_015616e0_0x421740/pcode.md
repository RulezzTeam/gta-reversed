# P-code Listing: `thunk_FUN_015616e0`

> **Function:** `thunk_FUN_015616e0` | **Entry:** `0x421740` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15616e4` | **COPY** | `(ram, 0x969078, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15616e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2 | `0x15616e9` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x15616e9` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x15616e9` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x15616ef` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x15616fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 7 | `0x15616fb` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x15616fb` | **INDIRECT** | `(ram, 0x969074, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x15616fb` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1561700` | **INT_RIGHT** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x1561703` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x1561703` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x1561705` | **COPY** | `(ram, 0x969070, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156170a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x156170a` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 16 | `0x156170a` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 17 | `0x156170a` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |