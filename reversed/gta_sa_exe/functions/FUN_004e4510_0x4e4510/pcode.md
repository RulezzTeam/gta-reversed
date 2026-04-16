# P-code Listing: `FUN_004e4510`

> **Function:** `FUN_004e4510` | **Entry:** `0x4e4510` | **Total ops:** 21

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
| undefined2 | undefined2 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4510` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 1 | `0x4e4510` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e4510` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x4e4510` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 4 | `0x4e4510` | **INT_RIGHT** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4e4510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| 6 | `0x4e4510` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e4517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4e451b` | **CBRANCH** | `` | `(ram, 0x4e4540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e451d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4e4521` | **CBRANCH** | `` | `(ram, 0x4e4540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e4532` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e4539` | **BRANCHIND** | `` | `(stack, 0x4, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 13 | `0x4e4540` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x4e4540` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 15 | `0x4e4540` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4e4540` | **INT_RIGHT** | `(unique, 0x10000017, 4)` | `(unique, 0x10000023, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4e4540` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e4542` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x4e4545` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4e4547` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |