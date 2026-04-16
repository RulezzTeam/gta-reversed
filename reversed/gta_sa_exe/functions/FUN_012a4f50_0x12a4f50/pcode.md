# P-code Listing: `FUN_012a4f50`

> **Function:** `FUN_012a4f50` | **Entry:** `0x12a4f50` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5280` | `0x12a5280` | — | [method.md](../FUN_012a5280_0x12a5280/method.md) | No |
| `FUN_012a52c0` | `0x12a52c0` | — | [method.md](../FUN_012a52c0_0x12a52c0/method.md) | No |
| `FUN_012a52b0` | `0x12a52b0` | — | [method.md](../FUN_012a52b0_0x12a52b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4f56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4f5b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x12a4f66` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x12a4f7a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a4f86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a52c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 5 | `0x12a4f86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12a4f86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x12a4f8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12a4f91` | **CBRANCH** | `` | `(ram, 0x12a4fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a4f95` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x2, 4)` | Direct function call |
| 10 | `0x12a4f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12a4f95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x12a4f9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x12a4f9f` | **BRANCH** | `` | `(ram, 0x12a4fa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x12a4fa4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x12a4fa7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |