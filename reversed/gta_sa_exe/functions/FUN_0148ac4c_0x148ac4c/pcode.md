# P-code Listing: `FUN_0148ac4c`

> **Function:** `FUN_0148ac4c` | **Entry:** `0x148ac4c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148ac7c` | `0x148ac7c` | — | [method.md](../FUN_0148ac7c_0x148ac7c/method.md) | No |
| `_free` | `0x148de8e` | — | [method.md](../free_0x148de8e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ac56` | **CALL** | `` | `(ram, 0x148ac7c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148ac5e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x148ac5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x148ac61` | **CBRANCH** | `` | `(ram, 0x148ac6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148ac67` | **CALL** | `` | `(ram, 0x148de8e, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x148ac6f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148ac75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |