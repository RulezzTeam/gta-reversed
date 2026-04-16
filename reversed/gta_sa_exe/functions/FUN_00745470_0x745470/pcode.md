# P-code Listing: `FUN_00745470`

> **Function:** `FUN_00745470` | **Entry:** `0x745470` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74547e` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 1 | `0x74547e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x74547e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x74547e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74547e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x745487` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x745489` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4)` | Direct function call |
| 7 | `0x745489` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x745493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x745495` | **CBRANCH** | `` | `(ram, 0x7454d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x74549f` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Integer addition |
| 11 | `0x74549f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x74549f` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x74549f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74549f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7454ae` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Integer addition |
| 16 | `0x7454ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7454ae` | **CALLIND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x2f, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x7454ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7454ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| 20 | `0x7454ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7454b7` | **INT_NOTEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7454b9` | **CBRANCH** | `` | `(ram, 0x7454d8, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7454b9` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7454b9` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7454c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x5c, 1)` | Store value to memory address |
| 26 | `0x7454c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000060, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7454cb` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Integer addition |
| 28 | `0x7454cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7454cb` | **CALLIND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x2f, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x7454cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7454cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| 32 | `0x7454cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7454d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7454d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7454dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7454dc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |