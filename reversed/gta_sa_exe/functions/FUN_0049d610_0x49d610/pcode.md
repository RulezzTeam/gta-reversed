# P-code Listing: `FUN_0049d610`

> **Function:** `FUN_0049d610` | **Entry:** `0x49d610` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_00403ae2` | `0x403ae2` | — | [method.md](../FUN_00403ae2_0x403ae2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d61c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| | | | | | |
| 1 | `0x49d621` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x49d624` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49d62c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| | | | | | |
| 4 | `0x49d631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x49d634` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x49d63c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x403ae2, 8)` | Direct function call |
| 7 | `0x49d63c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x49daa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49daa9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x49daaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |