# P-code Listing: `FUN_0043f630`

> **Function:** `FUN_0043f630` | **Entry:** `0x43f630` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43f649` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x43f649` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x43f649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x43f64c` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x43f64c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x43f64c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x43f64f` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x43f64f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x43f64f` | **FLOAT_ADD** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9 | `0x43f64f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x43f652` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x43f659` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x43f660` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x43f669` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x43f669` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x43f669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x43f66e` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x43f66e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x43f66e` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19 | `0x43f66e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x43f671` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x43f682` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x43f689` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x43f692` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 24 | `0x43f692` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43f692` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000015, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43f692` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000041, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43f692` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x43f69e` | **INT_NOTEQUAL** | `(unique, 0x10000112, 1)` | `(register, 0x8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x43f69e` | **SUBPIECE** | `(register, 0x8, 2)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x43f6a1` | **CBRANCH** | `` | `(ram, 0x43f70a, 1), (unique, 0x10000112, 1)` | Conditional branch based on boolean condition |
| 31 | `0x43f6a1` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x43f6a1` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x43f6a1` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(stack, 0xfffffffffffffe60, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x43f6a1` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x43f6a1` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 36 | `0x43f6a1` | **COPY** | `(unique, 0x10000150, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x43f6a3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000117, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 38 | `0x43f6a4` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x43f6a4` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x43f6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x43f6a7` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x43f6a7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000012f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x43f6af` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 44 | `0x43f6af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x43f6af` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 46 | `0x43f6af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x43f6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x43f6b3` | **CBRANCH** | `` | `(ram, 0x43f705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x43f6b3` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x1000010e, 4)` | Direct copy/assignment of a value |
| 50 | `0x43f6b3` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x10000113, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x43f6b5` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x43f6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x43f6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x43f6b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x43f6ba` | **CBRANCH** | `` | `(ram, 0x43f6c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x43f6bc` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x43f6bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x43f6bf` | **BRANCH** | `` | `(ram, 0x43f6c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x43f6c1` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x43f6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x43f6c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x43f6c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x43f6c8` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x43f6ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x43f6ce` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x43f6ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x43f6d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x43f6d5` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x43f6d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x43f6da` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000ed, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x43f6de` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x43f6e0` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x43f6e4` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d1, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x43f6e6` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x43f6e8` | **FLOAT_SQRT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000095, 4)` | Floating-point square root |
| | | | | | |
| 76 | `0x43f6f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009d, 4), (unique, 0x10000113, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x43f6f9` | **CBRANCH** | `` | `(ram, 0x43f703, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x43f701` | **BRANCH** | `` | `(ram, 0x43f705, 1)` | Unconditional jump to target address |
| 79 | `0x43f701` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 80 | `0x43f701` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x43f70a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x43f713` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |