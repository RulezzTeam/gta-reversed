# P-code Listing: `__fload`

> **Function:** `__fload` | **Entry:** `0x831504` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831504` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x831504` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x831512` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 3 | `0x831516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x83151a` | **CBRANCH** | `` | `(ram, 0x83153a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x83151c` | **INT_OR** | `(register, 0xc, 2)` | `(stack, 0xa, 2), (const, 0x7fff, 2)` | Bitwise OR |
| | | | | | |
| 6 | `0x83152b` | **INT_LEFT** | `(unique, 0xa7500, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Left bit shift |
| 7 | `0x83152b` | **INT_RIGHT** | `(unique, 0xa7700, 4)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x83152b` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0xa7500, 4), (unique, 0xa7700, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x831535` | **PIECE** | `(unique, 0x1000002a, 8)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 10 | `0x831535` | **PIECE** | `(unique, 0x1000003a, 10)` | `(register, 0xc, 2), (unique, 0x1000002a, 8)` | Concatenate two values into a larger one |
| 11 | `0x831535` | **CAST** | `(unique, 0x10000020, 10)` | `(unique, 0x1000003a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x831538` | **BRANCH** | `` | `(ram, 0x83153d, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x83153a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000032, 8)` | P-code operation |
| 14 | `0x83153a` | **PIECE** | `(unique, 0x10000016, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 15 | `0x83153a` | **PIECE** | `(unique, 0x1000000e, 8)` | `(stack, 0xa, 2), (unique, 0x10000016, 6)` | Concatenate two values into a larger one |
| 16 | `0x83153a` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000e, 8)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x83153d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x10000020, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x83153f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |