# P-code Listing: `FUN_0071af70`

> **Function:** `FUN_0071af70` | **Entry:** `0x71af70` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ee0` | `0x506ee0` | — | [method.md](../FUN_00506ee0_0x506ee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71af75` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x71af75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x71af75` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x71af75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x71af75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x71af79` | **CBRANCH** | `` | `(ram, 0x71afb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x71af87` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x71af8a` | **CBRANCH** | `` | `(ram, 0x71afb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x71af8c` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 9 | `0x71af8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x71af8c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 11 | `0x71af8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x71af8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x71af93` | **CBRANCH** | `` | `(ram, 0x71afb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x71af95` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x71af95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x71af95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x71af98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x71af9a` | **CBRANCH** | `` | `(ram, 0x71afa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x71af9c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 20 | `0x71af9f` | **BRANCH** | `` | `(ram, 0x71afa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x71afa1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x71afa4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x71afac` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7b, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x71afb1` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 25 | `0x71afb1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x71afb1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 27 | `0x71afb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 28 | `0x71afb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x71afb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |