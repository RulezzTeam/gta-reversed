# P-code Listing: `AllocateHeap`

> **Function:** `AllocateHeap` | **Entry:** `0x148a5cc` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014889bc` | `0x14889bc` | — | [method.md](../FUN_014889bc_0x14889bc/method.md) | No |
| `FUN_01489bec` | `0x1489bec` | — | [method.md](../FUN_01489bec_0x1489bec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a5d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14889bc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x148a5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x148a5e8` | **CBRANCH** | `` | `(ram, 0x148a5f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148a5ef` | **CALL** | `` | `(ram, 0x1489bec, 8), (const, 0x8007000e, 4)` | Direct function call |
| | | | | | |
| 4 | `0x148a5fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x148a5ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |