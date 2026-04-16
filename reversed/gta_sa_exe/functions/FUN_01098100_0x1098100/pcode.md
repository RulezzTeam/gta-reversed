# P-code Listing: `FUN_01098100`

> **Function:** `FUN_01098100` | **Entry:** `0x1098100` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1098100` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x1098100` | **SUBPIECE** | `(stack, 0x5, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x1098100` | **SUBPIECE** | `(stack, 0x6, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x1098100` | **SUBPIECE** | `(stack, 0x7, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x1098114` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0x6, 1), (stack, 0x7, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 5 | `0x109811a` | **PIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0x5, 1), (stack, 0xfffffffffffffff8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 6 | `0x1098120` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x1098123` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1098129` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |