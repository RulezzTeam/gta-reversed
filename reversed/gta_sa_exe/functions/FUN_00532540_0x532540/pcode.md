# P-code Listing: `FUN_00532540`

> **Function:** `FUN_00532540` | **Entry:** `0x532540` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532a90` | `0x532a90` | — | [method.md](../FUN_00532a90_0x532a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532543` | **CALL** | `` | `(ram, 0x532a90, 8)` | Direct function call |
| | | | | | |
| 1 | `0x532548` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (const, 0x36, 4)` | Integer addition |
| 2 | `0x532548` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x532548` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x532548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x53254b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x53254d` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Bitwise OR |
| | | | | | |
| 7 | `0x53254f` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x53254f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 9 | `0x53254f` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x53254f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x532552` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 12 | `0x532552` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x8638c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x53255b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |