# P-code Listing: `FUN_005eab10`

> **Function:** `FUN_005eab10` | **Entry:** `0x5eab10` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eab18` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000012, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eab1a` | **CBRANCH** | `` | `(ram, 0x5eab2d, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eab1a` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x5eab21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x5eab23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000012, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 5 | `0x5eab25` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000012, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5eab2d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |