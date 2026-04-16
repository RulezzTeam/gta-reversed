# P-code Listing: `FUN_014a1c8c`

> **Function:** `FUN_014a1c8c` | **Entry:** `0x14a1c8c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a1bdc` | `0x14a1bdc` | — | [method.md](../FUN_014a1bdc_0x14a1bdc/method.md) | No |
| `FUN_014a203c` | `0x14a203c` | — | [method.md](../FUN_014a203c_0x14a203c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14a1c9a` | **CBRANCH** | `` | `(ram, 0x14a1c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14a1ca4` | **CALL** | `` | `(ram, 0x14a1bdc, 8), (const, 0x3, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 3 | `0x14a1cac` | **CALL** | `` | `(ram, 0x14a203c, 8)` | Direct function call |
| | | | | | |
| 4 | `0x14a1cb1` | **BRANCH** | `` | `(ram, 0x14a1cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14a1cbe` | **CALL** | `` | `(ram, 0x14a1bdc, 8), (const, 0x45e84824, 4), (const, 0x0,...` | Direct function call |
| | | | | | |
| 6 | `0x14a1cc9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |