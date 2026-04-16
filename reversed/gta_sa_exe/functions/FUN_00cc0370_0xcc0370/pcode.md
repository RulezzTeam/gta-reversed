# P-code Listing: `FUN_00cc0370`

> **Function:** `FUN_00cc0370` | **Entry:** `0xcc0370` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301810, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `FUN_00cbef80` | `0xcbef80` | — | [method.md](../FUN_00cbef80_0xcbef80/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0378` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc037e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301810, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcc037e` | **INDIRECT** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc037e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc037e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcc0387` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcc0387` | **INDIRECT** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc0387` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc0387` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcc0390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0xcc0394` | **CBRANCH** | `` | `(ram, 0xcc03cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcc039a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0xcc039a` | **INDIRECT** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc039a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc039a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcc03a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0xcc03a4` | **CBRANCH** | `` | `(ram, 0xcc03cc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcc03c4` | **CALL** | `` | `(ram, 0xcbef80, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0xcc03c4` | **INDIRECT** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcc03c4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc03c4` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xcc03cc` | **MULTIEQUAL** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (ram, 0x1301810, 4), (ram, 0x1301810...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0xcc03cc` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0xcc03cc` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xcc03d0` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0xcc03d0` | **INDIRECT** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc03d0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc03d0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcc03d7` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 29 | `0xcc03d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0xcc03d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcc03e0` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 32 | `0xcc03e0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 33 | `0xcc03e0` | **COPY** | `(ram, 0x1301810, 4)` | `(ram, 0x1301810, 4)` | Direct copy/assignment of a value |
| 34 | `0xcc03e0` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 35 | `0xcc03e0` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |