# P-code Listing: `FUN_0148787c`

> **Function:** `FUN_0148787c` | **Entry:** `0x148787c` | **Total ops:** 19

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
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487880` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x148788a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x1487894` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x37, 4)` | Unsigned integer less-than (<) |
| 3 | `0x1487894` | **CBRANCH** | `` | `(ram, 0x14878c2, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1487899` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4), (const, 0x10003f7c, 4)` | Integer addition |
| 5 | `0x1487899` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x1487899` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x1487899` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14878a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x14878a0` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x6d00, 4), (const, 0x10003f9c, 4)` | Integer addition |
| 10 | `0x14878a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x14878a0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x14878a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x14878a0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14878c2` | **INT_SRIGHT** | `(register, 0x1, 3)` | `(stack, 0x4, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x14878c2` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000015, 4), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x14878c2` | **INT_ZEXT** | `(unique, 0x10000015, 4)` | `(unique, 0x1000001a, 3)` | Zero-extend integer to a larger bit-width |
| 17 | `0x14878c2` | **CAST** | `(unique, 0x1000001a, 3)` | `(register, 0x1, 3)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14878c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |