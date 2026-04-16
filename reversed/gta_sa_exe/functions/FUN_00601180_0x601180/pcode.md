# P-code Listing: `FUN_00601180`

> **Function:** `FUN_00601180` | **Entry:** `0x601180` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601184` | **CALL** | `(unique, 0x1000001c, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 1 | `0x601184` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x60118b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x60118d` | **CBRANCH** | `` | `(ram, 0x6011a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x60118f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x601193` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x601193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x601193` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x601193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x601196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x60119b` | **CBRANCH** | `` | `(ram, 0x6011a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x60119d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6011a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x6011a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6011a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |