# P-code Listing: `FUN_00cbf320`

> **Function:** `FUN_00cbf320` | **Entry:** `0xcbf320` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301870, 4)` | — | — | Yes |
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
| 0 | `0xcbf320` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcbf332` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301870, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcbf332` | **INDIRECT** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf332` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf332` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcbf33b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbf33b` | **INDIRECT** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbf33b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbf33b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcbf344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0xcbf348` | **CBRANCH** | `` | `(ram, 0xcbf380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcbf34e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0xcbf34e` | **INDIRECT** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbf34e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf34e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0xcbf356` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0xcbf358` | **CBRANCH** | `` | `(ram, 0xcbf380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcbf378` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0xcbf378` | **INDIRECT** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbf378` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbf378` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xcbf380` | **MULTIEQUAL** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (ram, 0x1301870, 4), (ram, 0x1301870...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0xcbf380` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0xcbf380` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xcbf384` | **CALLIND** | `` | `(ram, 0x1557656, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0xcbf384` | **INDIRECT** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbf384` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbf384` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcbf38b` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 29 | `0xcbf38b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0xcbf38b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcbf394` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 32 | `0xcbf394` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 33 | `0xcbf394` | **COPY** | `(ram, 0x1301870, 4)` | `(ram, 0x1301870, 4)` | Direct copy/assignment of a value |
| 34 | `0xcbf394` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 35 | `0xcbf394` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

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