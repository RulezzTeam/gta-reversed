# P-code Listing: `FUN_00724d40`

> **Function:** `FUN_00724d40` | **Entry:** `0x724d40` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00410ce0` | `0x410ce0` | — | [method.md](../FUN_00410ce0_0x410ce0/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| undefined2 | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724d47` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x724d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x724d4a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3 | `0x724d4a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x724d4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x724d4a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x724d4f` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 7 | `0x724d4f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x724d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x724d4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x724d56` | **CBRANCH** | `` | `(ram, 0x724d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x724d5b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 12 | `0x724d5b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x724d5b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x724d5b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x724d60` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x86, 4)` | Integer addition |
| 16 | `0x724d60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x724d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x724d60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x724d67` | **CBRANCH** | `` | `(ram, 0x724dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x724d6d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x724d6d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x724d6d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x724d71` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 24 | `0x724d71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x724d71` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x724d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x724d78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x724d78` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x724d7c` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000066, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x724d80` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x724d82` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000005e, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x724d84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004e, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x724d93` | **CBRANCH** | `` | `(ram, 0x724dfd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x724d98` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x410ce0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 35 | `0x724d98` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x724d98` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x724d98` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x724da0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x724da2` | **CBRANCH** | `` | `(ram, 0x724dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x724da4` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 41 | `0x724da4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x724da4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x724da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x724da9` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x724db1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x724db7` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 47 | `0x724db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x724db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x724dbf` | **CALL** | `(unique, 0x100000dd, 10)` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 50 | `0x724dbf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x724dbf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x724dbf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x724dbf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x724dc4` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x724dcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x724dcd` | **CBRANCH** | `` | `(ram, 0x724dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x724dcf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 58 | `0x724dd3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 59 | `0x724dd3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x724dd9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x724ddb` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 62 | `0x724ddb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 63 | `0x724ddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 64 | `0x724ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x724de2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x724de2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x724de2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x724de2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x724dea` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 70 | `0x724dea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 71 | `0x724dea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x724df1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x724df1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x724df1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x724df1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x724df6` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x86, 4)` | Integer addition |
| 77 | `0x724df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 78 | `0x724df6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x724dff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x724dff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |