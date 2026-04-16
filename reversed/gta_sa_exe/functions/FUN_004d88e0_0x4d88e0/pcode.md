# P-code Listing: `FUN_004d88e0`

> **Function:** `FUN_004d88e0` | **Entry:** `0x4d88e0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short | short | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d88e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4d88e8` | **CBRANCH** | `` | `(ram, 0x4d8911, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d88ef` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4d88f2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 4 | `0x4d88f2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x4d88f2` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 6 | `0x4d88f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x4d88f2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 8 | `0x4d88f2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d88fa` | **CBRANCH** | `` | `(ram, 0x4d8911, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4d88fc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4d88ff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4d8901` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe64, 4)` | Integer addition |
| 13 | `0x4d8901` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x4d8901` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 15 | `0x4d8901` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x4d8901` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4d8908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4d890a` | **CBRANCH** | `` | `(ram, 0x4d8911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4d890c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x4d890e` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x4d890e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4d890e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x4d890e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d8911` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |