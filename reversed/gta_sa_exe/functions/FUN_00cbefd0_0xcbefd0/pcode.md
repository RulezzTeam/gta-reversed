# P-code Listing: `FUN_00cbefd0`

> **Function:** `FUN_00cbefd0` | **Entry:** `0xcbefd0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301818, 4)` | — | — | Yes |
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
| 0 | `0xcbefd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcbefe2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301818, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcbefe2` | **INDIRECT** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbefe2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbefe2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcbefeb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbefeb` | **INDIRECT** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbefeb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbefeb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcbeff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0xcbeff8` | **CBRANCH** | `` | `(ram, 0xcbf030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcbeffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0xcbeffe` | **INDIRECT** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbeffe` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbeffe` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcbf006` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0xcbf008` | **CBRANCH** | `` | `(ram, 0xcbf030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcbf028` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0xcbf028` | **INDIRECT** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbf028` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbf028` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xcbf030` | **MULTIEQUAL** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (ram, 0x1301818, 4), (ram, 0x1301818...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0xcbf030` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0xcbf030` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xcbf034` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0xcbf034` | **INDIRECT** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbf034` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbf034` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcbf03b` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 29 | `0xcbf03b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0xcbf03b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcbf044` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 32 | `0xcbf044` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 33 | `0xcbf044` | **COPY** | `(ram, 0x1301818, 4)` | `(ram, 0x1301818, 4)` | Direct copy/assignment of a value |
| 34 | `0xcbf044` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 35 | `0xcbf044` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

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