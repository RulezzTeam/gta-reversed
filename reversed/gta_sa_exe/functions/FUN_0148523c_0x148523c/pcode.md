# P-code Listing: `FUN_0148523c`

> **Function:** `FUN_0148523c` | **Entry:** `0x148523c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014850dc` | `0x14850dc` | — | [method.md](../FUN_014850dc_0x14850dc/method.md) | No |
| `_free` | `0x148de8e` | — | [method.md](../free_0x148de8e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485246` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148524e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x148524e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1485251` | **CBRANCH** | `` | `(ram, 0x148525f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1485257` | **CALL** | `` | `(ram, 0x148de8e, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x148525f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1485265` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |