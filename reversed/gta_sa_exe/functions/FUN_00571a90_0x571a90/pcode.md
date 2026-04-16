# P-code Listing: `FUN_00571a90`

> **Function:** `FUN_00571a90` | **Entry:** `0x571a90` | **Total ops:** 38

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
| 0 | `0x571a90` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x571a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x571a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x571a93` | **INT_NOTEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x571a95` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 5 | `0x571a95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x571a9b` | **CBRANCH** | `` | `(ram, 0x571acc, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 7 | `0x571a9b` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000002a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x571a9b` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x571a9b` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x571a9b` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 11 | `0x571a9b` | **COPY** | `(unique, 0x10000015, 4)` | `(unique, 0x10000032, 4)` | Direct copy/assignment of a value |
| 12 | `0x571a9b` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x571aa0` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x571aa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x571aa0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x571aa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x571aa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x571aa5` | **CBRANCH** | `` | `(ram, 0x571ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x571aa7` | **LOAD** | `(unique, 0x10000052, 4)` | `(const, 0x1a1, 4), (unique, 0x10000015, 4)` | Load value from memory address |
| 20 | `0x571aa7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x571aa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001a, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x571aa9` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x1000001e, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x571ab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000015, 4), (ram, 0xba176...` | Store value to memory address |
| | | | | | |
| 24 | `0x571ab8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x571ab8` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x10000022, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x571ab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x571ab8` | **COPY** | `(unique, 0x10000022, 4)` | `(unique, 0x10000015, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x571ac1` | **BRANCH** | `` | `(ram, 0x571ac7, 1)` | Unconditional jump to target address |
| 29 | `0x571ac1` | **COPY** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x571ac1` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000001a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x571ac5` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000015, 4)` | Load value from memory address |
| 32 | `0x571ac5` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 33 | `0x571ac5` | **COPY** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000015, 4)` | Direct copy/assignment of a value |
| 34 | `0x571ac5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x571acc` | **COPY** | `(ram, 0xba1768, 4)` | `(unique, 0x1000001e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x571acd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x571acd` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |