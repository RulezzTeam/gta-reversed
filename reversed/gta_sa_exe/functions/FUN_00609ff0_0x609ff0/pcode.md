# P-code Listing: `FUN_00609ff0`

> **Function:** `FUN_00609ff0` | **Entry:** `0x609ff0` | **Total ops:** 18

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x609ff0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x609ff2` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x609ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 3 | `0x609ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x609ff7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x609ff7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x609ff9` | **CBRANCH** | `` | `(ram, 0x60a00d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x609ffb` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x60a001` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x60a008` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000020, 4), (const, 0xb7d0b8, 4)` | Signed integer less-than (<) |
| 10 | `0x60a008` | **CBRANCH** | `` | `(ram, 0x609ff7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x60a008` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x60a00a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x60a00c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x60a013` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x60a013` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 16 | `0x60a013` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000018, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x60a018` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |