# P-code Listing: `FUN_007db350`

> **Function:** `FUN_007db350` | **Entry:** `0x7db350` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db350` | **COPY** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7db350` | **COPY** | `(unique, 0x100000ea, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7db35d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x7db35d` | **CBRANCH** | `` | `(ram, 0x7db36d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7db365` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000c6, 4)` | Direct function call |
| 5 | `0x7db365` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7db365` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7db365` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x8dfdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7db36d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x7db37d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7db383` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7db383` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7db383` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0x9, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x7db387` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7db38c` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e6, 4), (unique, 0x7...` | Direct function call |
| 15 | `0x7db38c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7db38c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7db399` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e6, 4), (unique, 0x1...` | Direct function call |
| 18 | `0x7db399` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7db399` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7db399` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x883164, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7db39f` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100000e6, 4)` | Direct function call |
| 22 | `0x7db39f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7db39f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7db3ac` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000e6, 4), (unique, 0x1...` | Direct function call |
| 25 | `0x7db3ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7db3ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7db3ac` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x883164, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7db3b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7db3b9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000e6, 4), (unique, 0x7...` | Direct function call |
| 30 | `0x7db3b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7db3b9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7db3be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7db3c6` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e6, 4), (unique, 0x7...` | Direct function call |
| 34 | `0x7db3c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7db3c6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x7db3cb` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000e6, 4), (const, 0x110, 4)` | Integer addition |
| 37 | `0x7db3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7db3cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7db3de` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7db3de` | **INT_RIGHT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000f2, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7db3de` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7db3e2` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7db3e2` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 44 | `0x7db3e2` | **INT_RIGHT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000f6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7db3e2` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7db3e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7db3f3` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7db3f3` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 49 | `0x7db3f3` | **INT_RIGHT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000fa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7db3f3` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7db3f7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x7db3f7` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 53 | `0x7db3fb` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e6, 4), (unique, 0x7...` | Direct function call |
| 54 | `0x7db3fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7db3fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7db405` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |