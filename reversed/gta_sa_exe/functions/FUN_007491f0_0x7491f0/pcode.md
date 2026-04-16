# P-code Listing: `FUN_007491f0`

> **Function:** `FUN_007491f0` | **Entry:** `0x7491f0` | **Total ops:** 205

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
| int | int | — |
| short | short | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7491f5` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x7491f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7491f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7491f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7491fa` | **CBRANCH** | `` | `(ram, 0x74932c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x749202` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 6 | `0x749202` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x749202` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x749208` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 9 | `0x749208` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x749208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74920c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x74920f` | **CBRANCH** | `` | `(ram, 0x7492bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x749215` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x749215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x749215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x749218` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x74921d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 18 | `0x74921d` | **CBRANCH** | `` | `(ram, 0x7492bb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x749223` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x749228` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x749228` | **CBRANCH** | `` | `(ram, 0x7492bb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x74922e` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 23 | `0x74922e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x74922e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x749238` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 26 | `0x749238` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x749238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x74923d` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 29 | `0x74923d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x74923d` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x74923d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x749240` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000106, 4)` | Integer addition |
| 33 | `0x749240` | **INT_MULT** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x74924c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x74924c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 36 | `0x74924c` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 37 | `0x74924c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x74924c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x749250` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 40 | `0x749250` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 41 | `0x749253` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x749253` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x749253` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 44 | `0x749253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x749256` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x749258` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x749258` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x749258` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 49 | `0x749258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x74925b` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 51 | `0x74925b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x74925b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x74925e` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x74925e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x74925e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x749261` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x749261` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x749261` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x749261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x749264` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 61 | `0x749264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x749264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x749267` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 64 | `0x749267` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x749267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x74926a` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x74926a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x74926a` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x74926a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x74926d` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 71 | `0x74926d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x74926d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x749270` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x749270` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x749270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x749273` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x749273` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x749273` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 79 | `0x749273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x749276` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 81 | `0x749276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x749276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x749279` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 84 | `0x749279` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x749279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x74927c` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x74927e` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 88 | `0x74927e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x74927e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x749281` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x749281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x749281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x749284` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x74928a` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 95 | `0x74928a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 96 | `0x74928a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x74928d` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x74928d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x74928d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x749290` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x749296` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 102 | `0x749296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x749296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x749299` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x749299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x749299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x74929c` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0x1000004e, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x74929e` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 109 | `0x74929e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x74929e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7492a5` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x7492a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7492a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7492a8` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0xa900, 4), (unique, 0x10000056, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x7492ac` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x7492ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 117 | `0x7492ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7492af` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 119 | `0x7492af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7492af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7492b2` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x7492b6` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 123 | `0x7492b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x7492b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7492b9` | **BRANCH** | `` | `(ram, 0x749316, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x7492bb` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 127 | `0x7492bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7492bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7492be` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x7492c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 131 | `0x7492c3` | **CBRANCH** | `` | `(ram, 0x7492f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7492c5` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x7492ca` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 134 | `0x7492ca` | **CBRANCH** | `` | `(ram, 0x7492f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7492d5` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 136 | `0x7492d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7492d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7492d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x7492d8` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x7100, 4), (unique, 0x1000010e, 4)` | Integer addition |
| 140 | `0x7492d8` | **INT_MULT** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| 141 | `0x7492d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7492dc` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 143 | `0x7492dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7492df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7492e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x7492e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7492e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7492e6` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 149 | `0x7492e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x7492e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7492e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7492e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7492ec` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 154 | `0x7492ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 155 | `0x7492ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7492ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7492ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7492f2` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 159 | `0x7492f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 160 | `0x7492f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7492f5` | **BRANCH** | `` | `(ram, 0x749316, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x7492f7` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 163 | `0x7492f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7492f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7492fa` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 166 | `0x7492fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7492fd` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x7492fd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x749300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x749302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 171 | `0x749304` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 172 | `0x749304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x749304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x749307` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x749307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x749307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x74930a` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 178 | `0x74930a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x74930a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x74930d` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 181 | `0x74930d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 182 | `0x74930d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x749310` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x749310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x749310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x749313` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 187 | `0x749313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 188 | `0x749313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x749316` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 190 | `0x749316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x749316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x74931a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x74931e` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 194 | `0x74931e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 195 | `0x74931e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x749321` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 197 | `0x749321` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x749321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x749324` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 200 | `0x749328` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 201 | `0x749328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 202 | `0x749328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x74932d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x74932d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |