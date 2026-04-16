# P-code Listing: `FUN_0061f36e`

> **Function:** `FUN_0061f36e` | **Entry:** `0x61f36e` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006182b0` | `0x6182b0` | — | [method.md](../FUN_006182b0_0x6182b0/method.md) | No |
| `FUN_006182f0` | `0x6182f0` | — | [method.md](../FUN_006182f0_0x6182f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61f36e` | **CBRANCH** | `` | `(ram, 0x61f393, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 1 | `0x61f36e` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x61f378` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6182b0, 8), (const, 0x1, 4), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 3 | `0x61f37d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x61f37f` | **CBRANCH** | `` | `(ram, 0x61f393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61f38e` | **CALL** | `` | `(ram, 0x6182f0, 8), (const, 0x1, 4), (register, 0x18, 4),...` | Direct function call |
| | | | | | |
| 6 | `0x61f39a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |