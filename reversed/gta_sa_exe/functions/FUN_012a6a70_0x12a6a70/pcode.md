# P-code Listing: `FUN_012a6a70`

> **Function:** `FUN_012a6a70` | **Entry:** `0x12a6a70` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `0x12a6cc0` | — | [method.md](../FUN_012a6cc0_0x12a6cc0/method.md) | No |
| `FUN_012a6af0` | `0x12a6af0` | — | [method.md](../FUN_012a6af0_0x12a6af0/method.md) | No |
| `FUN_01243940` | `0x1243940` | — | [method.md](../FUN_01243940_0x1243940/method.md) | No |
| `FUN_012a6c50` | `0x12a6c50` | — | [method.md](../FUN_012a6c50_0x12a6c50/method.md) | No |
| `FUN_012a6c90` | `0x12a6c90` | — | [method.md](../FUN_012a6c90_0x12a6c90/method.md) | No |
| `FUN_012a7770` | `0x12a7770` | — | [method.md](../FUN_012a7770_0x12a7770/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6a7c` | **CALL** | `` | `(ram, 0x12a6cc0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a6a92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6af0, 8), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x12a6a92` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x12a6a9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x12a6a9e` | **CBRANCH** | `` | `(ram, 0x12a6ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12a6aa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x12a6aa4` | **CBRANCH** | `` | `(ram, 0x12a6aae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x12a6aa4` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x12a6aa4` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12a6aac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x12a6aac` | **COPY** | `(unique, 0x10000068, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a6aae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x12a6ab5` | **CALL** | `` | `(ram, 0x1243940, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x12a6ab5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x12a6abd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6c50, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| | | | | | |
| 15 | `0x12a6ad0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6c90, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x12a6ad9` | **CALL** | `` | `(ram, 0x12a7770, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x12a6ade` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12a6ae3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |