# P-code Listing: `FUN_01465c6c`

> **Function:** `FUN_01465c6c` | **Entry:** `0x1465c6c` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x74570c3c, 4)` | — | — | Yes |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |
| `?` | `(const, 0x740d3c65, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1465c6c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 1 | `0x1465c72` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 2 | `0x1465c72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0x1465c72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1465c75` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 5 | `0x1465c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1465c75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1465c75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1465c79` | **CBRANCH** | `` | `(ram, 0x1465c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1465c7b` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 10 | `0x1465c7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x1465c7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1465c7f` | **CALLIND** | `` | `(const, 0x74570c3c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 13 | `0x1465c85` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 14 | `0x1465c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1465c85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x1465c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1465c89` | **CBRANCH** | `` | `(ram, 0x1465c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1465c8b` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 19 | `0x1465c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x1465c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1465c8f` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 22 | `0x1465c95` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 23 | `0x1465c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x1465c95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x1465c95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1465c99` | **CBRANCH** | `` | `(ram, 0x1465ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1465c9b` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 28 | `0x1465c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x1465c9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1465c9f` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 31 | `0x1465ca5` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 32 | `0x1465ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1465ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1465ca9` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 35 | `0x1465caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |