# P-code Listing: `thunk_FUN_0156c5b0`

> **Function:** `thunk_FUN_0156c5b0` | **Entry:** `0x40ba70` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c5b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x156c5b5` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x156c5b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000027, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x156c5bc` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x4e, 4)` | Integer addition |
| 4 | `0x156c5bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x156c5bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x156c5bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x156c5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156c5c0` | **CBRANCH** | `` | `(ram, 0x156c5ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156c5c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 10 | `0x156c5c2` | **INDIRECT** | `(ram, 0x156057c, 4)` | `(ram, 0x156057c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x156c5c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x156c5c7` | **INT_AND** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x156c5c9` | **CBRANCH** | `` | `(ram, 0x156c5ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x156c5df` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 15 | `0x156c5df` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x156c5ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x156c5ea` | **COPY** | `(ram, 0x156057c, 4)` | `(ram, 0x156057c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156c5ee` | **MULTIEQUAL** | `(ram, 0x156057c, 4)` | `(ram, 0x156057c, 4), (ram, 0x156057c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x156c5ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x156c5ef` | **COPY** | `(ram, 0x156057c, 4)` | `(ram, 0x156057c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |