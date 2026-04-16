# P-code Listing: `FUN_005eb1b0`

> **Function:** `FUN_005eb1b0` | **Entry:** `0x5eb1b0` | **Total ops:** 12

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
| 0 | `0x5eb1b8` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(stack, 0x8, 4), (unique, 0x10000016, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eb1bf` | **CBRANCH** | `` | `(ram, 0x5eb1d0, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eb1bf` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eb1bf` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eb1c1` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x10000016, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 5 | `0x5eb1c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5eb1c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5eb1c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5eb1c7` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000001a, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5eb1cc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x5eb1d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000001a, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x5eb1d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |