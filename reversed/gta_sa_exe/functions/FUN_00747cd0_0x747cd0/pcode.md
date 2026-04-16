# P-code Listing: `FUN_00747cd0`

> **Function:** `FUN_00747cd0` | **Entry:** `0x747cd0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582b0` | — | — | No |
| `thunk_FUN_0040591d` | `0x619560` | — | [method.md](../thunk_FUN_0040591d_0x619560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| typedef SHORT short | typedef SHORT short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8cf68, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x747cd7` | **CBRANCH** | `` | `(ram, 0x747da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x747cee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 3 | `0x747cee` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x747cf4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x8582b0, 8), (const, 0xa0, 4)` | Direct function call |
| 5 | `0x747cf4` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x747cf6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x747cf8` | **CBRANCH** | `` | `(ram, 0x747d02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x747cfa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x416, 4)` | Store value to memory address |
| 9 | `0x747cfa` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x747d00` | **BRANCH** | `` | `(ram, 0x747d0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x747d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x747d02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x747d08` | **CBRANCH** | `` | `(ram, 0x747d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x747d0a` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x747d0d` | **CALL** | `` | `(ram, 0x619560, 8), (const, 0x1c, 4), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x747d0d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x747d15` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x747d1a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 19 | `0x747d1a` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x747d20` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x8582b0, 8), (const, 0xa1, 4)` | Direct function call |
| 21 | `0x747d20` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x747d22` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x747d24` | **CBRANCH** | `` | `(ram, 0x747d2e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x747d26` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x417, 4)` | Store value to memory address |
| 25 | `0x747d26` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x747d2c` | **BRANCH** | `` | `(ram, 0x747d36, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x747d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 28 | `0x747d2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x747d34` | **CBRANCH** | `` | `(ram, 0x747d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x747d36` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x747d39` | **CALL** | `` | `(ram, 0x619560, 8), (const, 0x1c, 4), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x747d39` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x747d41` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x747d46` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 35 | `0x747d46` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x747d4c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x8582b0, 8), (const, 0xa0, 4)` | Direct function call |
| 37 | `0x747d4c` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x747d4e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x747d50` | **CBRANCH** | `` | `(ram, 0x747d5a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x747d52` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x416, 4)` | Store value to memory address |
| 41 | `0x747d52` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x747d58` | **BRANCH** | `` | `(ram, 0x747d62, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x747d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 44 | `0x747d5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x747d60` | **CBRANCH** | `` | `(ram, 0x747d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x747d62` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x747d65` | **CALL** | `` | `(ram, 0x619560, 8), (const, 0x1d, 4), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x747d65` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x747d6d` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x747d72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 51 | `0x747d72` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x747d78` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x8582b0, 8), (const, 0xa1, 4)` | Direct function call |
| 53 | `0x747d78` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x747d7a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 55 | `0x747d7c` | **CBRANCH** | `` | `(ram, 0x747d92, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x747d81` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x417, 4)` | Store value to memory address |
| 57 | `0x747d81` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x747d87` | **CALL** | `` | `(ram, 0x619560, 8), (const, 0x1d, 4), (stack, 0x4, 4)` | Direct function call |
| 59 | `0x747d87` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x747d91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x747d91` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x747d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 63 | `0x747d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x747d98` | **CBRANCH** | `` | `(ram, 0x747da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x747d9d` | **CALL** | `` | `(ram, 0x619560, 8), (const, 0x1d, 4), (stack, 0x4, 4)` | Direct function call |
| 66 | `0x747d9d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x747da7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x747da7` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 69 | `0x747da7` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x747da7` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 71 | `0x747da7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |