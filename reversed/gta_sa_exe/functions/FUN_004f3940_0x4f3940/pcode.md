# P-code Listing: `FUN_004f3940`

> **Function:** `FUN_004f3940` | **Entry:** `0x4f3940` | **Total ops:** 11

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
| 0 | `0x4f3948` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x10000017, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f394e` | **CBRANCH** | `` | `(ram, 0x4f3964, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f394e` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4f394e` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4f3951` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4f3953` | **CBRANCH** | `` | `(ram, 0x4f3959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4f3955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4f3957` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 8 | `0x4f3959` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000017, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4f395c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4f3964` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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