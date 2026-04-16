# P-code Listing: `FUN_0049cd50`

> **Function:** `FUN_0049cd50` | **Entry:** `0x49cd50` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732380` | `0x732380` | — | [method.md](../FUN_00732380_0x732380/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cd54` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x49cd54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x49cd54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x49cd57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x49cd59` | **CBRANCH** | `` | `(ram, 0x49cd87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49cd59` | **COPY** | `(unique, 0x10000045, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x49cd60` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x49cd63` | **CBRANCH** | `` | `(ram, 0x49cd75, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 8 | `0x49cd63` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49cd65` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000031, 4), (const, 0x8, 4)` | Integer multiplication |
| 10 | `0x49cd65` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x49cd65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 12 | `0x49cd65` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xa9a8b8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x49cd65` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x49cd6c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000031, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x49cd6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x49cd6f` | **CBRANCH** | `` | `(ram, 0x49cd88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x49cd7e` | **CALL** | `` | `(ram, 0x732380, 8), (unique, 0x17200, 4), (ram, 0x4, 1)` | Direct function call |
| 18 | `0x49cd7e` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x49cd7e` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x49cd87` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x49cd87` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| 22 | `0x49cd87` | **MULTIEQUAL** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (ram, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x49cd87` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 24 | `0x49cd87` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x49cd88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 26 | `0x49cd88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x49cd88` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xa9a8c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x49cd8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x49cd8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x49cd8f` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x10000055, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x49cd8f` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x49cd8f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 33 | `0x49cd8f` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x49cd8f` | **INT_RIGHT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000051, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x49cd8f` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 36 | `0x49cd8f` | **CAST** | `(unique, 0x10000055, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x49cd96` | **CALL** | `` | `(ram, 0x732380, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 38 | `0x49cd96` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49cd96` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x49cd9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x49cd9f` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| 42 | `0x49cd9f` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |