# P-code Listing: `FUN_005eaea0`

> **Function:** `FUN_005eaea0` | **Entry:** `0x5eaea0` | **Total ops:** 19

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
| 0 | `0x5eaea8` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eaeae` | **CBRANCH** | `` | `(ram, 0x5eaed8, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eaeae` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eaeae` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eaeb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5eaeb5` | **CBRANCH** | `` | `(ram, 0x5eaecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eaeb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5eaebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000033, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 8 | `0x5eaebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5eaebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5eaec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x5eaec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5eaec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5eaec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5eaec8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x5eaec8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5eaecb` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5eaece` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5eaed8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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