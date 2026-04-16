# P-code Listing: `FUN_0116afd0`

> **Function:** `FUN_0116afd0` | **Entry:** `0x116afd0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557642, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116afdf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x116afdf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x116afdf` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 3 | `0x116afdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4 | `0x116afdf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x116afe4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557642, 4), (unique, 0x17200, 4), (const, 0xffff...` | Indirect (virtual/computed) function call |
| 6 | `0x116afe4` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x116afea` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x116afee` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x116aff2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x116aff2` | **COPY** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |