# P-code Listing: `FUN_00562300`

> **Function:** `FUN_00562300` | **Entry:** `0x562300` | **Total ops:** 20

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
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562308` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x562310` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x562310` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x562310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x562310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x562310` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x562310` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x562313` | **CBRANCH** | `` | `(ram, 0x56231c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x562315` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x562319` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 10 | `0x562319` | **CBRANCH** | `` | `(ram, 0x562310, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x56231b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x56231c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x56231c` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x56231c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x56231c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x562327` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 17 | `0x562327` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 18 | `0x562327` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x562329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |