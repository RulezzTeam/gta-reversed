# P-code Listing: `FUN_0059ddd0`

> **Function:** `FUN_0059ddd0` | **Entry:** `0x59ddd0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ddd4` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x59ddd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59ddd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59ddd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x59dddb` | **CBRANCH** | `` | `(ram, 0x59de38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59dddd` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x59dddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x59dddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x59dde1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x59dde5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 10 | `0x59dde5` | **CBRANCH** | `` | `(ram, 0x59de2b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x59dde8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x59ddf0` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x59ddf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x59ddf0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x59ddf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x59ddf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x59ddf3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Integer addition |
| 18 | `0x59ddf3` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x59ddf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x59ddf3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x59ddf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x59ddf9` | **CBRANCH** | `` | `(ram, 0x59de0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x59ddfc` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x59de01` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x59de01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x59de01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59de07` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Integer addition |
| 28 | `0x59de07` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x59de07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x59de07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x59de0b` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x59de0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x59de0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x59de0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x50, 4)` | Integer addition |
| 35 | `0x59de0e` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x59de0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x59de0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x59de12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x59de14` | **CBRANCH** | `` | `(ram, 0x59de1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x59de17` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x59de17` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 42 | `0x59de1f` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x59de1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x59de1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x59de22` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x59de23` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 47 | `0x59de28` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 48 | `0x59de28` | **CBRANCH** | `` | `(ram, 0x59ddf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x59de2b` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x59de2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x59de2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x59de2f` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 53 | `0x59de2f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 54 | `0x59de38` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x59de38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x59de38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x59de3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |