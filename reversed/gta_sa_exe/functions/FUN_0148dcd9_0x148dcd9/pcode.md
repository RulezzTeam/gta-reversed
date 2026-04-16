# P-code Listing: `FUN_0148dcd9`

> **Function:** `FUN_0148dcd9` | **Entry:** `0x148dcd9` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f8bc` | `0x148f8bc` | — | [method.md](../FUN_0148f8bc_0x148f8bc/method.md) | No |
| `FUN_0148dd74` | `0x148dd74` | — | [method.md](../FUN_0148dd74_0x148dd74/method.md) | No |
| `FID_conflict:runtime_error` | `0x148dc08` | — | [method.md](../FID_conflict_runtime_error_0x148dc08/method.md) | No |
| `__CxxThrowException@8` | `0x148ed50` | — | [method.md](../CxxThrowException@8_0x148ed50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dcde` | **CALL** | `` | `(ram, 0x148f8bc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148dcee` | **CALL** | `` | `(ram, 0x148dd74, 8), (const, 0x1001197c, 4)` | Direct function call |
| | | | | | |
| 2 | `0x148dcf3` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 3 | `0x148dcf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x148dcf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x148dcf7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x148dcfe` | **CALL** | `` | `(ram, 0x148dc08, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x148dd08` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| | | | | | |
| 8 | `0x148dd0c` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 9 | `0x148dd0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1001197...` | Store value to memory address |
| 10 | `0x148dd0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148dd13` | **CALL** | `` | `(ram, 0x148ed50, 8), (unique, 0x6600, 4), (const, 0x10012...` | Direct function call |
| 12 | `0x148dd13` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |