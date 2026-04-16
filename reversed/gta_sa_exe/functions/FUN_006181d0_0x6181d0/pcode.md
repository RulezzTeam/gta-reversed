# P-code Listing: `FUN_006181d0`

> **Function:** `FUN_006181d0` | **Entry:** `0x6181d0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_006339b0` | `0x6339b0` | — | [method.md](../FUN_006339b0_0x6339b0/method.md) | No |
| `FUN_00634120` | `0x634120` | — | [method.md](../FUN_00634120_0x634120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6181df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6181e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6181e6` | **CBRANCH** | `` | `(ram, 0x6181ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6181ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6339b0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6181f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6181f3` | **CBRANCH** | `` | `(ram, 0x6181ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6181f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x634120, 8)` | Direct function call |
| | | | | | |
| 7 | `0x6181fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x6181ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x618201` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |