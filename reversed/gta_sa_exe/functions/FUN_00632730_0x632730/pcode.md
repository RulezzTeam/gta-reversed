# P-code Listing: `FUN_00632730`

> **Function:** `FUN_00632730` | **Entry:** `0x632730` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005ec980` | `0x5ec980` | — | [method.md](../FUN_005ec980_0x5ec980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632734` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x632734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x632734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x632737` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x632737` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x632739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x632739` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 7 | `0x63273b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x632741` | **CBRANCH** | `` | `(ram, 0x63276e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x632743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x632746` | **CBRANCH** | `` | `(ram, 0x6327a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x63274a` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 12 | `0x63274a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x63274a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x632755` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0xb, 2)` | Unsigned integer less-than (<) |
| 15 | `0x632755` | **CBRANCH** | `` | `(ram, 0x632763, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x632757` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xa, 2)` | Integer subtraction |
| | | | | | |
| 17 | `0x63275a` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 18 | `0x63275a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 19 | `0x63275a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x632761` | **BRANCH** | `` | `(ram, 0x6327a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x632763` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 22 | `0x632763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x632763` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x63276c` | **BRANCH** | `` | `(ram, 0x6327a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x63276e` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 26 | `0x63278c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 27 | `0x63279c` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000003d, 2), (const, 0x14, 2)` | Integer addition |
| 28 | `0x63279c` | **INT_MULT** | `(unique, 0x1000003d, 2)` | `(register, 0x0, 2), (const, 0xffec, 2)` | Integer multiplication |
| | | | | | |
| 29 | `0x63279e` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 30 | `0x63279e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x63279e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Integer addition |
| 32 | `0x63279e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 33 | `0x63279e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6327a5` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x6327a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6327a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6327aa` | **CALL** | `` | `(ram, 0x5ee190, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x6327aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6327aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x6327b1` | **CALL** | `` | `(ram, 0x5ec980, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| | | | | | |
| 41 | `0x6327b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6327ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |