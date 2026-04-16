# P-code Listing: `FUN_004f3b00`

> **Function:** `FUN_004f3b00` | **Entry:** `0x4f3b00` | **Total ops:** 12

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
| 0 | `0x4f3b08` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(stack, 0x8, 4), (unique, 0x10000016, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f3b0f` | **CBRANCH** | `` | `(ram, 0x4f3b20, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f3b0f` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4f3b0f` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4f3b11` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x10000016, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 5 | `0x4f3b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4f3b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f3b14` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4f3b17` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000001a, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4f3b1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x4f3b24` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000001a, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x4f3b27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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