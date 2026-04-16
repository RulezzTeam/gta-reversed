# P-code Listing: `FUN_00cbfaf0`

> **Function:** `FUN_00cbfaf0` | **Entry:** `0xcbfaf0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301880, 4)` | — | — | Yes |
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
| 0 | `0xcbfb0e` | **CALLIND** | `` | `(ram, 0x1301880, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 1 | `0xcbfb0e` | **INDIRECT** | `(ram, 0x1301880, 4)` | `(ram, 0x1301880, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbfb0e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbfb0e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbfb0e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcbfb17` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbfb17` | **INDIRECT** | `(ram, 0x1301880, 4)` | `(ram, 0x1301880, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbfb17` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbfb17` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbfb17` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0xcbfb24` | **CALL** | `` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 11 | `0xcbfb24` | **INDIRECT** | `(ram, 0x1301880, 4)` | `(ram, 0x1301880, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbfb24` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbfb24` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbfb24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcbfb4e` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 16 | `0xcbfb4e` | **INDIRECT** | `(ram, 0x1301880, 4)` | `(ram, 0x1301880, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbfb4e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbfb4e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbfb4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0xcbfb55` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 21 | `0xcbfb55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0xcbfb55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0xcbfb5e` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 24 | `0xcbfb5e` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0x14, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 25 | `0xcbfb5e` | **COPY** | `(ram, 0x1301880, 4)` | `(ram, 0x1301880, 4)` | Direct copy/assignment of a value |
| 26 | `0xcbfb5e` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 27 | `0xcbfb5e` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |