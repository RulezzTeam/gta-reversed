# P-code Listing: `FUN_014afe2c`

> **Function:** `FUN_014afe2c` | **Entry:** `0x14afe2c` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014afbec` | `0x14afbec` | — | [method.md](../FUN_014afbec_0x14afbec/method.md) | No |
| `FUN_014afc9c` | `0x14afc9c` | — | [method.md](../FUN_014afc9c_0x14afc9c/method.md) | No |
| `FUN_014afe0c` | `0x14afe0c` | — | [method.md](../FUN_014afe0c_0x14afe0c/method.md) | No |
| `FUN_014afc4c` | `0x14afc4c` | — | [method.md](../FUN_014afc4c_0x14afc4c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14afe32` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14afe39` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14afe3d` | **CALL** | `` | `(ram, 0x14afbec, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 3 | `0x14afe45` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14afe4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14afc9c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 5 | `0x14afe55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x14afe57` | **CBRANCH** | `` | `(ram, 0x14afe68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14afe59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14afe5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14afe0c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 9 | `0x14afe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14afe68` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14afe6c` | **CALL** | `` | `(ram, 0x14afc4c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 12 | `0x14afe74` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14afe7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |