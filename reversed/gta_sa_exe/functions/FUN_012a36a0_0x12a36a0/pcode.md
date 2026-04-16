# P-code Listing: `FUN_012a36a0`

> **Function:** `FUN_012a36a0` | **Entry:** `0x12a36a0` | **Total ops:** 13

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a36af` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a36b6` | **BRANCH** | `` | `(ram, 0x12a36c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x12a36bb` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x12a36c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x12a36c5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 5 | `0x12a36c5` | **CBRANCH** | `` | `(ram, 0x12a36d9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12a36ca` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 7 | `0x12a36ca` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x12a36d0` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 9 | `0x12a36d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12a36d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x12a36d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x12a36dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |