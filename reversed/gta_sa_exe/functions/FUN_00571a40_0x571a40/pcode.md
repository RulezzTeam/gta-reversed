# P-code Listing: `FUN_00571a40`

> **Function:** `FUN_00571a40` | **Entry:** `0x571a40` | **Total ops:** 49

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
| 0 | `0x571a40` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x571a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x571a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x571a46` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x571a48` | **CBRANCH** | `` | `(ram, 0x571a5f, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 5 | `0x571a48` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x571a48` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x571a50` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x571a50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x571a50` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x571a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x571a53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x571a55` | **CBRANCH** | `` | `(ram, 0x571a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x571a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x571a57` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x10000031, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x571a59` | **LOAD** | `(unique, 0x10000046, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 16 | `0x571a59` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(unique, 0x10000031, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x571a59` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x571a5f` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x571a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x571a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x571a62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x571a64` | **CBRANCH** | `` | `(ram, 0x571a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x571a66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x571a66` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x10000031, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x571a66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x571a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 27 | `0x571a69` | **INT_NOTEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x571a6b` | **CBRANCH** | `` | `(ram, 0x571a79, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 29 | `0x571a6b` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x571a6b` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x571a6b` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x571a70` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000035, 4)` | Load value from memory address |
| 33 | `0x571a70` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x571a72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x571a72` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x1000003a, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x571a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x571a75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x571a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 39 | `0x571a81` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 40 | `0x571a81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x571a81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x571a89` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x571a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x571a89` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x571a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x571a8c` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(unique, 0x10000031, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x571a8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x571a8d` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |