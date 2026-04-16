# P-code Listing: `FUN_004ebf60`

> **Function:** `FUN_004ebf60` | **Entry:** `0x4ebf60` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8f00` | `0x4d8f00` | — | [method.md](../FUN_004d8f00_0x4d8f00/method.md) | No |
| `FUN_004d88d0` | `0x4d88d0` | — | [method.md](../FUN_004d88d0_0x4d88d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ebf64` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x4ebf67` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ebf69` | **CBRANCH** | `` | `(ram, 0x4ebfce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4ebf6c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x4ebf6f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x4ebf72` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 6 | `0x4ebf74` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 7 | `0x4ebf74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4ebf74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4ebf7a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x4ebf7d` | **CBRANCH** | `` | `(ram, 0x4ebfce, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4ebf7f` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 12 | `0x4ebf7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4ebf7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ebf85` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x4ebf87` | **CBRANCH** | `` | `(ram, 0x4ebfb2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4ebf89` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4ebf89` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x4ebf89` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 19 | `0x4ebf89` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000045, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x4ebf89` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ebf8f` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 22 | `0x4ebf8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4ebf8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4ebf96` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 25 | `0x4ebf9c` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 26 | `0x4ebf9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4ebf9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4ebfaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f00, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| | | | | | |
| 29 | `0x4ebfaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x4ebfb2` | **INT_ZEXT** | `(register, 0x8, 2)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4ebfb2` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x4ebfb2` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| 33 | `0x4ebfb2` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x1000003d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x4ebfb2` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4ebfb8` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 36 | `0x4ebfb8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x4ebfb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4ebfc4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4ebfc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d88d0, 8), (unique, 0x17100, 2), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 40 | `0x4ebfce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x4ebfce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |