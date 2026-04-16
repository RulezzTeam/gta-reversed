# P-code Listing: `FUN_005078a0`

> **Function:** `FUN_005078a0` | **Entry:** `0x5078a0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9590` | `0x4d9590` | — | [method.md](../FUN_004d9590_0x4d9590/method.md) | No |
| `FUN_004d9560` | `0x4d9560` | — | [method.md](../FUN_004d9560_0x4d9560/method.md) | No |
| `FUN_004f0000` | `0x4f0000` | — | [method.md](../FUN_004f0000_0x4f0000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5078a5` | **CALL** | `(unique, 0x10000030, 10)` | `(ram, 0x4d9590, 8)` | Direct function call |
| 1 | `0x5078a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000030, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5078aa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x5078b2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4 | `0x5078b5` | **CBRANCH** | `` | `(ram, 0x5078ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5078b7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3ba3d70a, 4)` | P-code operation |
| 6 | `0x5078b7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7 | `0x5078bd` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 8 | `0x5078bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 9 | `0x5078c6` | **CBRANCH** | `` | `(ram, 0x5078ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5078c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x5078cc` | **BRANCH** | `` | `(ram, 0x5078d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x5078d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5078da` | **CALL** | `` | `(ram, 0x4d9560, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x5078e4` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| | | | | | |
| 15 | `0x5078e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |