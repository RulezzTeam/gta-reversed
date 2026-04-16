# P-code Listing: `FUN_0113f1d0`

> **Function:** `FUN_0113f1d0` | **Entry:** `0x113f1d0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `0xe3d3a0` | — | [method.md](../FUN_00e3d3a0_0xe3d3a0/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_0113f4d0` | `0x113f4d0` | — | [method.md](../FUN_0113f4d0_0x113f4d0/method.md) | No |
| `FUN_0113f590` | `0x113f590` | — | [method.md](../FUN_0113f590_0x113f590/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f1dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3d3a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x113f1ec` | **CALL** | `(unique, 0x10000067, 4)` | `(ram, 0x113f420, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x113f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x113f1ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x113f1f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x113f1fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f4d0, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 6 | `0x113f20b` | **CALL** | `` | `(ram, 0x113f590, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 7 | `0x113f214` | **CALL** | `(unique, 0x1000006b, 4)` | `(ram, 0x113f420, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x113f214` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x113f21f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x113f225` | **CALL** | `(unique, 0x1000006f, 4)` | `(ram, 0x113f420, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x113f225` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x113f22d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x113f230` | **CALL** | `(unique, 0x10000073, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x113f230` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x113f23b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x113f240` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |