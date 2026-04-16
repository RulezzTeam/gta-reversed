# P-code Listing: `FUN_006adef0`

> **Function:** `FUN_006adef0` | **Entry:** `0x6adef0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_004f7580` | `0x4f7580` | — | [method.md](../FUN_004f7580_0x4f7580/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adf02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c2230, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6adf07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6adf09` | **CBRANCH** | `` | `(ram, 0x6adf6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6adf0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6adf16` | **CBRANCH** | `` | `(ram, 0x6adf50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6adf1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6adf1f` | **CBRANCH** | `` | `(ram, 0x6adf39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6adf21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6adf22` | **CBRANCH** | `` | `(ram, 0x6adf2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6adf27` | **CALL** | `` | `(ram, 0x6a8580, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6adf2c` | **BRANCH** | `` | `(ram, 0x6adf50, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x6adf32` | **CALL** | `` | `(ram, 0x6a8580, 8), (const, 0x1, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x6adf37` | **BRANCH** | `` | `(ram, 0x6adf50, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x6adf3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a8580, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 14 | `0x6adf4b` | **CALL** | `` | `(ram, 0x4f7580, 8), (const, 0x5d, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x6adf55` | **CALL** | `` | `(ram, 0x6c21c0, 8), (stack, 0x8, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x6adf5a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 17 | `0x6adf5a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x6adf5a` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 19 | `0x6adf5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 20 | `0x6adf5a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6adf66` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 22 | `0x6adf6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |