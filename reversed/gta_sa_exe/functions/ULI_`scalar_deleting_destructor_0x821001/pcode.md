# P-code Listing: ``scalar_deleting_destructor'`

> **Function:** ``scalar_deleting_destructor'` | **Entry:** `0x821001` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `ULI` |
| **Qualified namespace** | `ULI` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `Unlink` | `0x820ce6` | ULI | [method.md](../ULI_Unlink_0x820ce6/method.md) | No |
| `?` | `0x85807c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ULI * | ULI | [doc](../../types/structs/ULI/ULI.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821004` | **CALL** | `` | `(ram, 0x820ce6, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x821009` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x821009` | **INT_AND** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x82100e` | **CBRANCH** | `` | `(ram, 0x821017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x821011` | **CALL** | `` | `(ram, 0x85807c, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x821017` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x82101a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |