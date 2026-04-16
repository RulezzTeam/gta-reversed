# P-code Listing: `___FrameUnwindToState`

> **Function:** `___FrameUnwindToState` | **Entry:** `0x148fe18` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `0x148f9df` | — | [method.md](../FUN_0148f9df_0x148f9df/method.md) | No |
| `__CallSettingFrame@12` | `0x149061c` | — | [method.md](../CallSettingFrame@12_0x149061c/method.md) | No |
| `FUN_0148fec5` | `0x148fec5` | — | [method.md](../FUN_0148fec5_0x148fec5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148fe27` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x148fe27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148fe27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148fe2d` | **INT_ADD** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x148fe3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| 5 | `0x148fe3a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x148fe3a` | **MULTIEQUAL** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (ram, 0x10014a34, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x148fe3d` | **CBRANCH** | `` | `(ram, 0x148fea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148fe42` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x148fe42` | **CBRANCH** | `` | `(ram, 0x148fe49, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148fe44` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x148fe44` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x148fe44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148fe47` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x148fe47` | **CBRANCH** | `` | `(ram, 0x148fe4e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x148fe49` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 16 | `0x148fe49` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148fe4e` | **MULTIEQUAL** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (ram, 0x10014a34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x148fe50` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x148fe53` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x148fe53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x148fe53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x148fe56` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x148fe56` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x148fe58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x148fe64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x148fe64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x148fe64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x148fe68` | **CBRANCH** | `` | `(ram, 0x148fe7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x148fe6a` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x148fe6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x148fe6a` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148fe6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x148fe73` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x148fe73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x148fe73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x148fe76` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x148fe76` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 38 | `0x148fe76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 39 | `0x148fe76` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x148fe7a` | **CALL** | `` | `(ram, 0x149061c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 41 | `0x148fe7a` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x148fea7` | **CALL** | `` | `(ram, 0x148fec5, 8)` | Direct function call |
| 43 | `0x148fea7` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x148feac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x148feaf` | **CBRANCH** | `` | `(ram, 0x148feb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x148feb1` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 47 | `0x148feb1` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x148feb6` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x148feb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 50 | `0x148feb6` | **INDIRECT** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148feb6` | **MULTIEQUAL** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4), (ram, 0x10014a34, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x148feb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x148febe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x148febe` | **COPY** | `(ram, 0x10014a34, 4)` | `(ram, 0x10014a34, 4)` | Direct copy/assignment of a value |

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