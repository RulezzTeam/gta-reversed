# P-code Listing: `FUN_012a7770`

> **Function:** `FUN_012a7770` | **Entry:** `0x12a7770` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `0x1137cd0` | — | [method.md](../FUN_01137cd0_0x1137cd0/method.md) | No |
| `FUN_01140fa0` | `0x1140fa0` | — | [method.md](../FUN_01140fa0_0x1140fa0/method.md) | No |
| `FUN_012a7e20` | `0x12a7e20` | — | [method.md](../FUN_012a7e20_0x12a7e20/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FUN_012a7d20` | `0x12a7d20` | — | [method.md](../FUN_012a7d20_0x12a7d20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a777d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a7787` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140fa0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x12a778c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x12a778e` | **CBRANCH** | `` | `(ram, 0x12a77ad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12a7799` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x12a7799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x12a7799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12a77a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7e20, 8), (unique, 0x17200, 4), (const, 0x1, 4...` | Direct function call |
| | | | | | |
| 8 | `0x12a77a8` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x12a77a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x12a77a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x12a77ab` | **BRANCH** | `` | `(ram, 0x12a77cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x12a77b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x12a77b8` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x12a77b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a77b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x12a77bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x12a77c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x12a77c7` | **CALL** | `` | `(ram, 0x12a7d20, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x12a77d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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