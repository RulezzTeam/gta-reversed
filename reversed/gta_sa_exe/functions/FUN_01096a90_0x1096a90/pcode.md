# P-code Listing: `FUN_01096a90`

> **Function:** `FUN_01096a90` | **Entry:** `0x1096a90` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1096a97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1096a9a` | **CBRANCH** | `` | `(ram, 0x1096aae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1096a9a` | **INT_SRIGHT** | `(register, 0x1, 3)` | `(stack, 0x4, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x1096aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1096aa3` | **CBRANCH** | `` | `(ram, 0x1096aae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1096aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1096aac` | **CBRANCH** | `` | `(ram, 0x1096ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1096aae` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x20, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x1096ab0` | **BRANCH** | `` | `(ram, 0x1096ab5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1096ab2` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x1096ab5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1096ab6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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