# P-code Listing: `FUN_006f5f80`

> **Function:** `FUN_006f5f80` | **Entry:** `0x6f5f80` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| short * | short | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5f86` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x6f5f86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6f5f86` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x6f5f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6f5f89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6f5f8b` | **CBRANCH** | `` | `(ram, 0x6f5f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f5f8d` | **LOAD** | `(unique, 0x10000087, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6f5f8d` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 8 | `0x6f5f8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f5f8d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000087, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x6f5f94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 11 | `0x6f5f95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x6f5f95` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x6f5f98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6f5f98` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6f5f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6f5f9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6f5f9c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6f5f9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6f5fa6` | **INT2FLOAT** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x6f5fb2` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000021, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6f5fc4` | **INT2FLOAT** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 22 | `0x6f5fcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x6f5fd1` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000041, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6f5fd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x6f5fdc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x6f5fe9` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 27 | `0x6f5fee` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000061, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6f5ff4` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x6f5ffe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 30 | `0x6f5ffe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f5ffe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000001d, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f5ffe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000003d, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f5ffe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000059, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f5ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6f6006` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x6f6008` | **CBRANCH** | `` | `(ram, 0x6f601a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6f600a` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6f600e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (stack, 0xfff...` | Store value to memory address |
| 39 | `0x6f600e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f600e` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6f6011` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (const, 0x9, 4)` | Integer addition |
| 42 | `0x6f6011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x6f6011` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x6f6011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6f6019` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 46 | `0x6f601a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6f6020` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |