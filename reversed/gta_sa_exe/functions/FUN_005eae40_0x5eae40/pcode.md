# P-code Listing: `FUN_005eae40`

> **Function:** `FUN_005eae40` | **Entry:** `0x5eae40` | **Total ops:** 25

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
| 0 | `0x5eae4d` | **INT_NOTEQUAL** | `(unique, 0x10000033, 1)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eae4f` | **CBRANCH** | `` | `(ram, 0x5eae6e, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eae4f` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eae4f` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eae53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5eae55` | **CBRANCH** | `` | `(ram, 0x5eae62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eae57` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5eae5e` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| 8 | `0x5eae5e` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5eae60` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5eae60` | **CBRANCH** | `` | `(ram, 0x5eae62, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5eae60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x5eae60` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x5eae60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 14 | `0x5eae60` | **BRANCH** | `` | `(ram, 0x5eae60, 1)` | Unconditional jump to target address |
| 15 | `0x5eae60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5eae60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5eae60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5eae60` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5eae60` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5eae60` | **COPY** | `(unique, 0x10000040, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 21 | `0x5eae60` | **COPY** | `(unique, 0x10000048, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5eae62` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000034, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5eae65` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5eae6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |