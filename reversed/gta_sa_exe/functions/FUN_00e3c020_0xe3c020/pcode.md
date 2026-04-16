# P-code Listing: `FUN_00e3c020`

> **Function:** `FUN_00e3c020` | **Entry:** `0xe3c020` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3caa0` | `0xe3caa0` | — | [method.md](../FUN_00e3caa0_0xe3caa0/method.md) | No |
| `FUN_00e3ca60` | `0xe3ca60` | — | [method.md](../FUN_00e3ca60_0xe3ca60/method.md) | No |
| `FUN_00e3cb60` | `0xe3cb60` | — | [method.md](../FUN_00e3cb60_0xe3cb60/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FUN_00e3cae0` | `0xe3cae0` | — | [method.md](../FUN_00e3cae0_0xe3cae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3c02d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3caa0, 8)` | Direct function call |
| | | | | | |
| 1 | `0xe3c037` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ca60, 8)` | Direct function call |
| | | | | | |
| 2 | `0xe3c03c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0xe3c03e` | **CBRANCH** | `` | `(ram, 0xe3c05d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xe3c049` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0xe3c049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0xe3c049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xe3c050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cb60, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| | | | | | |
| 8 | `0xe3c058` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0xe3c058` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0xe3c058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xe3c05b` | **BRANCH** | `` | `(ram, 0xe3c07c, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0xe3c061` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xe3c068` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0xe3c068` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xe3c068` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xe3c06d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0xe3c070` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0xe3c077` | **CALL** | `` | `(ram, 0xe3cae0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 19 | `0xe3c080` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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