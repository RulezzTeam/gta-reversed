# P-code Listing: `FUN_007467d0`

> **Function:** `FUN_007467d0` | **Entry:** `0x7467d0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7467d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7467da` | **INT_LESS** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000e, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7467dc` | **CBRANCH** | `` | `(ram, 0x7467f2, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7467dc` | **MULTIEQUAL** | `(unique, 0x10000009, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7467dc` | **MULTIEQUAL** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7467e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000e, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7467e2` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x7467e8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000000e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7467eb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 9 | `0x7467f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x7467f2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |