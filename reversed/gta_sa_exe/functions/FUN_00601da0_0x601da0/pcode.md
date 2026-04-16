# P-code Listing: `FUN_00601da0`

> **Function:** `FUN_00601da0` | **Entry:** `0x601da0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681850` | `0x681850` | — | [method.md](../FUN_00681850_0x681850/method.md) | No |
| `FUN_004bc550` | `0x4bc550` | — | [method.md](../FUN_004bc550_0x4bc550/method.md) | No |
| `FUN_004ab370` | `0x4ab370` | — | [method.md](../FUN_004ab370_0x4ab370/method.md) | No |
| `FUN_005ff9d0` | `0x5ff9d0` | — | [method.md](../FUN_005ff9d0_0x5ff9d0/method.md) | No |
| `FUN_005fff90` | `0x5fff90` | — | [method.md](../FUN_005fff90_0x5fff90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601da7` | **CALL** | `` | `(ram, 0x681850, 8)` | Direct function call |
| | | | | | |
| 1 | `0x601db1` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 2 | `0x601db1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x601db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x601db4` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 5 | `0x601db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x601db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x601db7` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x601db7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x601db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x601dba` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 11 | `0x601dba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x601dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x601dbd` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 14 | `0x601dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x601dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x601dc0` | **CALL** | `` | `(ram, 0x4bc550, 8)` | Direct function call |
| | | | | | |
| 17 | `0x601dc9` | **CALL** | `` | `(ram, 0x4ab370, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x601dd4` | **CALL** | `` | `(ram, 0x5ff9d0, 8)` | Direct function call |
| | | | | | |
| 19 | `0x601ddf` | **CALL** | `` | `(ram, 0x5ff9d0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x601dec` | **CALL** | `` | `(ram, 0x5fff90, 8)` | Direct function call |
| 21 | `0x601dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |