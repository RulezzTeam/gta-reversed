# P-code Listing: `operator_new`

> **Function:** `operator_new` | **Entry:** `0x148dbb9` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__callnewh` | `0x148f8a0` | — | [method.md](../callnewh_0x148f8a0/method.md) | No |
| `FUN_0148de2d` | `0x148de2d` | — | [method.md](../FUN_0148de2d_0x148de2d/method.md) | No |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dbc3` | **BRANCH** | `` | `(ram, 0x148dbd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x148dbc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f8a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x148dbcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148dbce` | **CBRANCH** | `` | `(ram, 0x148dbd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148dbd0` | **CALL** | `` | `(ram, 0x148de2d, 8)` | Direct function call |
| | | | | | |
| 5 | `0x148dbd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x148dbdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x148dbde` | **CBRANCH** | `` | `(ram, 0x148dbc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148dbe1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |