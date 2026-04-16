# P-code Listing: `FUN_004c55e0`

> **Function:** `FUN_004c55e0` | **Entry:** `0x4c55e0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4a60` | `0x4c4a60` | — | [method.md](../FUN_004c4a60_0x4c4a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c55e3` | **CALL** | `` | `(ram, 0x4c4a60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4c55ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000015, 4), (const, 0x0, 2)` | Store value to memory address |
| 2 | `0x4c55ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c55ea` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c55ee` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (const, 0x22, 4)` | Integer addition |
| 5 | `0x4c55ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x4c55ee` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x4c55ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4c55f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 9 | `0x4c55f2` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x85bc70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x4c55fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |