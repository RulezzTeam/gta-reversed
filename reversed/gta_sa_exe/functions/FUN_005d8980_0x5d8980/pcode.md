# P-code Listing: `FUN_005d8980`

> **Function:** `FUN_005d8980` | **Entry:** `0x5d8980` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d8985` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 2 | `0x5d8985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5d8985` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d898c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x5d898c` | **CBRANCH** | `` | `(ram, 0x5d89b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d898e` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 7 | `0x5d898e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5d898e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5d8994` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 10 | `0x5d8994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5d8994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d899a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x5d89a5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x5d89aa` | **INT_AND** | `(unique, 0x10000017, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x5d89ad` | **INT_AND** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x5d89b3` | **CBRANCH** | `` | `(ram, 0x5d89b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5d89b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5d89b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5d89b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5d89ba` | **CBRANCH** | `` | `(ram, 0x5d89b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5d89bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5d89be` | **CBRANCH** | `` | `(ram, 0x5d89b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d89c0` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x5d89c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5d89c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d89c3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x5d89c9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x5d89cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |