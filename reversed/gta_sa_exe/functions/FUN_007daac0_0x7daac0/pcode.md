# P-code Listing: `FUN_007daac0`

> **Function:** `FUN_007daac0` | **Entry:** `0x7daac0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1[8] | undefined1[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7daaca` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7daace` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7daad4` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 3 | `0x7daad4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7daad4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7daad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7daadf` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x7daae1` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7daae6` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7daae6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7daaed` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7daaf2` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7daaf7` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7daafc` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7dab01` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7dab06` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7400, 4),...` | Direct function call |
| 16 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7dab06` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7dab06` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7dab0b` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 25 | `0x7dab0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7dab0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7dab14` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x7dab16` | **CBRANCH** | `` | `(ram, 0x7dab21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7dab18` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 30 | `0x7dab18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7dab18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7dab1b` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x7dab1e` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 34 | `0x7dab1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x7dab1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7dab25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |