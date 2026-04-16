# P-code Listing: `FUN_014881ec`

> **Function:** `FUN_014881ec` | **Entry:** `0x14881ec` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_01486efc` | `0x1486efc` | — | [method.md](../FUN_01486efc_0x1486efc/method.md) | No |
| `FUN_0148771c` | `0x148771c` | — | [method.md](../FUN_0148771c_0x148771c/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14881f5` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1488212` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486efc, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 2 | `0x148821a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148821e` | **CBRANCH** | `` | `(ram, 0x1488235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148822d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148771c, 8), (stack, 0x10, 4), (stack, 0xc, 4), (...` | Direct function call |
| | | | | | |
| 5 | `0x1488235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x148823e` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| | | | | | |
| 7 | `0x1488243` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1488249` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |