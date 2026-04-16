# P-code Listing: `FUN_006f5eb0`

> **Function:** `FUN_006f5eb0` | **Entry:** `0x6f5eb0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5eb8` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f5eba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6f5ebc` | **CBRANCH** | `` | `(ram, 0x6f5ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6f5ec0` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x0, 4), (const, 0x5d4, 4)` | Integer addition |
| 4 | `0x6f5ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6f5ec0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 6 | `0x6f5ec0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6f5ec0` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6f5ec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f5ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6f5ec8` | **CBRANCH** | `` | `(ram, 0x6f5ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f5eca` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 12 | `0x6f5ecc` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 1), (register, 0x4, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 13 | `0x6f5ece` | **CBRANCH** | `` | `(ram, 0x6f5ec0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6f5ed0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x6f5ed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6f5ed3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x6f5ed3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |