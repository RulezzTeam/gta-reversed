# P-code Listing: `FUN_004dd449`

> **Function:** `FUN_004dd449` | **Entry:** `0x4dd449` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efb90` | `0x4efb90` | — | [method.md](../FUN_004efb90_0x4efb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd449` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 1 | `0x4dd449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2 | `0x4dd449` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4dd44f` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 4 | `0x4dd44f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x4dd44f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dd455` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 7 | `0x4dd455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 8 | `0x4dd455` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x4dd455` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4dd45c` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x7e, 4)` | Integer addition |
| 11 | `0x4dd45c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x4dd45c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4dd469` | **CALL** | `` | `(ram, 0x4efb90, 8), (const, 0x2f, 4)` | Direct function call |
| | | | | | |
| 14 | `0x4dd46e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |