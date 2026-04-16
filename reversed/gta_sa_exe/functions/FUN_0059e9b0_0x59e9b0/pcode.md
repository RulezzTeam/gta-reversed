# P-code Listing: `FUN_0059e9b0`

> **Function:** `FUN_0059e9b0` | **Entry:** `0x59e9b0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059e750` | `0x59e750` | — | [method.md](../FUN_0059e750_0x59e750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59e9b2` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x59e9b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59e9b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 4 | `0x59e9b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x59e9b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x59e9b5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x59e9b8` | **CBRANCH** | `` | `(ram, 0x59e9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x59e9ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x59e9bb` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x59e9c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x59e9c1` | **CBRANCH** | `` | `(ram, 0x59e9b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x59e9c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x59e9c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x59e9c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x59e9c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x59e9c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x59e9c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x59e9c8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x59e9cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x59e9cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x59e9cf` | **CBRANCH** | `` | `(ram, 0x59e9c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x59e9e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59e750, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 23 | `0x59e9ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x59e9ee` | **CBRANCH** | `` | `(ram, 0x59e9c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x59e9f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x59e9f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |