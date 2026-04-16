# P-code Listing: `FUN_005df340`

> **Function:** `FUN_005df340` | **Entry:** `0x5df340` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df343` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| 1 | `0x5df343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5df343` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5df349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5df34b` | **CBRANCH** | `` | `(ram, 0x5df3ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5df351` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x4f8, 4)` | Integer addition |
| 6 | `0x5df351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5df351` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5df357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5df359` | **CBRANCH** | `` | `(ram, 0x5df3ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5df363` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5df365` | **CBRANCH** | `` | `(ram, 0x5df389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5df36d` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x508, 4)` | Integer addition |
| 13 | `0x5df36d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8d1370, 2)` | Store value to memory address |
| 14 | `0x5df36d` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5df36d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5df37c` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(stack, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5df37c` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(ram, 0x8d1370, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5df37c` | **INT_SDIV** | `(unique, 0x77400, 8)` | `(unique, 0x10000078, 8), (unique, 0x76d00, 8)` | Signed integer division |
| 19 | `0x5df37c` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x77000, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5df380` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x50a, 4)` | Integer addition |
| 21 | `0x5df380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 22 | `0x5df380` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x5df380` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5df380` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5df387` | **BRANCH** | `` | `(ram, 0x5df3aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5df390` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x504, 4)` | Integer addition |
| 27 | `0x5df390` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8d1370, 2)` | Store value to memory address |
| 28 | `0x5df390` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5df390` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5df39f` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(stack, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x5df39f` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(ram, 0x8d1370, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5df39f` | **INT_SDIV** | `(unique, 0x77400, 8)` | `(unique, 0x10000068, 8), (unique, 0x76d00, 8)` | Signed integer division |
| 33 | `0x5df39f` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x77000, 8)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5df3a3` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x506, 4)` | Integer addition |
| 35 | `0x5df3a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 36 | `0x5df3a3` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x5df3a3` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5df3a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5df3aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 40 | `0x5df3aa` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5df3aa` | **MULTIEQUAL** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (ram, 0x8d1370, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5df3af` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x4f8, 4)` | Integer addition |
| 43 | `0x5df3af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x5df3af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5df3b9` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 46 | `0x5df3c0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5df3c3` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000032, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x5df3c9` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x44340000, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x5df3cf` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x5df3de` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (register, 0x8, 4), (unique, 0x100000...` | Direct function call |
| 51 | `0x5df3de` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5df3de` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5df3e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5df3e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x5df3e9` | **COPY** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5df3ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5df3ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x5df3ef` | **COPY** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SDIV** | Signed integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |