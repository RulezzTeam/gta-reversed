# P-code Listing: `FUN_004f3b30`

> **Function:** `FUN_004f3b30` | **Entry:** `0x4f3b30` | **Total ops:** 11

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3b34` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f3b36` | **CBRANCH** | `` | `(ram, 0x4f3b52, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f3b36` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4f3b36` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4f3b43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4f3b45` | **CBRANCH** | `` | `(ram, 0x4f3b4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4f3b47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4f3b49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000013, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 8 | `0x4f3b4b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000013, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4f3b4e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000000f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4f3b52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |