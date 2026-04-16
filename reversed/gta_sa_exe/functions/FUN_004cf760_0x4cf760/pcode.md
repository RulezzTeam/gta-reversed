# P-code Listing: `FUN_004cf760`

> **Function:** `FUN_004cf760` | **Entry:** `0x4cf760` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cf510` | `0x4cf510` | — | [method.md](../FUN_004cf510_0x4cf510/method.md) | No |
| `FUN_004d12a0` | `0x4d12a0` | — | [method.md](../FUN_004d12a0_0x4d12a0/method.md) | No |
| `FUN_004d0c90` | `0x4d0c90` | — | [method.md](../FUN_004d0c90_0x4d0c90/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf768` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cf510, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4cf76f` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4cf76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4cf76f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4cf772` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x4cf772` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4cf772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4cf776` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x4cf778` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4cf77b` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x4cf77b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4cf77e` | **CBRANCH** | `` | `(ram, 0x4cf7a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4cf780` | **INT_RIGHT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x4cf783` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x4cf783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4cf786` | **CBRANCH** | `` | `(ram, 0x4cf796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4cf78b` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x4cf78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4cf78b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4cf794` | **BRANCH** | `` | `(ram, 0x4cf7ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4cf799` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x4cf799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4cf799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4cf7a2` | **BRANCH** | `` | `(ram, 0x4cf7ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4cf7a4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4cf7ac` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cf7ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4cf7ae` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x4cf7ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4cf7ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4cf7b2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 31 | `0x4cf7b2` | **CBRANCH** | `` | `(ram, 0x4cf7dd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4cf7b7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4cf7b7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4cf7bd` | **CALL** | `` | `(ram, 0x4d12a0, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 35 | `0x4cf7c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d0c90, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 36 | `0x4cf7ce` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x4cf7d0` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x4cf7d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4cf7d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4cf7d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4cf7d4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4cf7da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x4cf7da` | **CBRANCH** | `` | `(ram, 0x4cf7b7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4cf7e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4cf7e3` | **CBRANCH** | `` | `(ram, 0x4cf7ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4cf7e6` | **CALL** | `` | `(ram, 0x72f430, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 47 | `0x4cf7e6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 48 | `0x4cf7ee` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 49 | `0x4cf7ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 50 | `0x4cf7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4cf7f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |