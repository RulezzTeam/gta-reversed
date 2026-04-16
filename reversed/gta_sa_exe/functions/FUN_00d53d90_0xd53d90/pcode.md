# P-code Listing: `FUN_00d53d90`

> **Function:** `FUN_00d53d90` | **Entry:** `0xd53d90` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53e30` | `0xd53e30` | — | [method.md](../FUN_00d53e30_0xd53e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53d90` | **CBRANCH** | `` | `(ram, 0xd53ddb, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd53d90` | **BOOL_NEGATE** | `(unique, 0x10000032, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd53dc1` | **CALL** | `` | `(ram, 0xd53e30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0xd53dd5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0xd53e0a` | **CALL** | `` | `(ram, 0xd53e30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0xd53e1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |