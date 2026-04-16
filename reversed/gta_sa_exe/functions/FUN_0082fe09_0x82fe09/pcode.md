# P-code Listing: `FUN_0082fe09`

> **Function:** `FUN_0082fe09` | **Entry:** `0x82fe09` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82fe0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x82fe10` | **CBRANCH** | `` | `(ram, 0x82fe66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82fe12` | **LOAD** | `(unique, 0x1000005b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x82fe12` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x82fe1a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| 5 | `0x82fe1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 6 | `0x82fe1a` | **CAST** | `(unique, 0x1000005f, 4)` | `(ram, 0x8e37bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82fe1c` | **CBRANCH** | `` | `(ram, 0x82fe2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82fe1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e378c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x82fe24` | **CBRANCH** | `` | `(ram, 0x82fe2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x82fe27` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x82fe27` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x82fe27` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x82fe27` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 14 | `0x82fe27` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82fe27` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 16 | `0x82fe27` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x82fe27` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 18 | `0x82fe27` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82fe27` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82fe2d` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x82fe2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x82fe2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x82fe36` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x82fe36` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| 25 | `0x82fe36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 26 | `0x82fe36` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x82fe39` | **CBRANCH** | `` | `(ram, 0x82fe4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82fe3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3790, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x82fe41` | **CBRANCH** | `` | `(ram, 0x82fe4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82fe44` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x82fe44` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x82fe44` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82fe44` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 34 | `0x82fe44` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82fe44` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 36 | `0x82fe44` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82fe44` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 38 | `0x82fe44` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82fe44` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x82fe4a` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x82fe4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x82fe4a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x82fe52` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x82fe52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4)` | Load value from memory address |
| 45 | `0x82fe52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 46 | `0x82fe52` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x82fe55` | **CBRANCH** | `` | `(ram, 0x82fe66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x82fe57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3794, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x82fe5d` | **CBRANCH** | `` | `(ram, 0x82fe66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x82fe60` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 51 | `0x82fe60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x82fe60` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x82fe60` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 54 | `0x82fe60` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82fe60` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 56 | `0x82fe60` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82fe60` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 58 | `0x82fe60` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82fe60` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x82fe67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x82fe67` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 62 | `0x82fe67` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 63 | `0x82fe67` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 64 | `0x82fe67` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |