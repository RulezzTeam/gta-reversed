# P-code Listing: `FUN_007f01a0`

> **Function:** `FUN_007f01a0` | **Entry:** `0x7f01a0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f01a7` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7f01a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f01a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f01aa` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 4 | `0x7f01aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f01aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f01b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7f01b2` | **CBRANCH** | `` | `(ram, 0x7f01de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7f01b4` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 9 | `0x7f01b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7f01b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f01ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7f01bc` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 13 | `0x7f01bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x7f01bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f01c2` | **CBRANCH** | `` | `(ram, 0x7f01fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7f01c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7f01c6` | **CALL** | `` | `(ram, 0x7f0210, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 18 | `0x7f01cb` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| 19 | `0x7f01cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7f01cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f01d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7f01d6` | **CBRANCH** | `` | `(ram, 0x7f01c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7f01d8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7f01dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x7f01de` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7f01e0` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 27 | `0x7f01e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 28 | `0x7f01e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7f01e6` | **CBRANCH** | `` | `(ram, 0x7f01fc, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f01e6` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7f01ea` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x10000030, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 32 | `0x7f01ef` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x10000030, 4), (const, 0x9c, 4)` | Integer addition |
| 33 | `0x7f01ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7f01ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f01fc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7f0201` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |