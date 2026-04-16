# P-code Listing: `thunk_FUN_01567620`

> **Function:** `thunk_FUN_01567620` | **Entry:** `0x41bdd0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567620` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 1 | `0x1567620` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x1567620` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 3 | `0x1567620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x1567620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1567627` | **CBRANCH** | `` | `(ram, 0x1567645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156762d` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 7 | `0x156762d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x156762d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1567633` | **INT_LEFT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 10 | `0x1567636` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x1567638` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x156763a` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x156763c` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 14 | `0x156763c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 15 | `0x156763c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1567642` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x1567645` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 18 | `0x1567645` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x1567645` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 20 | `0x1567645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 21 | `0x1567645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156764c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |