# P-code Listing: `FUN_00691320`

> **Function:** `FUN_00691320` | **Entry:** `0x691320` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69132f` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x69132f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x69132f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x691336` | **CALL** | `(unique, 0x1000007e, 4)` | `(ram, 0x681810, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x691336` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x69133d` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x69133d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x69133d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x69133d` | **INT_RIGHT** | `(unique, 0x10000073, 4)` | `(unique, 0x10000086, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x69133d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| 10 | `0x69133d` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x691342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x691344` | **CBRANCH** | `` | `(ram, 0x69137b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x691346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x691348` | **CBRANCH** | `` | `(ram, 0x691358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x69134a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x691351` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x691351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x691351` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 19 | `0x691351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x691354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x691354` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x691356` | **CBRANCH** | `` | `(ram, 0x691391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x691358` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x691358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x691358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x69135b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x691363` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x691363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x691363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x691366` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x691366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x691366` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x691366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x69136e` | **CALL** | `` | `(ram, 0x681b60, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x69136e` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69136e` | **COPY** | `(unique, 0x10000077, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x691373` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x10000077, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x691375` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x691378` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x69137b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x69137d` | **CBRANCH** | `` | `(ram, 0x691373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x69137f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x691386` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x691386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x691386` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 46 | `0x691386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x69138b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x69138e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x691393` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x691396` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |