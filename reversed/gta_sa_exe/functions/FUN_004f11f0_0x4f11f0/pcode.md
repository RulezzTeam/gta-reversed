# P-code Listing: `FUN_004f11f0`

> **Function:** `FUN_004f11f0` | **Entry:** `0x4f11f0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580a4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f11f0` | **LOAD** | `(unique, 0x10000015, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x4f11f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4f11f3` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (const, 0x11, 4)` | Integer addition |
| 3 | `0x4f11f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x4f11f3` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4f11f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f11f7` | **CALL** | `` | `(ram, 0x8580a4, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4f11fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |