# P-code Listing: `FUN_004d68b0`

> **Function:** `FUN_004d68b0` | **Entry:** `0x4d68b0` | **Total ops:** 22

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
| 0 | `0x4d68ba` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d68ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d68ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d68bd` | **LOAD** | `(unique, 0x10000017, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d68bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d68bf` | **INT_EQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4d68c1` | **CBRANCH** | `` | `(ram, 0x4d68d5, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d68c1` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x4d68c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| 9 | `0x4d68c7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4d68c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d68c7` | **CAST** | `(unique, 0x1000001b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d68cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4d68cd` | **CBRANCH** | `` | `(ram, 0x4d68d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d68cf` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4)` | Load value from memory address |
| 15 | `0x4d68cf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d68d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d68d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x4d68d7` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d68d8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x4d68db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x4d68db` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |