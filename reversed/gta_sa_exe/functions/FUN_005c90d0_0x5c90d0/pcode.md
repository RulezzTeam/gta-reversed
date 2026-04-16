# P-code Listing: `FUN_005c90d0`

> **Function:** `FUN_005c90d0` | **Entry:** `0x5c90d0` | **Total ops:** 48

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c90d6` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x5c90d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5c90d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c90da` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 4 | `0x5c90da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5c90da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c90e1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x5c90e1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x5c90e6` | **CBRANCH** | `` | `(ram, 0x5c9144, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5c90ec` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 10 | `0x5c90f1` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5c90f6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5c90f6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5c90f6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5c90f6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5c90fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 16 | `0x5c90fa` | **CBRANCH** | `` | `(ram, 0x5c9129, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5c9100` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5c9104` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x5c9104` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x5c9104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x5c9104` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c910b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5c910d` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x5c910d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x5c910d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5c9110` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 27 | `0x5c9110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5c9112` | **INT_NOTEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5c9114` | **CBRANCH** | `` | `(ram, 0x5c9124, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5c9114` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000038, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5c9114` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5c9114` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5c9114` | **COPY** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5c9116` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x5c9118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000033, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 36 | `0x5c911a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5c911b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5c911d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000002b, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5c9124` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5c9127` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 41 | `0x5c9127` | **CBRANCH** | `` | `(ram, 0x5c9100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5c9131` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5c9134` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5c9137` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x5c9137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5c9140` | **CBRANCH** | `` | `(ram, 0x5c90f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5c9147` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |