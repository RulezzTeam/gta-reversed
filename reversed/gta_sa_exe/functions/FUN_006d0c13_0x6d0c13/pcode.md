# P-code Listing: `FUN_006d0c13`

> **Function:** `FUN_006d0c13` | **Entry:** `0x6d0c13` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0c13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6d0c17` | **CBRANCH** | `` | `(ram, 0x6d0c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d0c19` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x6d0c1d` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x18, 4), (const, 0x59c, 4)` | Integer addition |
| 4 | `0x6d0c1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6d0c1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d0c27` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x6d0c2f` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 8 | `0x6d0c2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x6d0c2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d0c38` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x18, 4), (const, 0x59a, 4)` | Integer addition |
| 11 | `0x6d0c38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x6d0c38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d0c42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x6d0c8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |