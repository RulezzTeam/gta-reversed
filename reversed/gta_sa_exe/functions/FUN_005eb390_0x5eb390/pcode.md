# P-code Listing: `FUN_005eb390`

> **Function:** `FUN_005eb390` | **Entry:** `0x5eb390` | **Total ops:** 11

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb394` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eb396` | **CBRANCH** | `` | `(ram, 0x5eb3b2, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eb396` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eb396` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eb3a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5eb3a5` | **CBRANCH** | `` | `(ram, 0x5eb3ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eb3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5eb3a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000013, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 8 | `0x5eb3ab` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000013, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5eb3ae` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000000f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5eb3b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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