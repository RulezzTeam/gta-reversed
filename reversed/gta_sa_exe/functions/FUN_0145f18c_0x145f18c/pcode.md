# P-code Listing: `FUN_0145f18c`

> **Function:** `FUN_0145f18c` | **Entry:** `0x145f18c` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x145f196` | **CBRANCH** | `` | `(ram, 0x145f1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x145f196` | **INT_SRIGHT** | `(register, 0x1, 3)` | `(stack, 0x4, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x145f19c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x145f19f` | **CBRANCH** | `` | `(ram, 0x145f1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x145f1a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x145f1a8` | **CBRANCH** | `` | `(ram, 0x145f1ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x145f1aa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x20, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x145f1ac` | **BRANCH** | `` | `(ram, 0x145f1b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x145f1ae` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x145f1b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x145f1b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |