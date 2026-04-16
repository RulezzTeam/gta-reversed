# P-code Listing: `FUN_004d0cd0`

> **Function:** `FUN_004d0cd0` | **Entry:** `0x4d0cd0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4d0ce7` | **CBRANCH** | `` | `(ram, 0x4d0d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d0ce9` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4d0ce9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4d0ce9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x3, 1)` | Bitwise OR |
| 5 | `0x4d0ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 6 | `0x4d0ce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d0ced` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d0cef` | **CBRANCH** | `` | `(ram, 0x4d0d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d0cf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4d0cf4` | **CBRANCH** | `` | `(ram, 0x4d0cfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d0cf8` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 12 | `0x4d0cfb` | **BRANCH** | `` | `(ram, 0x4d0d20, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x4d0cff` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 14 | `0x4d0d03` | **BRANCH** | `` | `(ram, 0x4d0d21, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x4d0d05` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4d0d05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d0d05` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 18 | `0x4d0d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 19 | `0x4d0d05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d0d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4d0d0b` | **CBRANCH** | `` | `(ram, 0x4d0d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4d0d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4d0d10` | **CBRANCH** | `` | `(ram, 0x4d0d1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d0d15` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x4d0d18` | **BRANCH** | `` | `(ram, 0x4d0d21, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4d0d1d` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x4d0d21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 28 | `0x4d0d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4d0d29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x4d0d29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4d0d2b` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x4d0d2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x4d0d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d0d2e` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 35 | `0x4d0d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 36 | `0x4d0d2e` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x4d0d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d0d32` | **CBRANCH** | `` | `(ram, 0x4d0d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4d0d34` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x4d0d34` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4d0d34` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 42 | `0x4d0d34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 43 | `0x4d0d34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d0d3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |