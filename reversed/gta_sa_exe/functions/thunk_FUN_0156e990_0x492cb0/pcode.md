# P-code Listing: `thunk_FUN_0156e990`

> **Function:** `thunk_FUN_0156e990` | **Entry:** `0x492cb0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e995` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156e997` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 2 | `0x156e997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x156e997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156e99b` | **COPY** | `(unique, 0x1000000f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156e99f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156e99f` | **MULTIEQUAL** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000f, 1), (unique, 0x1000000d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x156e9a1` | **CBRANCH** | `` | `(ram, 0x156e9bc, 1), (unique, 0x1000000c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156e9a3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x156e9a3` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x156e9a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x156e9a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x156e9a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156e9a7` | **CBRANCH** | `` | `(ram, 0x156e9b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x156e9a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x156e9a9` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x156e9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 17 | `0x156e9a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156e9b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x156e9b0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x156e9b0` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 21 | `0x156e9b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 22 | `0x156e9b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x156e9b4` | **COPY** | `(unique, 0x1000000e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x156e9b6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x156e9b6` | **MULTIEQUAL** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x156e9ba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 27 | `0x156e9ba` | **CBRANCH** | `` | `(ram, 0x156e99f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x156e9bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x156e9bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |