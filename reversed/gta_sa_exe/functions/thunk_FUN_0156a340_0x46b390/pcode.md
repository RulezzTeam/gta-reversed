# P-code Listing: `thunk_FUN_0156a340`

> **Function:** `thunk_FUN_0156a340` | **Entry:** `0x46b390` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `0x46aa30` | — | [method.md](../thunk_FUN_01569100_0x46aa30/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a346` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 1 | `0x156a346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156a346` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1800000, 4)` | Bitwise AND |
| 3 | `0x156a346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x156a346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156a352` | **CBRANCH** | `` | `(ram, 0x156a38d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156a35b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x46aa30, 8), (stack, 0x4, 4), (const, 0x5, 4)` | Direct function call |
| 7 | `0x156a35b` | **INDIRECT** | `(ram, 0x156055c, 4)` | `(ram, 0x156055c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x156a360` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x156a363` | **CBRANCH** | `` | `(ram, 0x156a38d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156a381` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x156a381` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x156a38c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x156a38c` | **COPY** | `(ram, 0x156055c, 4)` | `(ram, 0x156055c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156a38d` | **MULTIEQUAL** | `(ram, 0x156055c, 4)` | `(ram, 0x156055c, 4), (ram, 0x156055c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x156a38f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x156a38f` | **COPY** | `(ram, 0x156055c, 4)` | `(ram, 0x156055c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |