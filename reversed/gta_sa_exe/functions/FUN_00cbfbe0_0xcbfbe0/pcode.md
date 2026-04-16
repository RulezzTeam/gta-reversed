# P-code Listing: `FUN_00cbfbe0`

> **Function:** `FUN_00cbfbe0` | **Entry:** `0xcbfbe0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301860, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfbe0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcbfbf2` | **CALLIND** | `` | `(ram, 0x1301860, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcbfbf2` | **INDIRECT** | `(ram, 0x1301860, 4)` | `(ram, 0x1301860, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbfbf2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbfbf2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcbfbfb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbfbfb` | **INDIRECT** | `(ram, 0x1301860, 4)` | `(ram, 0x1301860, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbfbfb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbfbfb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcbfc08` | **CALL** | `` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0xcbfc08` | **INDIRECT** | `(ram, 0x1301860, 4)` | `(ram, 0x1301860, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbfc08` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbfc08` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0xcbfc32` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 14 | `0xcbfc32` | **INDIRECT** | `(ram, 0x1301860, 4)` | `(ram, 0x1301860, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbfc32` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbfc32` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0xcbfc39` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 18 | `0xcbfc39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0xcbfc39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcbfc42` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 21 | `0xcbfc42` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 22 | `0xcbfc42` | **COPY** | `(ram, 0x1301860, 4)` | `(ram, 0x1301860, 4)` | Direct copy/assignment of a value |
| 23 | `0xcbfc42` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 24 | `0xcbfc42` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |