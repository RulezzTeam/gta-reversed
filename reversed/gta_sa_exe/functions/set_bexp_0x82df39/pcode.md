# P-code Listing: `__set_bexp`

> **Function:** `__set_bexp` | **Entry:** `0x82df39` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82df39` | **SUBPIECE** | `(stack, 0x4, 6)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x82df39` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x82df4a` | **INT_LEFT** | `(unique, 0x10000014, 2)` | `(stack, 0xc, 2), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 3 | `0x82df4d` | **INT_AND** | `(unique, 0x10000016, 2)` | `(stack, 0xa, 2), (const, 0x800f, 2)` | Bitwise AND |
| | | | | | |
| 4 | `0x82df53` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x10000014, 2), (unique, 0x10000016, 2)` | Bitwise OR |
| | | | | | |
| 5 | `0x82df55` | **PIECE** | `(unique, 0x1000002e, 8)` | `(register, 0x0, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 6 | `0x82df55` | **CAST** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82df59` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 8 | `0x82df5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |