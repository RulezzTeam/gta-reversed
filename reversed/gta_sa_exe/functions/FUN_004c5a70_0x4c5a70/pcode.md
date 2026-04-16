# P-code Listing: `FUN_004c5a70`

> **Function:** `FUN_004c5a70` | **Entry:** `0x4c5a70` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5a75` | **LOAD** | `(unique, 0x1000002d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x4c5a75` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c5a75` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001d, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c5a75` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c5a7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4c5a7e` | **CBRANCH** | `` | `(ram, 0x4c5a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c5a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4c5a82` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x4c5a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4c5a82` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x4c5a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c5a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4c5a87` | **CBRANCH** | `` | `(ram, 0x4c5a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4c5a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x4c5a89` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c5a89` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4c5a90` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 17 | `0x4c5a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4c5a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 19 | `0x4c5a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c5a94` | **CBRANCH** | `` | `(ram, 0x4c5a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4c5a96` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4c5a99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4c5a9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c5a9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |