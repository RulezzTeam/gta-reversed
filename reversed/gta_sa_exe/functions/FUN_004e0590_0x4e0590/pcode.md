# P-code Listing: `FUN_004e0590`

> **Function:** `FUN_004e0590` | **Entry:** `0x4e0590` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389e0` | `0x5389e0` | — | [method.md](../FUN_005389e0_0x5389e0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_004dfba0` | `0x4dfba0` | — | [method.md](../FUN_004dfba0_0x4dfba0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| FILE * | FILE | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e059e` | **CALL** | `(unique, 0x10000105, 4)` | `(ram, 0x538900, 8), (unique, 0x100000ed, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x4e059e` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e059e` | **COPY** | `(unique, 0x100000ed, 4)` | `(const, 0x85f15c, 4)` | Direct copy/assignment of a value |
| 3 | `0x4e059e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4e05aa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000109, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x4e05aa` | **CBRANCH** | `` | `(ram, 0x4e05b1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e05aa` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e05ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4e05b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x4e05b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4e05c1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 11 | `0x4e05c1` | **CBRANCH** | `` | `(ram, 0x4e05d3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4e05c4` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x4e05cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e05d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x4e05d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4e05da` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| | | | | | |
| 17 | `0x4e05df` | **LOAD** | `(unique, 0x100000fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4e05df` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4e05df` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x4e05e2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x4e05e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 22 | `0x4e05f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4e05f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000010...` | Store value to memory address |
| 24 | `0x4e05f3` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e05f5` | **CBRANCH** | `` | `(ram, 0x4e05c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4e05f7` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x4e05fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 28 | `0x4e0605` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x4e0608` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4e060b` | **CBRANCH** | `` | `(ram, 0x4e062a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e060d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x4e0612` | **LOAD** | `(unique, 0x10000119, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x4e0612` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e0615` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x4e0615` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 36 | `0x4e062a` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 37 | `0x4e0634` | **CALL** | `` | `(ram, 0x4dfba0, 8)` | Direct function call |
| | | | | | |
| 38 | `0x4e0639` | **LOAD** | `(unique, 0x10000101, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4e0639` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4e0639` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x4e063c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x4e063e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x4e0644` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffed2c, 4)` | Integer addition |
| 44 | `0x4e0644` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 45 | `0x4e0644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 46 | `0x4e0644` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e064b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4e064d` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4), (const, 0xffffed30, 4)` | Integer addition |
| 49 | `0x4e064d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x4e064d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e0653` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 52 | `0x4e0658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x4e0658` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4e065b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 55 | `0x4e0665` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 56 | `0x4e0665` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4e0669` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4e066c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |