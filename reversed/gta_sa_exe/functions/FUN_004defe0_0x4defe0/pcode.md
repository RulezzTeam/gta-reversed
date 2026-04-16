# P-code Listing: `FUN_004defe0`

> **Function:** `FUN_004defe0` | **Entry:** `0x4defe0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4defe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4defec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4defef` | **CBRANCH** | `` | `(ram, 0x4df028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4deff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4deff2` | **CBRANCH** | `` | `(ram, 0x4df056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4deff8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x4df00a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x4df011` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x16, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x4df017` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x1f4, 4), (const, 0x4b0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4df023` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x4df025` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4df02c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x4, 4), (const, 0xe, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4df035` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x4df042` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1e, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x4df048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x5a, 4), (const, 0x15e, 4)` | Direct function call |
| | | | | | |
| 15 | `0x4df054` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x4df056` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |