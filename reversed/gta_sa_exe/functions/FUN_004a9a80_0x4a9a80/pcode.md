# P-code Listing: `FUN_004a9a80`

> **Function:** `FUN_004a9a80` | **Entry:** `0x4a9a80` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9140` | `0x4a9140` | — | [method.md](../FUN_004a9140_0x4a9140/method.md) | No |
| `FUN_004aa130` | `0x4aa130` | — | [method.md](../FUN_004aa130_0x4aa130/method.md) | No |
| `FUN_004aaf70` | `0x4aaf70` | — | [method.md](../FUN_004aaf70_0x4aaf70/method.md) | No |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9a8a` | **CALL** | `` | `(ram, 0x4a9140, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4a9a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4a9a91` | **INT_NOTEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4a9a97` | **CBRANCH** | `` | `(ram, 0x4a9aaf, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a9a97` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4a9aa3` | **CALL** | `` | `(ram, 0x4aa130, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 6 | `0x4a9aa8` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x1000004f, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x4a9aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4a9aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4a9aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4a9aaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4a9ab2` | **INT_NOTEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4a9ab4` | **CBRANCH** | `` | `(ram, 0x4a9ada, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4a9ab4` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4a9ab4` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 15 | `0x4a9ab4` | **COPY** | `(unique, 0x10000054, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4a9abb` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000054, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x4a9abb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4a9abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4a9ac2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4aaf70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4a9ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4a9ac9` | **CBRANCH** | `` | `(ram, 0x4a9ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a9ac9` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4a9ace` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x10000054, 4)` | Direct function call |
| 24 | `0x4a9ace` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4a9add` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |