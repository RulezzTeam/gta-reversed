# P-code Listing: `FUN_012a61d0`

> **Function:** `FUN_012a61d0` | **Entry:** `0x12a61d0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155773a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a61da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x12a61da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x12a61da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x12a61de` | **CBRANCH** | `` | `(ram, 0x12a61ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12a61e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x12a61e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x12a61e7` | **CALLIND** | `` | `(ram, 0x155773a, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x12a61e7` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12a61e7` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x12a61ed` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12a61ed` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x12a61f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x12a61f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x12a61f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x12a61f4` | **CBRANCH** | `` | `(ram, 0x12a6203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x12a61f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x12a61f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x12a61fd` | **CALLIND** | `` | `(ram, 0x1557632, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x12a61fd` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a61fd` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x12a6203` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12a6203` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x12a6206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 23 | `0x12a6206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x12a6209` | **CBRANCH** | `` | `(ram, 0x12a6217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12a620e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x12a6211` | **CALLIND** | `` | `(ram, 0x1557632, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x12a6211` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12a6211` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x12a6217` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12a6217` | **MULTIEQUAL** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (ram, 0x155773a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x12a621a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x12a621a` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a621a` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a621a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x12a6224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x12a6224` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a6224` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a6224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x12a622e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| 40 | `0x12a622e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a622e` | **INDIRECT** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x12a6237` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x12a6237` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 44 | `0x12a6237` | **COPY** | `(ram, 0x155773a, 4)` | `(ram, 0x155773a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |