# P-code Listing: `operator_new`

> **Function:** `operator_new` | **Entry:** `0x82119a` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__callnewh` | `0x826a57` | — | [method.md](../callnewh_0x826a57/method.md) | No |
| `FUN_008212ed` | `0x8212ed` | — | [method.md](../FUN_008212ed_0x8212ed/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82119f` | **BRANCH** | `` | `(ram, 0x8211b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x8211a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826a57, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x8211a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x8211aa` | **CBRANCH** | `` | `(ram, 0x8211b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8211ac` | **CALL** | `` | `(ram, 0x8212ed, 8)` | Direct function call |
| | | | | | |
| 5 | `0x8211b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x8211b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x8211ba` | **CBRANCH** | `` | `(ram, 0x8211a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8211bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |