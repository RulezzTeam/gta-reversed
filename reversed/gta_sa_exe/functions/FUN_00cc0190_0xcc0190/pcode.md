# P-code Listing: `FUN_00cc0190`

> **Function:** `FUN_00cc0190` | **Entry:** `0xcc0190` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x130188c, 4)` | — | — | Yes |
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
| 0 | `0xcc0190` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc01a2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130188c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcc01a2` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc01a2` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc01a2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc01a2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc01ab` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 7 | `0xcc01ab` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc01ab` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcc01ab` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc01ab` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcc01b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0xcc01b8` | **CBRANCH** | `` | `(ram, 0xcc0248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc01c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0xcc01c2` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc01c2` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcc01c2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcc01c2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xcc01ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0xcc01cc` | **CBRANCH** | `` | `(ram, 0xcc0248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcc01f0` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0xcc01f0` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcc01f0` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcc01f0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcc01f0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0xcc01f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0xcc01fc` | **CBRANCH** | `` | `(ram, 0xcc0248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0xcc0235` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0x13018ac, 4), (const, 0x1f8, 4)` | Integer addition |
| 28 | `0xcc0235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0xcc0235` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xcc023b` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0xcc023b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0xcc023b` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc023b` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcc023b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcc023b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcc023b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0xcc0241` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0xcc0241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0xcc0241` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcc0241` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcc0241` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcc0241` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcc0241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0xcc0248` | **MULTIEQUAL** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (ram, 0x130188c, 4), (ram, 0x130188c...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0xcc0248` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0xcc0248` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0xcc0248` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0xcc024c` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 49 | `0xcc024c` | **INDIRECT** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcc024c` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcc024c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcc024c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0xcc0253` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 54 | `0xcc0253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0xcc0253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0xcc025c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 57 | `0xcc025c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 58 | `0xcc025c` | **COPY** | `(ram, 0x130188c, 4)` | `(ram, 0x130188c, 4)` | Direct copy/assignment of a value |
| 59 | `0xcc025c` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |
| 60 | `0xcc025c` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 61 | `0xcc025c` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |