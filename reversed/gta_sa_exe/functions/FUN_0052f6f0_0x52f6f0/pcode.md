# P-code Listing: `FUN_0052f6f0`

> **Function:** `FUN_0052f6f0` | **Entry:** `0x52f6f0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052f590` | `0x52f590` | — | [method.md](../FUN_0052f590_0x52f590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f6f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x52f6f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x52f6fb` | **CBRANCH** | `` | `(ram, 0x52f718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x52f701` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x12e0, 4)` | Integer addition |
| 4 | `0x52f701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x52f701` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x52f708` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 7 | `0x52f713` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x12, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 8 | `0x52f718` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x52f718` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x52f71b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x52f71d` | **CBRANCH** | `` | `(ram, 0x52f735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x52f725` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x2d, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 13 | `0x52f730` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x25, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 14 | `0x52f735` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x52f735` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x52f738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x52f73a` | **CBRANCH** | `` | `(ram, 0x52f752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x52f742` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x24, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 19 | `0x52f74d` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0xe, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 20 | `0x52f752` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x52f752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x52f755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x52f757` | **CBRANCH** | `` | `(ram, 0x52f760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x52f759` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x52f759` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x52f75c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x52f75e` | **CBRANCH** | `` | `(ram, 0x52f7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x52f766` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x3, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 29 | `0x52f771` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x2, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 30 | `0x52f77c` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x1a, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 31 | `0x52f787` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x1b, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 32 | `0x52f792` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x8, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 33 | `0x52f79d` | **CALL** | `` | `(ram, 0x52f590, 8), (const, 0x9, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 34 | `0x52f7a4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |