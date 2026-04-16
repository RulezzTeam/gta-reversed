# P-code Listing: `FUN_007887a3`

> **Function:** `FUN_007887a3` | **Entry:** `0x7887a3` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007887a3` | `0x7887a3` | — | [method.md](../FUN_007887a3_0x7887a3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7887b1` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x7887b1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7887b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7887b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7887b4` | **CBRANCH** | `` | `(ram, 0x7887ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7887bf` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x7887bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 7 | `0x7887bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7887c2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 9 | `0x7887c2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x7887c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x7887c4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7887c6` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x7887c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7887c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7887c9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7887c9` | **CBRANCH** | `` | `(ram, 0x7887f4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7887d0` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x7887d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7887d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7887d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7887d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x7887d6` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x7887d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x7887d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7887d9` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x7887d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7887d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7887dc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x7887dc` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x7887dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x7887dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7887e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7887a3, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 33 | `0x7887ea` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x7887ec` | **CBRANCH** | `` | `(ram, 0x7887f6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7887ee` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x7887ef` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x7887ef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7887ef` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 39 | `0x7887ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7887f2` | **CBRANCH** | `` | `(ram, 0x7887cd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7887f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7887f8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7887fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x7887fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |