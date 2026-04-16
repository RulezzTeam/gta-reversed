# P-code Listing: `FUN_00cbf750`

> **Function:** `FUN_00cbf750` | **Entry:** `0xcbf750` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301890, 4)` | — | — | Yes |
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
| 0 | `0xcbf750` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcbf762` | **CALLIND** | `` | `(ram, 0x1301890, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcbf762` | **INDIRECT** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf762` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf762` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbf762` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbf76b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 7 | `0xcbf76b` | **INDIRECT** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbf76b` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbf76b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbf76b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcbf778` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0xcbf778` | **INDIRECT** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbf778` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf778` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbf778` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xcbf780` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0xcbf782` | **CBRANCH** | `` | `(ram, 0xcbf7cd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcbf7be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0xcbf7c2` | **CBRANCH** | `` | `(ram, 0xcbf7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcbf7c7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0xcbf7c7` | **INDIRECT** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbf7c7` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbf7c7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbf7c7` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0xcbf7cd` | **MULTIEQUAL** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (ram, 0x1301890, 4), (ram, 0x1301890...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xcbf7cd` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xcbf7cd` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0xcbf7cd` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0xcbf7d1` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 30 | `0xcbf7d1` | **INDIRECT** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbf7d1` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbf7d1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcbf7d1` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0xcbf7d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0xcbf7d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0xcbf7e1` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 37 | `0xcbf7e1` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 38 | `0xcbf7e1` | **COPY** | `(ram, 0x1301890, 4)` | `(ram, 0x1301890, 4)` | Direct copy/assignment of a value |
| 39 | `0xcbf7e1` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |
| 40 | `0xcbf7e1` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 41 | `0xcbf7e1` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |