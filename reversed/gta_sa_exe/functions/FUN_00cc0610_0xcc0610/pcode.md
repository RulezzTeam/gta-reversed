# P-code Listing: `FUN_00cc0610`

> **Function:** `FUN_00cc0610` | **Entry:** `0xcc0610` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301348, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `?` | `(ram, 0x15577be, 4)` | — | — | Yes |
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
| 0 | `0xcc0636` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301348, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 1 | `0xcc0636` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcc0636` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc0636` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc0636` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc0636` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000c9, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcc0636` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc0636` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcc063f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 9 | `0xcc063f` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc063f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcc063f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcc063f` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc063f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc063f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcc0648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0xcc064c` | **CBRANCH** | `` | `(ram, 0xcc06aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcc0652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x8, 4)` | Direct function call |
| 18 | `0xcc0652` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcc0652` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc0652` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc0652` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcc0652` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcc0652` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0xcc065a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0xcc065c` | **CBRANCH** | `` | `(ram, 0xcc06aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0xcc065e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577be, 4)` | Indirect (virtual/computed) function call |
| 27 | `0xcc065e` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcc065e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcc065e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcc065e` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcc065e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc065e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xcc0664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0xcc0667` | **CBRANCH** | `` | `(ram, 0xcc06aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0xcc0669` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0xcc066d` | **CBRANCH** | `` | `(ram, 0xcc06aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0xcc066f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577be, 4)` | Indirect (virtual/computed) function call |
| 38 | `0xcc066f` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcc066f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcc066f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcc066f` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcc066f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcc066f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0xcc0678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 45 | `0xcc0678` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0xcc067a` | **CBRANCH** | `` | `(ram, 0xcc06aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0xcc069f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0xcc06a2` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 49 | `0xcc06a2` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcc06a2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcc06a2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcc06a2` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcc06a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xcc06a2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0xcc06aa` | **MULTIEQUAL** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (ram, 0x1301348, 4), (ram, 0x1301348...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0xcc06aa` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0xcc06aa` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0xcc06aa` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4), (ram, 0x15577be...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0xcc06aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0xcc06aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0xcc06ae` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 62 | `0xcc06ae` | **INDIRECT** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcc06ae` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcc06ae` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcc06ae` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc06ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcc06ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0xcc06b5` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 69 | `0xcc06b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0xcc06b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0xcc06be` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 72 | `0xcc06be` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 73 | `0xcc06be` | **COPY** | `(ram, 0x1301348, 4)` | `(ram, 0x1301348, 4)` | Direct copy/assignment of a value |
| 74 | `0xcc06be` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 75 | `0xcc06be` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 76 | `0xcc06be` | **COPY** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |