# P-code Listing: `__abnormal_termination`

> **Function:** `__abnormal_termination` | **Entry:** `0x82193e` | **Total ops:** 25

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
| 0 | `0x82193e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x821947` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x1000000e, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x821947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x821947` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000000a, 4)` | Integer equality comparison (==) |
| 4 | `0x821947` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0x8218b4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x821947` | **CAST** | `(unique, 0x1000000e, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 6 | `0x821947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82194e` | **CBRANCH** | `` | `(ram, 0x821960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x821950` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x821950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x821950` | **CAST** | `(unique, 0x10000016, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 11 | `0x821950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x821953` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x821953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x821953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x821956` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x821956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x821956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 18 | `0x821956` | **CAST** | `(unique, 0x10000022, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 19 | `0x821956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x821959` | **CBRANCH** | `` | `(ram, 0x821960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82195b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x821960` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x821960` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x821960` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |