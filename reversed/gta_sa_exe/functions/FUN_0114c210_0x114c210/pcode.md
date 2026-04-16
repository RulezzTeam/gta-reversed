# P-code Listing: `FUN_0114c210`

> **Function:** `FUN_0114c210` | **Entry:** `0x114c210` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114c2c0` | `0x114c2c0` | — | [method.md](../FUN_0114c2c0_0x114c2c0/method.md) | No |
| `FUN_0114c280` | `0x114c280` | — | [method.md](../FUN_0114c280_0x114c280/method.md) | No |
| `FUN_0114c380` | `0x114c380` | — | [method.md](../FUN_0114c380_0x114c380/method.md) | No |
| `FUN_00d50ba0` | `0xd50ba0` | — | [method.md](../FUN_00d50ba0_0xd50ba0/method.md) | No |
| `FUN_0114c300` | `0x114c300` | — | [method.md](../FUN_0114c300_0x114c300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114c21d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114c2c0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x114c227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114c280, 8)` | Direct function call |
| | | | | | |
| 2 | `0x114c22c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x114c22e` | **CBRANCH** | `` | `(ram, 0x114c24d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x114c239` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x114c239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x114c239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x114c240` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114c380, 8), (unique, 0x17200, 4), (const, 0x1, 4...` | Direct function call |
| | | | | | |
| 8 | `0x114c248` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x114c248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x114c248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x114c24b` | **BRANCH** | `` | `(ram, 0x114c26c, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x114c251` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x114c258` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0xd50ba0, 8), (unique, 0x6600, 4), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x114c258` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114c258` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x114c25d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x114c260` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x114c267` | **CALL** | `` | `(ram, 0x114c300, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x114c270` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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