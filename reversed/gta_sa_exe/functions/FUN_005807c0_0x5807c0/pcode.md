# P-code Listing: `FUN_005807c0`

> **Function:** `FUN_005807c0` | **Entry:** `0x5807c0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5807c0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x5807c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000005, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5807c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5807c5` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5807cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5807cd` | **CBRANCH** | `` | `(ram, 0x5807dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5807cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x5807cf` | **PTRSUB** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5807cf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000001, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5807d6` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 10 | `0x5807d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5807d6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x5807d6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 13 | `0x5807d6` | **INT_RIGHT** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000015, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x5807d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| 15 | `0x5807d6` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5807dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x5807dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5807df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |