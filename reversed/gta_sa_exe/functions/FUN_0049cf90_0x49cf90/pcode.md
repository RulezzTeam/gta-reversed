# P-code Listing: `FUN_0049cf90`

> **Function:** `FUN_0049cf90` | **Entry:** `0x49cf90` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007323a0` | `0x7323a0` | — | [method.md](../FUN_007323a0_0x7323a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cf94` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x49cf94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x49cf94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x49cf97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x49cf99` | **CBRANCH** | `` | `(ram, 0x49cfa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49cf99` | **COPY** | `(unique, 0x10000026, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x49cf9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7323a0, 8)` | Direct function call |
| 7 | `0x49cf9f` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 8 | `0x49cf9f` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x49cf9f` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| 10 | `0x49cf9f` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x49cf9f` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x49cfa9` | **INT_EQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x49cfab` | **CBRANCH** | `` | `(ram, 0x49cfc0, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 14 | `0x49cfab` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000026, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x49cfb0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000001c, 4), (const, 0x8, 4)` | Integer multiplication |
| 16 | `0x49cfb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x49cfb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 18 | `0x49cfb0` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0xa9a8b8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x49cfb0` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x49cfb7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x49cfb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x49cfba` | **CBRANCH** | `` | `(ram, 0x49cfc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x49cfc2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x49cfc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x49cfc5` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| 26 | `0x49cfc5` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x49cfc6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 28 | `0x49cfc6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x49cfc6` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0xa9a8c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x49cfcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x49cfcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x49cfcd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x49cfcd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 34 | `0x49cfcd` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x49cfcd` | **INT_RIGHT** | `(unique, 0x10000022, 4)` | `(unique, 0x10000032, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x49cfcd` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x49cfd0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x49cfd0` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| 39 | `0x49cfd0` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |