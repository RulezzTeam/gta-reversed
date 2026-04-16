# P-code Listing: `FUN_004e4700`

> **Function:** `FUN_004e4700` | **Entry:** `0x4e4700` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4708` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(stack, 0x4, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1 | `0x4e470a` | **BRANCHIND** | `` | `(stack, 0x4, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x4e4711` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x1, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 3 | `0x4e4715` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x4e4718` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x10, 4)` | Left bit shift |
| 5 | `0x4e4718` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x4e471b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4e471e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x4e4722` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x4e4725` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x4e4729` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |