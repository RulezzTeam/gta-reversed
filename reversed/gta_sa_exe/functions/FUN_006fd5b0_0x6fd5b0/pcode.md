# P-code Listing: `FUN_006fd5b0`

> **Function:** `FUN_006fd5b0` | **Entry:** `0x6fd5b0` | **Total ops:** 52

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd5b8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 1 | `0x6fd5b8` | **CBRANCH** | `` | `(ram, 0x6fd5be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fd5ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6fd5bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x6fd5c0` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 5 | `0x6fd5de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 6 | `0x6fd5e9` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x41, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 7 | `0x6fd5eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 8 | `0x6fd5ed` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 9 | `0x6fd60b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 10 | `0x6fd612` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x41, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 11 | `0x6fd614` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6fd614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x6fd617` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 14 | `0x6fd635` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x6fd63c` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x30, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 16 | `0x6fd63e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6fd63e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 18 | `0x6fd641` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 19 | `0x6fd65f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 20 | `0x6fd666` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x30, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 21 | `0x6fd668` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6fd66f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6fd66f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x6fd672` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 25 | `0x6fd672` | **CBRANCH** | `` | `(ram, 0x6fd70e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6fd680` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fd680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x20, 1)` | Store value to memory address |
| 28 | `0x6fd680` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x6fd684` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x6fd685` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 31 | `0x6fd6a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 32 | `0x6fd6aa` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x30, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 33 | `0x6fd6ac` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fd6ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x6fd6af` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 36 | `0x6fd6b0` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 37 | `0x6fd6ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 38 | `0x6fd6d5` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0x41, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 39 | `0x6fd6d7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6fd6d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x6fd6da` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 42 | `0x6fd6db` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 43 | `0x6fd6f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 44 | `0x6fd700` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x41, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 45 | `0x6fd702` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6fd702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 47 | `0x6fd705` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 48 | `0x6fd708` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 49 | `0x6fd708` | **CBRANCH** | `` | `(ram, 0x6fd680, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6fd710` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6fd713` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |