# P-code Listing: `FUN_00583530`

> **Function:** `FUN_00583530` | **Entry:** `0x583530` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583537` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x583539` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x58353f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x58353f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x583546` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x583552` | **FLOAT_DIV** | `(unique, 0x10000010, 4)` | `(const, 0x3f800000, 4), (ram, 0xba8314, 4)` | Floating-point division |
| | | | | | |
| 6 | `0x58355a` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x583560` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x58356c` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(ram, 0xba830c, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x583574` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(ram, 0xba8308, 4), (unique, 0x1000000c, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x583578` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x58357a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000034, 4)` | Store value to memory address |
| 12 | `0x58357a` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58357a` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58357a` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58357a` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58357a` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x583582` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(ram, 0xba8308, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x58358a` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(ram, 0xba830c, 4), (unique, 0x1000000c, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x58358e` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000024, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x583590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x583590` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x583590` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x583590` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x583590` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x583590` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x583590` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x583598` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x583598` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 29 | `0x583598` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 30 | `0x583598` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 31 | `0x583598` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 32 | `0x583598` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |