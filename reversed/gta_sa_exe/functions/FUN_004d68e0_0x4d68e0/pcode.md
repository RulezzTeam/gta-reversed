# P-code Listing: `FUN_004d68e0`

> **Function:** `FUN_004d68e0` | **Entry:** `0x4d68e0` | **Total ops:** 20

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d68ea` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d68ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d68ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d68ed` | **LOAD** | `(unique, 0x10000017, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d68ed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d68ef` | **INT_EQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4d68f1` | **CBRANCH** | `` | `(ram, 0x4d6902, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d68f1` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x4d68f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d68f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 10 | `0x4d68f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4d68fa` | **CBRANCH** | `` | `(ram, 0x4d6905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d68fc` | **LOAD** | `(unique, 0x1000001b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4)` | Load value from memory address |
| 13 | `0x4d68fc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d6902` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d6904` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x4d6904` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d6905` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4d6908` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x4d6908` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |