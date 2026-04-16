# P-code Listing: `___FrameUnwindToState`

> **Function:** `___FrameUnwindToState` | **Entry:** `0x146bb54` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x146c37f` | — | [method.md](../inconsistency_0x146c37f/method.md) | No |
| `__CallSettingFrame@12` | `0x146c3ac` | — | [method.md](../CallSettingFrame@12_0x146c3ac/method.md) | No |
| `FUN_0146bc01` | `0x146bc01` | — | [method.md](../FUN_0146bc01_0x146bc01/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146bb63` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x146bb63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x146bb63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x146bb69` | **INT_ADD** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x146bb76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| 5 | `0x146bb76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x146bb76` | **MULTIEQUAL** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (ram, 0x427738, 4), (ram, 0x427738, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x146bb79` | **CBRANCH** | `` | `(ram, 0x146bbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146bb7e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x146bb7e` | **CBRANCH** | `` | `(ram, 0x146bb85, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x146bb80` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x146bb80` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x146bb80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x146bb83` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x146bb83` | **CBRANCH** | `` | `(ram, 0x146bb8a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146bb85` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| 16 | `0x146bb85` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x146bb8a` | **MULTIEQUAL** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (ram, 0x427738, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x146bb8c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x146bb8f` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x146bb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x146bb8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x146bb92` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x146bb92` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x146bb94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x146bba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x146bba0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x146bba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x146bba4` | **CBRANCH** | `` | `(ram, 0x146bbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146bba6` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x146bba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x146bba6` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x146bba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x146bbaf` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x146bbaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x146bbaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x146bbb2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x146bbb2` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 38 | `0x146bbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 39 | `0x146bbb2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x146bbb6` | **CALL** | `` | `(ram, 0x146c3ac, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 41 | `0x146bbb6` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x146bbe3` | **CALL** | `` | `(ram, 0x146bc01, 8)` | Direct function call |
| 43 | `0x146bbe3` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x146bbe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x146bbeb` | **CBRANCH** | `` | `(ram, 0x146bbf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x146bbed` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| 47 | `0x146bbed` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x146bbf2` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x146bbf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 50 | `0x146bbf2` | **INDIRECT** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146bbf2` | **MULTIEQUAL** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4), (ram, 0x427738, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x146bbf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x146bbfa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x146bbfa` | **COPY** | `(ram, 0x427738, 4)` | `(ram, 0x427738, 4)` | Direct copy/assignment of a value |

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