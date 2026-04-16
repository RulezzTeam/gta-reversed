# P-code Listing: `FUN_004e94a6`

> **Function:** `FUN_004e94a6` | **Entry:** `0x4e94a6` | **Total ops:** 12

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
| `FUN_0040a0ed` | `0x40a0ed` | — | [method.md](../FUN_0040a0ed_0x40a0ed/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e948a` | **CALL** | `` | `(ram, 0x4d9c10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4e949a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 2 | `0x4e949a` | **CBRANCH** | `` | `(ram, 0x4e94b1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4e94a1` | **CALL** | `` | `(ram, 0x40a0ed, 8)` | Direct function call |
| 4 | `0x4e94a1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x4e94a6` | **CBRANCH** | `` | `(ram, 0x4e9487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e94a8` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 7 | `0x4e94aa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000001b, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e94aa` | **CAST** | `(unique, 0x1000001b, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e94af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 10 | `0x4e94af` | **CBRANCH** | `` | `(ram, 0x4e94a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e94b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |