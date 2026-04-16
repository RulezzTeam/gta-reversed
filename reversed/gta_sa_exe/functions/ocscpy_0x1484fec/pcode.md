# P-code Listing: `ocscpy`

> **Function:** `ocscpy` | **Entry:** `0x1484fec` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1484ff3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1484ff3` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1484ff9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000026, 4), (const, 0x2, 4)` | Integer addition |
| 3 | `0x1484ff9` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x1485006` | **CALL** | `(unique, 0x1000002a, 4)` | `(ram, 0x148e1bc, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 5 | `0x1485006` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1485006` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148500f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x148500f` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |