# P-code Listing: `Term`

> **Function:** `Term` | **Entry:** `0x148db37` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAtlComModule` |
| **Qualified namespace** | `ATL::CAtlComModule` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011078, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| CAtlComModule * | CAtlComModule | [doc](../../types/structs/CAtlComModule/CAtlComModule.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148db3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000032, 4)` | Load value from memory address |
| 1 | `0x148db3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x148db3a` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148db3d` | **CBRANCH** | `` | `(ram, 0x148db77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148db40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x148db40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 6 | `0x148db40` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148db43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x148db43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| 9 | `0x148db43` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 10 | `0x148db43` | **CAST** | `(unique, 0x1000003a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148db46` | **CBRANCH** | `` | `(ram, 0x148db69, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148db49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 13 | `0x148db49` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x148db49` | **MULTIEQUAL** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (ram, 0x10011078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x148db4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x148db4d` | **CBRANCH** | `` | `(ram, 0x148db60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x148db4f` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x148db4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x148db4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x148db52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x148db54` | **CBRANCH** | `` | `(ram, 0x148db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148db56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x148db59` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x148db59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x148db59` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x148db59` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148db59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x148db5c` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x148db5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x148db5c` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148db5c` | **MULTIEQUAL** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (ram, 0x10011078, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148db5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x148db60` | **MULTIEQUAL** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (ram, 0x10011078, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x148db60` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x148db63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x148db63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4)` | Load value from memory address |
| 37 | `0x148db63` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 38 | `0x148db63` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x148db66` | **CBRANCH** | `` | `(ram, 0x148db49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x148db69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x148db69` | **MULTIEQUAL** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (ram, 0x10011078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x148db6d` | **CALLIND** | `` | `(ram, 0x10011078, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x148db6d` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x148db73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x148db73` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148db73` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x148db77` | **MULTIEQUAL** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (ram, 0x10011078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x148db78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x148db78` | **COPY** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |