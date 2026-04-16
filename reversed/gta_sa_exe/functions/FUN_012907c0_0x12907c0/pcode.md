# P-code Listing: `FUN_012907c0`

> **Function:** `FUN_012907c0` | **Entry:** `0x12907c0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01290826` | `0x1290826` | — | [method.md](../FUN_01290826_0x1290826/method.md) | No |
| `FUN_01290a4e` | `0x1290a4e` | — | [method.md](../FUN_01290a4e_0x1290a4e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12907c0` | **CBRANCH** | `` | `(ram, 0x12909ef, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 1 | `0x12907c0` | **BOOL_NEGATE** | `(unique, 0x10000062, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x1290817` | **CALL** | `` | `(ram, 0x1290826, 8)` | Direct function call |
| | | | | | |
| 3 | `0x1290a40` | **CALL** | `` | `(ram, 0x1290a4e, 8)` | Direct function call |
| | | | | | |
| 4 | `0x1290a46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x16ed3fc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |