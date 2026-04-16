# P-code Listing: `FUN_0040f700`

> **Function:** `FUN_0040f700` | **Entry:** `0x40f700` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00416400` | `0x416400` | — | [method.md](../FUN_00416400_0x416400/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `thunk_FUN_0156fae0` | `0x40f070` | — | [method.md](../thunk_FUN_0156fae0_0x40f070/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40f703` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Integer addition |
| 1 | `0x40f703` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40f703` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40f706` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 4 | `0x40f706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x40f708` | **CBRANCH** | `` | `(ram, 0x40f73a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x40f70a` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 7 | `0x40f70a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x40f70a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x40f70d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x40f70f` | **CBRANCH** | `` | `(ram, 0x40f73a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x40f711` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 12 | `0x40f711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x40f713` | **CBRANCH** | `` | `(ram, 0x40f729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x40f716` | **CALL** | `` | `(ram, 0x416400, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 15 | `0x40f71b` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x40f71b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x40f71b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x40f71f` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x40f71f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 20 | `0x40f729` | **CALL** | `` | `(ram, 0x40f070, 8)` | Direct function call |
| | | | | | |
| 21 | `0x40f72e` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x40f72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x40f72e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x40f732` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 25 | `0x40f732` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 26 | `0x40f73b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |