# P-code Listing: `FUN_012a4fb0`

> **Function:** `FUN_012a4fb0` | **Entry:** `0x12a4fb0` | **Total ops:** 15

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
| 0 | `0x12a4fb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4fc1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2 | `0x12a4fd5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a4fe1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a52c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 4 | `0x12a4fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12a4fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12a4fe9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x12a4fec` | **CBRANCH** | `` | `(ram, 0x12a4ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12a4ff0` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x12a4ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12a4ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a4ff8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x12a4ffa` | **BRANCH** | `` | `(ram, 0x12a4fff, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x12a4fff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x12a5002` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |