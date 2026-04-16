# P-code Listing: `FUN_014c2ddc`

> **Function:** `FUN_014c2ddc` | **Entry:** `0x14c2ddc` | **Total ops:** 12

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
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2ddd` | **INT_LESS** | `(unique, 0x10000015, 1)` | `(const, 0xfff, 4), (unique, 0x1000001a, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x14c2de2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14c2de6` | **CBRANCH** | `` | `(ram, 0x14c2dfc, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 3 | `0x14c2de6` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14c2de6` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14c2de8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000016, 4), (const, 0xfffff000, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x14c2dee` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 4), (const, 0x1000, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x14c2e09` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000022, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 8 | `0x14c2e09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (stack, 0x0, 4)` | Store value to memory address |
| 9 | `0x14c2e09` | **INT_SUB** | `(unique, 0x10000022, 4)` | `(const, 0xfffffffc, 4), (unique, 0x1000001a, 4)` | Integer subtraction |
| 10 | `0x14c2e09` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14c2e0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |