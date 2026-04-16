# P-code Listing: `FUN_012a4ef0`

> **Function:** `FUN_012a4ef0` | **Entry:** `0x12a4ef0` | **Total ops:** 18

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
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4ef6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4f01` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x12a4f15` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a4f21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a52c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 4 | `0x12a4f21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12a4f21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12a4f21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000044, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x12a4f21` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12a4f29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x12a4f2c` | **CBRANCH** | `` | `(ram, 0x12a4f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x12a4f30` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x2, 4)` | Direct function call |
| 11 | `0x12a4f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12a4f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12a4f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x12a4f38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x12a4f3a` | **BRANCH** | `` | `(ram, 0x12a4f3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x12a4f3f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x12a4f42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |