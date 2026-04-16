# P-code Listing: `FUN_0040ff20`

> **Function:** `FUN_0040ff20` | **Entry:** `0x40ff20` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053ce30` | `0x53ce30` | — | [method.md](../FUN_0053ce30_0x53ce30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40ff20` | **COPY** | `(unique, 0x100002be, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x40ff20` | **COPY** | `(unique, 0x100002c2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x40ff23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x40ff23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x40ff2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x40ff2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x40ff2e` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x40ff34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x40ff34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x40ff37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x40ff3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x40ff3b` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x40ff3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x40ff3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x40ff3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x40ff42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x40ff42` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x40ff42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x40ff45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x40ff4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 20 | `0x40ff4c` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x10000151, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x40ff51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x40ff51` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000161, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x40ff51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x40ff54` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x40ff58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x40ff58` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000101, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x40ff58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x40ff5b` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x40ff5d` | **FLOAT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| 30 | `0x40ff5d` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x40ff69` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000161, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x40ff6d` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000151, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x40ff6f` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000075, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x40ff73` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x40ff75` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x10000175, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x40ff79` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x40ff7b` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000004d, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x40ff8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53ce30, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 39 | `0x40ff8e` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000b9, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x40ff8e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x40ff8e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40ff8e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x40ff96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x40ff96` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x40ff98` | **CBRANCH** | `` | `(ram, 0x40ffa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x40ff9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x40ffaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 48 | `0x40ffaa` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100002ca, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 49 | `0x40ffaa` | **CAST** | `(unique, 0x100002ca, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x40ffb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x40ffb0` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100002ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x40ffb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x40ffb0` | **CAST** | `(unique, 0x100002ce, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x40ffb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x40ffb7` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100002d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x40ffb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x40ffb7` | **CAST** | `(unique, 0x100002d2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x40ffc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 59 | `0x40ffc0` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x40ffca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x40ffca` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 62 | `0x40ffca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x40ffd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x40ffd9` | **FLOAT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001ed, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 65 | `0x40ffd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x40ffdc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100001b5, 4)` | Store value to memory address |
| | | | | | |
| 67 | `0x40ffde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 68 | `0x40ffde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x40fff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x40fff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x40fff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 72 | `0x40fff4` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x100002d6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 73 | `0x40fff4` | **CAST** | `(unique, 0x100002d6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x40fffa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x40fffa` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0x100002da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 76 | `0x40fffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x40fffa` | **CAST** | `(unique, 0x100002da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x410001` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x410001` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x100002de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x410001` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x410001` | **CAST** | `(unique, 0x100002de, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x41000b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 83 | `0x41000b` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x410015` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x410015` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000229, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 86 | `0x410015` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x410024` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x410024` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 89 | `0x410024` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x410027` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000219, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x410029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 92 | `0x410029` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x410035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 94 | `0x410035` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x410038` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x410038` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 97 | `0x410038` | **INT_RIGHT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x410038` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x41003d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |