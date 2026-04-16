# P-code Listing: `FUN_00cc10d0`

> **Function:** `FUN_00cc10d0` | **Entry:** `0xcc10d0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc10b0` | `0xcc10b0` | — | [method.md](../FUN_00cc10b0_0xcc10b0/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc10da` | **CALL** | `` | `(ram, 0xcc10b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0xcc10e2` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0xcc10e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0xcc10e5` | **CBRANCH** | `` | `(ram, 0xcc10f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc10eb` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0xcc10f3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xcc10f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |