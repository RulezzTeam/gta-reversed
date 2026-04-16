# P-code Listing: `FUN_004d5ed0`

> **Function:** `FUN_004d5ed0` | **Entry:** `0x4d5ed0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005afd60` | `0x5afd60` | — | [method.md](../FUN_005afd60_0x5afd60/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `FUN_004d5c10` | `0x4d5c10` | — | [method.md](../FUN_004d5c10_0x4d5c10/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5ed0` | **CALL** | `` | `(ram, 0x5afd60, 8)` | Direct function call |
| 1 | `0x4d5ed0` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4d5ed7` | **CALL** | `` | `(ram, 0x409c90, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x4d5ed7` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4d5ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f85c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4d5ee6` | **CBRANCH** | `` | `(ram, 0x4d5eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d5ee8` | **CALL** | `` | `(ram, 0x4d5c10, 8)` | Direct function call |
| 7 | `0x4d5ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4d5ee8` | **INDIRECT** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d5ee8` | **COPY** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d5eed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x4d5eed` | **COPY** | `(ram, 0xb5f85c, 1)` | `(ram, 0xb5f85c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |