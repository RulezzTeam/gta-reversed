# P-code Listing: `FUN_0145fbcc`

> **Function:** `FUN_0145fbcc` | **Entry:** `0x145fbcc` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01467abc` | `0x1467abc` | — | [method.md](../FUN_01467abc_0x1467abc/method.md) | No |
| `FUN_014721dc` | `0x14721dc` | — | [method.md](../FUN_014721dc_0x14721dc/method.md) | No |
| `FUN_0145fe5c` | `0x145fe5c` | — | [method.md](../FUN_0145fe5c_0x145fe5c/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `FUN_0145fcec` | `0x145fcec` | — | [method.md](../FUN_0145fcec_0x145fcec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145fbd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145fbe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14721dc, 8)` | Direct function call |
| | | | | | |
| 2 | `0x145fbe8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x145fbea` | **CBRANCH** | `` | `(ram, 0x145fc09, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x145fbf5` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x145fbf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x145fbf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x145fbfc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe5c, 8), (unique, 0x17200, 4), (const, 0x1, 4...` | Direct function call |
| | | | | | |
| 8 | `0x145fc04` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x145fc04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x145fc04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x145fc07` | **BRANCH** | `` | `(ram, 0x145fc28, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x145fc0d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x145fc14` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x147210c, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x145fc14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145fc14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x145fc19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x145fc1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x145fc23` | **CALL** | `` | `(ram, 0x145fcec, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x145fc2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |