# P-code Listing: `FUN_012a39c0`

> **Function:** `FUN_012a39c0` | **Entry:** `0x12a39c0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_012a3a10` | `0x12a3a10` | — | [method.md](../FUN_012a3a10_0x12a3a10/method.md) | No |
| `FUN_0108a750` | `0x108a750` | — | [method.md](../FUN_0108a750_0x108a750/method.md) | No |
| `FUN_012a38f0` | `0x12a38f0` | — | [method.md](../FUN_012a38f0_0x12a38f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a39cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| 1 | `0x12a39cd` | **INDIRECT** | `(register, 0x6, 2)` | `(const, 0x0, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x12a39d5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x12a39d5` | **CBRANCH** | `` | `(ram, 0x12a39e4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12a39dd` | **CALL** | `` | `(ram, 0x12a3a10, 8)` | Direct function call |
| | | | | | |
| 5 | `0x12a39e2` | **BRANCH** | `` | `(ram, 0x12a39c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x12a39e8` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x12a39fb` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x12a39fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12a39fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12a39fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a3a02` | **CALL** | `` | `(ram, 0x12a38f0, 8), (stack, 0xffffffffffffffec, 4), (sta...` | Direct function call |
| | | | | | |
| 12 | `0x12a3a0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |