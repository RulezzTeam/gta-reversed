# P-code Listing: `FUN_01135e10`

> **Function:** `FUN_01135e10` | **Entry:** `0x1135e10` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155773a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135e10` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1135e10` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1135e10` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1135e10` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1135e10` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1135e16` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 6 | `0x1135e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x1135e16` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1135e16` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1135e16` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1135e16` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1135e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1135e19` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 13 | `0x1135e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x1135e19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x1135e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1135e1d` | **CBRANCH** | `` | `(ram, 0x1135e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1135e1f` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 18 | `0x1135e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1135e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1135e23` | **CALLIND** | `` | `(ram, 0x155773a, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x1135e23` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1135e23` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1135e23` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1135e23` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1135e29` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 26 | `0x1135e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x1135e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x1135e29` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1135e29` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1135e29` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1135e29` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1135e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1135e2d` | **CBRANCH** | `` | `(ram, 0x1135e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1135e2f` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 35 | `0x1135e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x1135e2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1135e33` | **CALLIND** | `` | `(ram, 0x1557632, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x1135e33` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1135e33` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1135e33` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1135e33` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1135e39` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 43 | `0x1135e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x1135e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 45 | `0x1135e39` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1135e39` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1135e39` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1135e39` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1135e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1135e3d` | **CBRANCH** | `` | `(ram, 0x1135e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1135e3f` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 52 | `0x1135e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x1135e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1135e43` | **CALLIND** | `` | `(ram, 0x1557632, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x1135e43` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1135e43` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1135e43` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1135e43` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x1135e49` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 60 | `0x1135e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x1135e49` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1135e49` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1135e49` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1135e49` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1135e49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1135e4d` | **CALLIND** | `` | `(ram, 0x1557656, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x1135e4d` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1135e4d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1135e4d` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1135e4d` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1135e53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x1135e53` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 73 | `0x1135e53` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 74 | `0x1135e53` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 75 | `0x1135e53` | **COPY** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |