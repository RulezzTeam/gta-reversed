# P-code Listing: `FUN_00cc00b0`

> **Function:** `FUN_00cc00b0` | **Entry:** `0xcc00b0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301824, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc00b0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc00c2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301824, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcc00c2` | **INDIRECT** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc00c2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc00c2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcc00cb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcc00cb` | **INDIRECT** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc00cb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc00cb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcc00d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0xcc00d8` | **CBRANCH** | `` | `(ram, 0xcc0104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcc00de` | **CALL** | `` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0xcc00de` | **INDIRECT** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc00de` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc00de` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcc0104` | **MULTIEQUAL** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4), (ram, 0x1301824, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0xcc0104` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0xcc0104` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0xcc0108` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 19 | `0xcc0108` | **INDIRECT** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc0108` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc0108` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xcc010f` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0xcc010f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0xcc010f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xcc0118` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 26 | `0xcc0118` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 27 | `0xcc0118` | **COPY** | `(ram, 0x1301824, 4)` | `(ram, 0x1301824, 4)` | Direct copy/assignment of a value |
| 28 | `0xcc0118` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 29 | `0xcc0118` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |