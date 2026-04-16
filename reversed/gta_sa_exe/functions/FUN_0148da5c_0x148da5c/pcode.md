# P-code Listing: `FUN_0148da5c`

> **Function:** `FUN_0148da5c` | **Entry:** `0x148da5c` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `CComCriticalSection` | `0x1489c1c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_CComCriticalSection_0x1489c1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148da5f` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x148da5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148da62` | **CALL** | `` | `(ram, 0x1489c1c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 3 | `0x148da69` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 4 | `0x148da69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x148da69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148da6c` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 7 | `0x148da6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x148da6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148da6f` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 10 | `0x148da6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x148da6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x148da75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |