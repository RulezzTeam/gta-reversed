# P-code Listing: `FUN_00cbf6d0`

> **Function:** `FUN_00cbf6d0` | **Entry:** `0xcbf6d0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x130134c, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbf050` | `0xcbf050` | — | [method.md](../FUN_00cbf050_0xcbf050/method.md) | No |
| `FUN_00cbf2e0` | `0xcbf2e0` | — | [method.md](../FUN_00cbf2e0_0xcbf2e0/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbf6e6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130134c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 1 | `0xcbf6e6` | **INDIRECT** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbf6e6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf6e6` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf6e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcbf6ef` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbf6ef` | **INDIRECT** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbf6ef` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbf6ef` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbf6ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0xcbf6f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0xcbf6fc` | **CBRANCH** | `` | `(ram, 0xcbf734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcbf702` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0xcbf702` | **INDIRECT** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf702` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbf702` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbf702` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0xcbf70a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0xcbf70c` | **CBRANCH** | `` | `(ram, 0xcbf734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0xcbf72c` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0xcbf72c` | **INDIRECT** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbf72c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbf72c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbf72c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0xcbf734` | **MULTIEQUAL** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (ram, 0x130134c, 4), (ram, 0x130134c...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0xcbf734` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xcbf734` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xcbf734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0xcbf738` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 29 | `0xcbf738` | **INDIRECT** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbf738` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbf738` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbf738` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xcbf73f` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 34 | `0xcbf73f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0xcbf73f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0xcbf748` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 37 | `0xcbf748` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 38 | `0xcbf748` | **COPY** | `(ram, 0x130134c, 4)` | `(ram, 0x130134c, 4)` | Direct copy/assignment of a value |
| 39 | `0xcbf748` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 40 | `0xcbf748` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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