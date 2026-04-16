# P-code Listing: `FUN_006d40e0`

> **Function:** `FUN_006d40e0` | **Entry:** `0x6d40e0` | **Total ops:** 16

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
| 0 | `0x6d4125` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d4125` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d4125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d4140` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x6d4155` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x28, 4)` | Direct function call |
| | | | | | |
| 5 | `0x6d415d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x6d416c` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x50, 4)` | Direct function call |
| | | | | | |
| 7 | `0x6d4174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x6d4183` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x11, 4)` | Direct function call |
| | | | | | |
| 9 | `0x6d418b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x6d419a` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x2d, 4)` | Direct function call |
| | | | | | |
| 11 | `0x6d41a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x6d41b1` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x64, 4)` | Direct function call |
| | | | | | |
| 13 | `0x6d41b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x6d41c8` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x3c, 4)` | Direct function call |
| | | | | | |
| 15 | `0x6d41d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |