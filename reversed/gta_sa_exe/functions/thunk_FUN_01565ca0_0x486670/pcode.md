# P-code Listing: `thunk_FUN_01565ca0`

> **Function:** `thunk_FUN_01565ca0` | **Entry:** `0x486670` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565ca5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1565ca7` | **CBRANCH** | `` | `(ram, 0x1565d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1565ca9` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 3 | `0x1565ca9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x1565ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x1565ca9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1565cb0` | **CBRANCH** | `` | `(ram, 0x1565d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1565cb2` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 8 | `0x1565cb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x1565cb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1565cb8` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x1565cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1565cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1565cbb` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x1565cbd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffdffb, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x1565cc4` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 16 | `0x1565cc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 17 | `0x1565cc4` | **INDIRECT** | `(ram, 0x156050c, 4)` | `(ram, 0x156050c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1565cc4` | **INDIRECT** | `(ram, 0x1569fff, 4)` | `(ram, 0x1569fff, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1565cc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1565cca` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 21 | `0x1565cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 22 | `0x1565cca` | **INDIRECT** | `(ram, 0x156050c, 4)` | `(ram, 0x156050c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1565cca` | **INDIRECT** | `(ram, 0x1569fff, 4)` | `(ram, 0x1569fff, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1565cca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1565ce3` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0x1565ce3` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x1565cee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x1565cee` | **COPY** | `(ram, 0x156050c, 4)` | `(ram, 0x156050c, 4)` | Direct copy/assignment of a value |
| 29 | `0x1565cee` | **COPY** | `(ram, 0x1569fff, 4)` | `(ram, 0x1569fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1565d02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x1565d02` | **COPY** | `(ram, 0x156050c, 4)` | `(ram, 0x156050c, 4)` | Direct copy/assignment of a value |
| 32 | `0x1565d02` | **COPY** | `(ram, 0x1569fff, 4)` | `(ram, 0x1569fff, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |