# P-code Listing: `FUN_01460dec`

> **Function:** `FUN_01460dec` | **Entry:** `0x1460dec` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01460e1c` | `0x1460e1c` | — | [method.md](../FUN_01460e1c_0x1460e1c/method.md) | No |
| `_free` | `0x14680d2` | — | [method.md](../free_0x14680d2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460df6` | **CALL** | `` | `(ram, 0x1460e1c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1460dfe` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x1460dfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1460e01` | **CBRANCH** | `` | `(ram, 0x1460e0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1460e07` | **CALL** | `` | `(ram, 0x14680d2, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1460e0f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1460e15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |