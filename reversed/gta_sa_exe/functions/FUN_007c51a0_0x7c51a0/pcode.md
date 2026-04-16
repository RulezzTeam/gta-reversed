# P-code Listing: `FUN_007c51a0`

> **Function:** `FUN_007c51a0` | **Entry:** `0x7c51a0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c51a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7c51a8` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x7c51a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7c51a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7c51ab` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x7c51ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7c51ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c51ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7c51b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 9 | `0x7c51b3` | **CBRANCH** | `` | `(ram, 0x7c51ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c51b3` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c51b3` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c51b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x7c51b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7c51b9` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7c51b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7c51b9` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7c51bb` | **CBRANCH** | `` | `(ram, 0x7c51c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7c51bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7c51be` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7c51c3` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x7c51c3` | **CBRANCH** | `` | `(ram, 0x7c51b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7c51c3` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c51c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x7c51ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7c51cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |