# P-code Listing: `FUN_01089920`

> **Function:** `FUN_01089920` | **Entry:** `0x1089920` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010896e0` | `0x10896e0` | — | [method.md](../FUN_010896e0_0x10896e0/method.md) | No |
| `FUN_01089790` | `0x1089790` | — | [method.md](../FUN_01089790_0x1089790/method.md) | No |
| `FUN_01089900` | `0x1089900` | — | [method.md](../FUN_01089900_0x1089900/method.md) | No |
| `FUN_01089740` | `0x1089740` | — | [method.md](../FUN_01089740_0x1089740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089926` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108992d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1089931` | **CALL** | `` | `(ram, 0x10896e0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1089939` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1089941` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089790, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1089949` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x108994b` | **CBRANCH** | `` | `(ram, 0x108995c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x108994d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1089951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089900, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 9 | `0x108995c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x108995c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1089960` | **CALL** | `` | `(ram, 0x1089740, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1089968` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x108996e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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