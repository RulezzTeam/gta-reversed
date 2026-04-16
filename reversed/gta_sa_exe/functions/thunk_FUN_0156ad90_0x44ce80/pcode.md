# P-code Listing: `thunk_FUN_0156ad90`

> **Function:** `thunk_FUN_0156ad90` | **Entry:** `0x44ce80` | **Total ops:** 27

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
| 0 | `0x156ad95` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x156ad95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x156ad98` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156ada0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x156ada0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x156ada0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156ada0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x156ada2` | **CBRANCH** | `` | `(ram, 0x156adb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156ada4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x156ada6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x156ada6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x156ada9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x156ada9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x156ada9` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156adac` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x12, 4)` | Integer addition |
| 15 | `0x156adac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x156adac` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17 | `0x156adac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156adb0` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x3e, 4)` | Integer addition |
| 19 | `0x156adb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x156adb0` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 21 | `0x156adb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156adb3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x156adb6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x156adb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x156adb7` | **CBRANCH** | `` | `(ram, 0x156ada0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x156adba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |