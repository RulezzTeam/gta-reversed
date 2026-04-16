# P-code Listing: `FUN_011d1dc0`

> **Function:** `FUN_011d1dc0` | **Entry:** `0x11d1dc0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `__assert` | `0x12aa950` | — | [method.md](../assert_0x12aa950/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d1dca` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x11d1dcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x11d1dd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x11d1ddc` | **CBRANCH** | `` | `(ram, 0x11d1df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11d1dea` | **CALL** | `` | `(ram, 0x12aa950, 8), (unique, 0x10000063, 4), (unique, 0x...` | Direct function call |
| 5 | `0x11d1dea` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x1549e28, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x11d1dea` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x1549e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x11d1df2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11d1df9` | **BRANCH** | `` | `(ram, 0x11d1e04, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x11d1dfe` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x11d1e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x11d1e07` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x11d1e0a` | **CBRANCH** | `` | `(ram, 0x11d1e1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x11d1e12` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x11d1e16` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 15 | `0x11d1e16` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x11d1e16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 17 | `0x11d1e16` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 18 | `0x11d1e16` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x11d1e1c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x11d1e23` | **BRANCH** | `` | `(ram, 0x11d1e2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x11d1e28` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x11d1e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x11d1e31` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 24 | `0x11d1e33` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x11d1e36` | **CBRANCH** | `` | `(ram, 0x11d1e8b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x11d1e38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d18c, 8)` | Direct function call |
| | | | | | |
| 27 | `0x11d1e3f` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 28 | `0x11d1e45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d18c, 8)` | Direct function call |
| | | | | | |
| 29 | `0x11d1e4c` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 30 | `0x11d1e55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x11d1e58` | **CBRANCH** | `` | `(ram, 0x11d1e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x11d1e60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x11d1e60` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x11d1e60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x11d1e60` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 36 | `0x11d1e60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x11d1e73` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 38 | `0x11d1e73` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x11d1e73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x11d1e73` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x11d1e73` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x11d1e77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x11d1e77` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x6a00, 4)` | Integer addition |
| 44 | `0x11d1e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 45 | `0x11d1e77` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x11d1e77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x11d1e85` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 48 | `0x11d1e85` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 49 | `0x11d1e85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 50 | `0x11d1e85` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 51 | `0x11d1e85` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x11d1e8b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x11d1e92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |