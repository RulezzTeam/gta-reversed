# P-code Listing: `__chgsign`

> **Function:** `__chgsign` | **Entry:** `0x824a91` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824a91` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x824a91` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x824aab` | **INT_NEGATE** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 3 | `0x824ab2` | **INT_XOR** | `(unique, 0x10000014, 8)` | `(unique, 0x1000001c, 8), (const, 0x7fffffff00000000, 8)` | Bitwise exclusive OR |
| 4 | `0x824ab2` | **PIECE** | `(unique, 0x1000001c, 8)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 5 | `0x824ab6` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 6 | `0x824ab6` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000024, 8)` | Direct copy/assignment of a value |
| 7 | `0x824ab6` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |