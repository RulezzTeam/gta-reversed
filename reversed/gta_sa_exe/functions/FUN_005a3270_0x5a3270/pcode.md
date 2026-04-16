# P-code Listing: `FUN_005a3270`

> **Function:** `FUN_005a3270` | **Entry:** `0x5a3270` | **Total ops:** 38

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
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a3271` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x5a3271` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5a3275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5a3277` | **INT_NOTEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5a3279` | **CBRANCH** | `` | `(ram, 0x5a32c5, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5a3279` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5a3279` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a3280` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000004b, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5a3280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5a3280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a3286` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x1000004b, 4)` | Direct function call |
| | | | | | |
| 11 | `0x5a3291` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x1000004b, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5a3296` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x5a3296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5a3296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5a3299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x5a329b` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x5a329b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5a329b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x5a329b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a329e` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x5a329e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a329e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a32a2` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5a32a7` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x5a32a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5a32a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5a32ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5a32af` | **CBRANCH** | `` | `(ram, 0x5a32b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5a32b1` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x5a32b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5a32b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 32 | `0x5a32b5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 33 | `0x5a32b9` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x5a32b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5a32b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5a32c2` | **COPY** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5a32c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |