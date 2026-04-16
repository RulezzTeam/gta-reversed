# P-code Listing: `FUN_005e0290`

> **Function:** `FUN_005e0290` | **Entry:** `0x5e0290` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e02a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x133, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5e02a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5e02a8` | **CBRANCH** | `` | `(ram, 0x5e02d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5e02b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x134, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5e02bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5e02bf` | **CBRANCH** | `` | `(ram, 0x5e02d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e02cf` | **CALL** | `` | `(ram, 0x681740, 8), (const, 0x135, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5e02d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |