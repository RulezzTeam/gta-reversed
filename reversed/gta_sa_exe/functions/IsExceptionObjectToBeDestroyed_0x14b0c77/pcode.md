# P-code Listing: `IsExceptionObjectToBeDestroyed`

> **Function:** `IsExceptionObjectToBeDestroyed` | **Entry:** `0x14b0c77` | **Total ops:** 18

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
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0c7c` | **BRANCH** | `` | `(ram, 0x14b0c89, 1)` | Unconditional jump to target address |
| 1 | `0x14b0c7c` | **COPY** | `(unique, 0x10000009, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14b0c7e` | **LOAD** | `(unique, 0x1000000d, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x14b0c7e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14b0c80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14b0c84` | **CBRANCH** | `` | `(ram, 0x14b0c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b0c86` | **LOAD** | `(unique, 0x10000011, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x14b0c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x14b0c86` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14b0c89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x14b0c89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x14b0c8b` | **CBRANCH** | `` | `(ram, 0x14b0c7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b0c8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14b0c8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x14b0c8e` | **COPY** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14b0c8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14b0c91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x14b0c91` | **COPY** | `(ram, 0x41c66c, 4)` | `(ram, 0x41c66c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |