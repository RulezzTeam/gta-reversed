# P-code Listing: `FUN_00678cd0`

> **Function:** `FUN_00678cd0` | **Entry:** `0x678cd0` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x678cd3` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 1 | `0x678cd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x678ce0` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 3 | `0x678ce3` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x678ce6` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 5 | `0x678ce8` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 6 | `0x678cea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000041, 4)` | Load value from memory address |
| 7 | `0x678cea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x678cea` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x678cef` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x678cf2` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 11 | `0x678cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x678cf4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x678cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x678cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x678cf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x678cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x678cfa` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 18 | `0x678d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x678d00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x678d00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x678d03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 22 | `0x678d03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x678d03` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x8704d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x678d09` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 25 | `0x678d0c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 26 | `0x678d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x678d0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x678d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x678d0e` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x678d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x678d11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x678d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x678d14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x678d14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x678d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x678d17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x678d17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x678d17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x678d17` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x678d1a` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x35, 4)` | Integer addition |
| 41 | `0x678d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x678d1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x678d1a` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x678d1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x678d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x678d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x678d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x678d25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 49 | `0x678d25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x678d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x678d28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f4, 4)` | Store value to memory address |
| 52 | `0x678d28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x678d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x678d2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x678d2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x678d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x678d2f` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x678d36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x678d36` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |