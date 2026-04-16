# P-code Listing: `FUN_00571a00`

> **Function:** `FUN_00571a00` | **Entry:** `0x571a00` | **Total ops:** 35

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
| 0 | `0x571a00` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x571a00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x571a00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x571a03` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x571a03` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x571a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x571a08` | **CBRANCH** | `` | `(ram, 0x571a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x571a08` | **COPY** | `(unique, 0x10000013, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x571a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x571a10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 10 | `0x571a10` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x1000000f, 4), (unique, 0x10000013, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x571a10` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x571a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x571a10` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x571a13` | **CBRANCH** | `` | `(ram, 0x571a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x571a17` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x571a17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x571a19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x571a1b` | **CBRANCH** | `` | `(ram, 0x571a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x571a1b` | **COPY** | `(unique, 0x1000000f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 20 | `0x571a1b` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x571a1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x571a1d` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x571a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x571a22` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x571a22` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x571a2a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000002...` | Store value to memory address |
| 27 | `0x571a2a` | **CAST** | `(unique, 0x1000002f, 4)` | `(ram, 0xba1768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x571a31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x571a31` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x1000001f, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x571a31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x571a31` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x571a38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x571a38` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| 34 | `0x571a38` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |