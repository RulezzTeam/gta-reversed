# P-code Listing: `FUN_01132e50`

> **Function:** `FUN_01132e50` | **Entry:** `0x1132e50` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1132e5c` | **COPY** | `(stack, 0xffffffffffffffec, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1132e66` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1132e6d` | **BRANCH** | `` | `(ram, 0x1132e78, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x1132e72` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x1132e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0x10000010, 8)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1132e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1132e7e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 7 | `0x1132e7e` | **CBRANCH** | `` | `(ram, 0x1132e91, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1132e89` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x1132e89` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x1132e89` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x1132e89` | **FLOAT_ADD** | `(unique, 0x10000010, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| 12 | `0x1132e89` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1132e97` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 8)` | P-code operation |
| | | | | | |
| 14 | `0x1132e9a` | **INT2FLOAT** | `(unique, 0xb4d00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 15 | `0x1132e9a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| | | | | | |
| 16 | `0x1132ea0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 17 | `0x1132ea0` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |