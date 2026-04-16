# P-code Listing: `FUN_0113fc00`

> **Function:** `FUN_0113fc00` | **Entry:** `0x113fc00` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01140380` | `0x1140380` | — | [method.md](../FUN_01140380_0x1140380/method.md) | No |
| `FUN_0113ff40` | `0x113ff40` | — | [method.md](../FUN_0113ff40_0x113ff40/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113fc0b` | **CALL** | `` | `(ram, 0x1140380, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x113fc17` | **CALL** | `` | `(ram, 0x113ff40, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 2 | `0x113fc1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x113fc23` | **CBRANCH** | `` | `(ram, 0x113fc31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x113fc29` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x113fc31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x113fc35` | **CBRANCH** | `` | `(ram, 0x113fc43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x113fc3b` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x113fc44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |