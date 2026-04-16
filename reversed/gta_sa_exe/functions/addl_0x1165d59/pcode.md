# P-code Listing: `___addl`

> **Function:** `___addl` | **Entry:** `0x1165d59` | **Total ops:** 10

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1165d62` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1165d65` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1165d67` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x1165d69` | **CBRANCH** | `` | `(ram, 0x1165d6f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1165d6b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x1165d6d` | **CBRANCH** | `` | `(ram, 0x1165d72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1165d71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1165d72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1165d76` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x1165d79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |