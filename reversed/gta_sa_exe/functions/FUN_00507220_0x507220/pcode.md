# P-code Listing: `FUN_00507220`

> **Function:** `FUN_00507220` | **Entry:** `0x507220` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d6cc0` | `0x4d6cc0` | — | [method.md](../FUN_004d6cc0_0x4d6cc0/method.md) | No |
| `FUN_004d6cf0` | `0x4d6cf0` | — | [method.md](../FUN_004d6cf0_0x4d6cf0/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004d76c0` | `0x4d76c0` | — | [method.md](../FUN_004d76c0_0x4d76c0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507225` | **CALL** | `` | `(ram, 0x4d6cc0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x50722e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x507230` | **CBRANCH** | `` | `(ram, 0x50726d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x507237` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x50723c` | **INT_NOTEQUAL** | `(unique, 0x1000003c, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x50723e` | **CBRANCH** | `` | `(ram, 0x50726d, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 6 | `0x50723e` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x507245` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 8 | `0x507250` | **CALL** | `` | `(ram, 0x4d76c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x50725a` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 10 | `0x507264` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| | | | | | |
| 11 | `0x50726d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |