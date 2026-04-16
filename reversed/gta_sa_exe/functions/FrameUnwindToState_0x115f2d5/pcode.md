# P-code Listing: `___FrameUnwindToState`

> **Function:** `___FrameUnwindToState` | **Entry:** `0x115f2d5` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x115fb00` | — | [method.md](../inconsistency_0x115fb00/method.md) | No |
| `__CallSettingFrame@12` | `0x115fb30` | — | [method.md](../CallSettingFrame@12_0x115fb30/method.md) | No |
| `FUN_0115f382` | `0x115f382` | — | [method.md](../FUN_0115f382_0x115f382/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f2e4` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x115f2e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115f2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115f2ea` | **INT_ADD** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x115f2f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| 5 | `0x115f2f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x115f2f7` | **MULTIEQUAL** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (ram, 0x1422888, 4), (ram, 0x1422888...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x115f2fa` | **CBRANCH** | `` | `(ram, 0x115f360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x115f2ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x115f2ff` | **CBRANCH** | `` | `(ram, 0x115f306, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115f301` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x115f301` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x115f301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115f304` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x115f304` | **CBRANCH** | `` | `(ram, 0x115f30b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115f306` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 16 | `0x115f306` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x115f30b` | **MULTIEQUAL** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (ram, 0x1422888, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x115f30d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x115f310` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x115f310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x115f310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x115f313` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x115f313` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x115f315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x115f321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x115f321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x115f321` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x115f325` | **CBRANCH** | `` | `(ram, 0x115f33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x115f327` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x115f327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x115f327` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115f327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115f330` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x115f330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x115f330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x115f333` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x115f333` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 38 | `0x115f333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 39 | `0x115f333` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x115f337` | **CALL** | `` | `(ram, 0x115fb30, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 41 | `0x115f337` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x115f364` | **CALL** | `` | `(ram, 0x115f382, 8)` | Direct function call |
| 43 | `0x115f364` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x115f369` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x115f36c` | **CBRANCH** | `` | `(ram, 0x115f373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x115f36e` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 47 | `0x115f36e` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x115f373` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x115f373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 50 | `0x115f373` | **INDIRECT** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x115f373` | **MULTIEQUAL** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4), (ram, 0x1422888, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115f373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x115f37b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x115f37b` | **COPY** | `(ram, 0x1422888, 4)` | `(ram, 0x1422888, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |