# P-code Listing: `FUN_007da940`

> **Function:** `FUN_007da940` | **Entry:** `0x7da940` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7da940` | **COPY** | `(unique, 0x100000c5, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7da950` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7da950` | **INT_RIGHT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x7da950` | **CAST** | `(unique, 0x100000c9, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7da958` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7da966` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7da966` | **PIECE** | `(stack, 0x10, 2)` | `(register, 0x4, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 7 | `0x7da966` | **INT_RIGHT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000cd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7da966` | **CAST** | `(unique, 0x100000cd, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7da96a` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7da96a` | **PIECE** | `(stack, 0x10, 3)` | `(register, 0x8, 1), (stack, 0x10, 2)` | Concatenate two values into a larger one |
| 11 | `0x7da96a` | **INT_RIGHT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000d1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7da96a` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7da96e` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7da96e` | **PIECE** | `(stack, 0x10, 4)` | `(register, 0xc, 1), (stack, 0x10, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x7da972` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 16 | `0x7da972` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7da97f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 18 | `0x7da97f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7da985` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x7da985` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x7da98e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 22 | `0x7da98e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7da99a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7da99c` | **CBRANCH** | `` | `(ram, 0x7da9b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7da99e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7da9a0` | **CBRANCH** | `` | `(ram, 0x7da9b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7da9a5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 28 | `0x7da9a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7da9ad` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 30 | `0x7da9ad` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7da9b5` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 32 | `0x7da9b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x7da9b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7da9c7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7da9c7` | **INT_RIGHT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000d9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7da9c7` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7da9cb` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x7da9cb` | **PIECE** | `(stack, 0x10, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 39 | `0x7da9cb` | **INT_RIGHT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000dd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x7da9cb` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7da9d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7da9da` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7da9da` | **PIECE** | `(stack, 0x10, 3)` | `(register, 0x4, 1), (stack, 0x10, 2)` | Concatenate two values into a larger one |
| 44 | `0x7da9da` | **INT_RIGHT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000e1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7da9da` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7da9de` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7da9de` | **PIECE** | `(stack, 0x10, 4)` | `(register, 0x0, 1), (stack, 0x10, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0x7da9e2` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 49 | `0x7da9e2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7da9ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |