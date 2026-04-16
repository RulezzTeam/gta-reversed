# P-code Listing: `FUN_006e3fd0`

> **Function:** `FUN_006e3fd0` | **Entry:** `0x6e3fd0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004a8eb0` | `0x4a8eb0` | — | [method.md](../FUN_004a8eb0_0x4a8eb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3fd4` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 1 | `0x6e3fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6e3fd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e3fda` | **INT_NOTEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6e3fdc` | **CBRANCH** | `` | `(ram, 0x6e4027, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e3fdc` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6e3fdc` | **MULTIEQUAL** | `(unique, 0x1000004e, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6e3fdc` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e3fe0` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000049, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x6e3fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6e3fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6e3fe9` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000049, 4)` | Direct function call |
| 12 | `0x6e3fe9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x1000004e, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x6e3ff4` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x10000049, 4)` | Direct function call |
| 14 | `0x6e3ff4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6e3ff9` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000049, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x6e3ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6e3ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6e3ffd` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x6e3ffd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6e4002` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000049, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x6e4002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6e4002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6e4008` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6e400a` | **CBRANCH** | `` | `(ram, 0x6e4012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e400c` | **LOAD** | `(unique, 0x10000068, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 26 | `0x6e400c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e4010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 28 | `0x6e4010` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x6e4010` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6e4012` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000049, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x6e4012` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6e4012` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e4012` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6e4012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6e4019` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 36 | `0x6e4024` | **COPY** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6e402f` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| 38 | `0x6e402f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x6e402f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x1000004e, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e402f` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |