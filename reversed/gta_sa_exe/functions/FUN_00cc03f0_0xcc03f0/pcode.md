# P-code Listing: `FUN_00cc03f0`

> **Function:** `FUN_00cc03f0` | **Entry:** `0xcc03f0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301874, 4)` | — | — | Yes |
| `FUN_00cc4240` | `0xcc4240` | — | [method.md](../FUN_00cc4240_0xcc4240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc03f8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc0402` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301874, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcc0402` | **INDIRECT** | `(ram, 0x1301874, 4)` | `(ram, 0x1301874, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0xcc040e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0xcc0414` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0xcc0416` | **CBRANCH** | `` | `(ram, 0xcc0439, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc0420` | **CALL** | `` | `(ram, 0xcc4240, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 7 | `0xcc0420` | **INDIRECT** | `(ram, 0x1301874, 4)` | `(ram, 0x1301874, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0xcc043f` | **MULTIEQUAL** | `(ram, 0x1301874, 4)` | `(ram, 0x1301874, 4), (ram, 0x1301874, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xcc0440` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 10 | `0xcc0440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0xcc0440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xcc0449` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 13 | `0xcc0449` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 14 | `0xcc0449` | **COPY** | `(ram, 0x1301874, 4)` | `(ram, 0x1301874, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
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