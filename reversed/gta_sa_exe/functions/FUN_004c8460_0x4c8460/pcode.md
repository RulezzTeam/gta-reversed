# P-code Listing: `FUN_004c8460`

> **Function:** `FUN_004c8460` | **Entry:** `0x4c8460` | **Total ops:** 17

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8466` | **INT_NOTEQUAL** | `(unique, 0x10000001, 1)` | `(unique, 0x10000006, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4c8468` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb4dbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c846d` | **CBRANCH** | `` | `(ram, 0x4c8481, 1), (unique, 0x10000001, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c846d` | **MULTIEQUAL** | `(unique, 0x10000002, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4c846d` | **MULTIEQUAL** | `(unique, 0x10000006, 4)` | `(unique, 0x10000016, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4c846d` | **MULTIEQUAL** | `(unique, 0x1000000a, 4)` | `(ram, 0xb4dbe8, 4), (ram, 0xb4dbe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4c846d` | **COPY** | `(unique, 0x10000016, 4)` | `(ram, 0xb4dbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c8470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4c8470` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4c8476` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000002, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4c8479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000006, 4), (unique, 0x17...` | Store value to memory address |
| 11 | `0x4c8479` | **INDIRECT** | `(ram, 0xb4dbe8, 4)` | `(unique, 0x1000000a, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4c847b` | **LOAD** | `(unique, 0x1000001a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x4c847b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c8481` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x4c8481` | **COPY** | `(ram, 0xb4dbe8, 4)` | `(ram, 0xb4dbe8, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c8481` | **COPY** | `(ram, 0xb4dbe8, 4)` | `(unique, 0x1000000a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |