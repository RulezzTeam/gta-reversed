# P-code Listing: `FUN_00707770`

> **Function:** `FUN_00707770` | **Entry:** `0x707770` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707770` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x707775` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x707775` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x707778` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x707780` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000004, 4), (const, 0xc4b6e2, 4)` | Signed integer less-than (<) |
| 5 | `0x707780` | **CBRANCH** | `` | `(ram, 0x707775, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x707780` | **CAST** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x707782` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |