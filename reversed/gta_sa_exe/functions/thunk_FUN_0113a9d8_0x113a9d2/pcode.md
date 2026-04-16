# P-code Listing: `thunk_FUN_0113a9d8`

> **Function:** `thunk_FUN_0113a9d8` | **Entry:** `0x113a9d2` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557622, 4)` | — | — | Yes |
| `FUN_012a5b00` | `0x12a5b00` | — | [method.md](../FUN_012a5b00_0x12a5b00/method.md) | No |
| `?` | `(ram, 0x141c67c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113a9d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c67c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113a9df` | **CBRANCH** | `` | `(ram, 0x113aa53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113a9fe` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x1000003b, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x113a9fe` | **INDIRECT** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x113a9fe` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x113a9fe` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113a9fe` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x15449ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x113aa04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x113aa06` | **CBRANCH** | `` | `(ram, 0x113aa53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x113aa20` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x15449bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x113aa2a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557622, 4), (unique, 0x10000043, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 11 | `0x113aa2a` | **INDIRECT** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113aa2a` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113aa2a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113aa2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x113aa2a` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x15449bc, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x113aa2a` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x15449c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x113aa31` | **CALL** | `(unique, 0x10000047, 4)` | `(ram, 0x12a5b00, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 18 | `0x113aa31` | **INDIRECT** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x113aa31` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113aa31` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113aa31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x113aa4a` | **BRANCH** | `` | `(ram, 0x113aa53, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x113aa53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c67c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x113aa53` | **MULTIEQUAL** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4), (ram, 0x141c67c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x113aa53` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x113aa53` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x113aa5a` | **CBRANCH** | `` | `(ram, 0x113aa7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x113aa74` | **CALLIND** | `` | `(ram, 0x141c67c, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x113aa74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 30 | `0x113aa74` | **INDIRECT** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x113aa74` | **COPY** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4)` | Direct copy/assignment of a value |
| 32 | `0x113aa74` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113aa74` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 34 | `0x113aa74` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113aa74` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x113aa82` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x113aa82` | **COPY** | `(ram, 0x141c67c, 4)` | `(ram, 0x141c67c, 4)` | Direct copy/assignment of a value |
| 38 | `0x113aa82` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 39 | `0x113aa82` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |