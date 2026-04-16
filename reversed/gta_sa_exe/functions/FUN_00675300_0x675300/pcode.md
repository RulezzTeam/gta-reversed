# P-code Listing: `FUN_00675300`

> **Function:** `FUN_00675300` | **Entry:** `0x675300` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004075a5` | `0x594970` | — | [method.md](../thunk_FUN_004075a5_0x594970/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67530a` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x67530a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x675310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| 3 | `0x675310` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x675312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x675314` | **CBRANCH** | `` | `(ram, 0x675320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x675316` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x675316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x675319` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x67531e` | **CBRANCH** | `` | `(ram, 0x675325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x675320` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x675325` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x67532e` | **CALL** | `` | `(ram, 0x594970, 8)` | Direct function call |
| | | | | | |
| 13 | `0x675333` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x675336` | **CBRANCH** | `` | `(ram, 0x675396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x675338` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 16 | `0x675356` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 17 | `0x67535e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 18 | `0x67535e` | **CBRANCH** | `` | `(ram, 0x675368, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x675360` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x675366` | **BRANCH** | `` | `(ram, 0x6753c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x675368` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 22 | `0x675386` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 23 | `0x675390` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1388, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x675392` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x675394` | **BRANCH** | `` | `(ram, 0x6753c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x675396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x675399` | **CBRANCH** | `` | `(ram, 0x6753c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x67539b` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 29 | `0x6753b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 30 | `0x6753c3` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1388, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x6753c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x6753c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6753c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6753ca` | **CBRANCH** | `` | `(ram, 0x675310, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6753d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |