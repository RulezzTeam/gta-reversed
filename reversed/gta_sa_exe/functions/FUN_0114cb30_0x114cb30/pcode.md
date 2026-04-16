# P-code Listing: `FUN_0114cb30`

> **Function:** `FUN_0114cb30` | **Entry:** `0x114cb30` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114ca00` | `0x114ca00` | — | [method.md](../FUN_0114ca00_0x114ca00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114cb33` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x114cb33` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x114cb36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x114cb39` | **CBRANCH** | `` | `(ram, 0x114cb61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x114cb3e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xfffffec8, 4)` | Integer addition |
| | | | | | |
| 5 | `0x114cb4a` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xfffffec8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x114cb5a` | **CALL** | `` | `(ram, 0x114ca00, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x114cb5f` | **BRANCH** | `` | `(ram, 0x114cb33, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x114cb61` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x114cb65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |