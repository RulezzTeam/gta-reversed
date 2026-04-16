# P-code Listing: `FUN_004dfaa0`

> **Function:** `FUN_004dfaa0` | **Entry:** `0x4dfaa0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00504f80` | `0x504f80` | — | [method.md](../FUN_00504f80_0x504f80/method.md) | No |
| `FUN_00503690` | `0x503690` | — | [method.md](../FUN_00503690_0x503690/method.md) | No |
| `FUN_004df060` | `0x4df060` | — | [method.md](../FUN_004df060_0x4df060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfaa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4dfaa7` | **CBRANCH** | `` | `(ram, 0x4dfaeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4dfab8` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x4dfac6` | **CALL** | `` | `(ram, 0x504f80, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 4 | `0x4dfacc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x4dfad6` | **CALL** | `` | `(ram, 0x503690, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 6 | `0x4dfadc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4dfae6` | **CALL** | `` | `(ram, 0x4df060, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 8 | `0x4dfaec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |