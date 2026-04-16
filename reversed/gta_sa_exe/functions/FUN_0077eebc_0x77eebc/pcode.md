# P-code Listing: `FUN_0077eebc`

> **Function:** `FUN_0077eebc` | **Entry:** `0x77eebc` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077eb3c` | `0x77eb3c` | — | [method.md](../FUN_0077eb3c_0x77eb3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77eec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x77eec7` | **CBRANCH** | `` | `(ram, 0x77eecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x77eec9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x77eece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x77eed0` | **CBRANCH** | `` | `(ram, 0x77eed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77eed2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x77eeed` | **CALL** | `` | `(ram, 0x77eb3c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 7 | `0x77eef4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |