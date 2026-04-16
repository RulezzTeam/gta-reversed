# P-code Listing: `FUN_004c48d0`

> **Function:** `FUN_004c48d0` | **Entry:** `0x4c48d0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d7f40` | `0x5d7f40` | — | [method.md](../FUN_005d7f40_0x5d7f40/method.md) | No |
| `FUN_005d7f00` | `0x5d7f00` | — | [method.md](../FUN_005d7f00_0x5d7f00/method.md) | No |
| `FUN_005d5b80` | `0x5d5b80` | — | [method.md](../FUN_005d5b80_0x5d5b80/method.md) | No |
| `FUN_005d5b60` | `0x5d5b60` | — | [method.md](../FUN_005d5b60_0x5d5b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c48d6` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x4c48d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x4c48d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c48d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7f40, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x4c48e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4c48e4` | **CBRANCH** | `` | `(ram, 0x4c48f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c48e6` | **CALL** | `` | `(ram, 0x5d7f00, 8)` | Direct function call |
| | | | | | |
| 7 | `0x4c48ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x4c48f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d5b80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4c48fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4c48fc` | **CBRANCH** | `` | `(ram, 0x4c4909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4c4901` | **CALL** | `` | `(ram, 0x5d5b60, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4c490a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |