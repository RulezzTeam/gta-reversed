# P-code Listing: `FUN_007d1cc0`

> **Function:** `FUN_007d1cc0` | **Entry:** `0x7d1cc0` | **Total ops:** 69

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
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1cc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1cc8` | **CBRANCH** | `` | `(ram, 0x7d1d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1cd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1cd4` | **CBRANCH** | `` | `(ram, 0x7d1d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1cda` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x7d1cda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7d1cda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x7d1cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d1cdf` | **CBRANCH** | `` | `(ram, 0x7d1cf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7d1ce7` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000005b, 4)` | Direct function call |
| 10 | `0x7d1ce7` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8df488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7d1cf1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x7d1cf8` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 13 | `0x7d1cff` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x7d1cff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7d1cff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7d1cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d1d03` | **INT_MULT** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7d1d07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x10000039, 4)` | Direct function call |
| | | | | | |
| 19 | `0x7d1d0c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x1a8, 4)` | Integer addition |
| 20 | `0x7d1d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x7d1d0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7d1d12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7d1d17` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x7d1d17` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7d1d17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7d1d1b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 27 | `0x7d1d1b` | **CBRANCH** | `` | `(ram, 0x7d1d3c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7d1d22` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4), (const, 0x1a8, 4)` | Integer addition |
| 29 | `0x7d1d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x7d1d22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7d1d22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7d1d28` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x7d1d28` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x7d1d28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x7d1d28` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7d1d2c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x7d1d2c` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 38 | `0x7d1d2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 39 | `0x7d1d2c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d1d32` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x7d1d32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7d1d32` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7d1d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d1d36` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7d1d39` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000007f, 4)` | Signed integer less-than (<) |
| 46 | `0x7d1d39` | **CBRANCH** | `` | `(ram, 0x7d1d22, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7d1d39` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7d1d3c` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4), (const, 0x1a8, 4)` | Integer addition |
| 49 | `0x7d1d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x7d1d3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7d1d42` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x7d1d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7d1d42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d1d45` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x8, 4), (const, 0x7c, 4)` | Integer addition |
| 55 | `0x7d1d45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x7d1d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7d1d48` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 58 | `0x7d1d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7d1d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d1d4e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x7d1d51` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x7d1d53` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x7d1d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 64 | `0x7d1d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d1d56` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 66 | `0x7d1d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 67 | `0x7d1d56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d1d5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |