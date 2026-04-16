# P-code Listing: `thunk_FUN_0113ab78`

> **Function:** `thunk_FUN_0113ab78` | **Entry:** `0x113ab72` | **Total ops:** 40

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
| `?` | `(ram, 0x141c698, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113ab78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c698, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113ab7f` | **CBRANCH** | `` | `(ram, 0x113abf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113ab9e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x1000003b, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x113ab9e` | **INDIRECT** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x113ab9e` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x113ab9e` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113ab9e` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x1544b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x113aba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x113aba6` | **CBRANCH** | `` | `(ram, 0x113abf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x113abc0` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x1544b10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x113abca` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557622, 4), (unique, 0x10000043, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 11 | `0x113abca` | **INDIRECT** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113abca` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113abca` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113abca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x113abca` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x1544b10, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x113abca` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x1544b1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x113abd1` | **CALL** | `(unique, 0x10000047, 4)` | `(ram, 0x12a5b00, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 18 | `0x113abd1` | **INDIRECT** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x113abd1` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113abd1` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113abd1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x113abea` | **BRANCH** | `` | `(ram, 0x113abf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x113abf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c698, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x113abf3` | **MULTIEQUAL** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4), (ram, 0x141c698, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x113abf3` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x113abf3` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x113abfa` | **CBRANCH** | `` | `(ram, 0x113ac1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x113ac14` | **CALLIND** | `` | `(ram, 0x141c698, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x113ac14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 30 | `0x113ac14` | **INDIRECT** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x113ac14` | **COPY** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4)` | Direct copy/assignment of a value |
| 32 | `0x113ac14` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113ac14` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 34 | `0x113ac14` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113ac14` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x113ac22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x113ac22` | **COPY** | `(ram, 0x141c698, 4)` | `(ram, 0x141c698, 4)` | Direct copy/assignment of a value |
| 38 | `0x113ac22` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 39 | `0x113ac22` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |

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