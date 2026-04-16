# P-code Listing: `FUN_004ec040`

> **Function:** `FUN_004ec040` | **Entry:** `0x4ec040` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efc60` | `0x4efc60` | — | [method.md](../FUN_004efc60_0x4efc60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec048` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x4ec04e` | **CBRANCH** | `` | `(ram, 0x4ec0b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4ec050` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4ec050` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x4ec050` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 5 | `0x4ec050` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000022, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x4ec050` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4ec05b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4ec05f` | **CALL** | `` | `(ram, 0x4efc60, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4ec064` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x4ec067` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4ec06a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x4ec06d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 13 | `0x4ec06f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x4ec072` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Integer addition |
| 15 | `0x4ec072` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x4ec072` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ec088` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 18 | `0x4ec088` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4ec08d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xc47a0000...` | Store value to memory address |
| | | | | | |
| 20 | `0x4ec08f` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| 21 | `0x4ec08f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x4ec08f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4ec0ae` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 24 | `0x4ec0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 25 | `0x4ec0ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4ec0b1` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 27 | `0x4ec0b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 28 | `0x4ec0b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4ec0b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |