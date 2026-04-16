# P-code Listing: `FUN_012a7560`

> **Function:** `FUN_012a7560` | **Entry:** `0x12a7560` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a78c0` | `0x12a78c0` | — | [method.md](../FUN_012a78c0_0x12a78c0/method.md) | No |
| `FUN_012a7880` | `0x12a7880` | — | [method.md](../FUN_012a7880_0x12a7880/method.md) | No |
| `FUN_012a7aa0` | `0x12a7aa0` | — | [method.md](../FUN_012a7aa0_0x12a7aa0/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FUN_012a7900` | `0x12a7900` | — | [method.md](../FUN_012a7900_0x12a7900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a756d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a7577` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7880, 8)` | Direct function call |
| | | | | | |
| 2 | `0x12a757c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x12a757e` | **CBRANCH** | `` | `(ram, 0x12a759d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12a7589` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x12a7589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x12a7589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12a7590` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7aa0, 8), (unique, 0x17200, 4), (const, 0x1, 4...` | Direct function call |
| | | | | | |
| 8 | `0x12a7598` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x12a7598` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x12a7598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x12a759b` | **BRANCH** | `` | `(ram, 0x12a75bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x12a75a1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x12a75a8` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x12a75a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a75a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x12a75ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x12a75b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x12a75b7` | **CALL** | `` | `(ram, 0x12a7900, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x12a75c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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