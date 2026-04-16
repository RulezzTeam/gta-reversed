# P-code Listing: `FUN_007887fd`

> **Function:** `FUN_007887fd` | **Entry:** `0x7887fd` | **Total ops:** 80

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78880d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7887a3, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0x788812` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x788814` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x788816` | **CBRANCH** | `` | `(ram, 0x788872, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x788818` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x788818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x788818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x78881b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x78881b` | **CBRANCH** | `` | `(ram, 0x788870, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x78881e` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x78881e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x78881e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x78881e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x788821` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x788821` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x788821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x788821` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x788824` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x788826` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x788826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x788826` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x788826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x788829` | **CBRANCH** | `` | `(ram, 0x788869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x78882b` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x78882b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x78882b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x78882e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x78882e` | **CBRANCH** | `` | `(ram, 0x788869, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x788830` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x788830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x788830` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x788830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x788833` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x788833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x788833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x788836` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x788836` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x788836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x788836` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x788839` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x788839` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 41 | `0x788839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x788839` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x78883f` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 44 | `0x78883f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x78883f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 46 | `0x78883f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x788842` | **CBRANCH** | `` | `(ram, 0x788855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x788844` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 49 | `0x788844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x788844` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x788844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x788848` | **CBRANCH** | `` | `(ram, 0x788863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x78884d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 54 | `0x78884d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffff0000, 4)` | Integer addition |
| 55 | `0x78884d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0x788853` | **BRANCH** | `` | `(ram, 0x788863, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x788855` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x788855` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x788855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 60 | `0x788855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x788858` | **CBRANCH** | `` | `(ram, 0x788863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x78885d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 63 | `0x78885d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Integer addition |
| 64 | `0x78885d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x788863` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x788864` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x788864` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x788864` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 69 | `0x788864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x788867` | **CBRANCH** | `` | `(ram, 0x788830, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x788869` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x78886a` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x78886a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x78886a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 75 | `0x78886a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x78886d` | **CBRANCH** | `` | `(ram, 0x78881e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x788870` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x788872` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x788875` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |