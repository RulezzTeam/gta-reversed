# P-code Listing: `FUN_0055d090`

> **Function:** `FUN_0055d090` | **Entry:** `0x55d090` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d094` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x55d09f` | **CBRANCH** | `` | `(ram, 0x55d0a6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x55d0a1` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 3 | `0x55d0a1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 4 | `0x55d0af` | **FLOAT_NEG** | `(unique, 0x10000022, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5 | `0x55d0b5` | **CALL** | `` | `(ram, 0x559fa0, 8), (stack, 0x4, 4), (unique, 0x10000022, 4)` | Direct function call |
| | | | | | |
| 6 | `0x55d0bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **FLOAT_NEG** | Floating-point negation (unary minus) |