# P-code Listing: `FUN_006d4590`

> **Function:** `FUN_006d4590` | **Entry:** `0x6d4590` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d45d5` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d45d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d45d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d45ea` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x6d45ff` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 5 | `0x6d4607` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x6d4618` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 7 | `0x6d4620` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x6d4642` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 9 | `0x6d464a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x6d465b` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 11 | `0x6d4663` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |