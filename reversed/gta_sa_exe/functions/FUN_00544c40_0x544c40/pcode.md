# P-code Listing: `FUN_00544c40`

> **Function:** `FUN_00544c40` | **Entry:** `0x544c40` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0072ddd0` | `0x72ddd0` | — | [method.md](../FUN_0072ddd0_0x72ddd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544c44` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x544c44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x544c44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x544c52` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x544c55` | **CBRANCH** | `` | `(ram, 0x544ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x544c57` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x544c57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x544c57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x544c5a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x544c5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x544c5e` | **CBRANCH** | `` | `(ram, 0x544ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x544c6c` | **CALL** | `(unique, 0x1000010a, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 12 | `0x544c6c` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x544c6c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x544c73` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 15 | `0x544c73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x544c73` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 17 | `0x544c73` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 18 | `0x544c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x544c76` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 20 | `0x544c76` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 21 | `0x544c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 22 | `0x544c76` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x544c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x544c7b` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 25 | `0x544c7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x544c7b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 27 | `0x544c7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 28 | `0x544c7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x544c7e` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 30 | `0x544c7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 31 | `0x544c7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 32 | `0x544c7e` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x544c7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x544c83` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 35 | `0x544c83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x544c83` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 37 | `0x544c83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 38 | `0x544c83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x544c86` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 40 | `0x544c86` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 41 | `0x544c86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 42 | `0x544c86` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x544c86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x544c8b` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 45 | `0x544c8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x544c8b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x544c8b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 48 | `0x544c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x544c8e` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 50 | `0x544c8e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 51 | `0x544c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 52 | `0x544c8e` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x544c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x544c93` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 55 | `0x544c93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x544c93` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 57 | `0x544c93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 58 | `0x544c93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x544c96` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 60 | `0x544c96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 61 | `0x544c96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 62 | `0x544c96` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x544c96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x544c99` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 65 | `0x544c99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x544c99` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 67 | `0x544c99` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 68 | `0x544c99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x544c9c` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 70 | `0x544c9c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 71 | `0x544c9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 72 | `0x544c9c` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x544c9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x544ca1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x544ca1` | **COPY** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x544ccd` | **CALL** | `` | `(ram, 0x72ddd0, 8)` | Direct function call |
| 77 | `0x544ccd` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x544d0e` | **CALL** | `(unique, 0x10000144, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 79 | `0x544d0e` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x544d0e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000144, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x544d15` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 82 | `0x544d15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x544d15` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 84 | `0x544d15` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 85 | `0x544d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x544d18` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 87 | `0x544d18` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 88 | `0x544d18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 89 | `0x544d18` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x544d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x544d1d` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 92 | `0x544d1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x544d1d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 94 | `0x544d1d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 95 | `0x544d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x544d20` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 97 | `0x544d20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 98 | `0x544d20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 99 | `0x544d20` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x544d20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x544d23` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 102 | `0x544d23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x544d23` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 104 | `0x544d23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 105 | `0x544d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x544d26` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 107 | `0x544d26` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 108 | `0x544d26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 109 | `0x544d26` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x544d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x544d29` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 112 | `0x544d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x544d29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x544d2c` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x544d32` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 116 | `0x544d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 117 | `0x544d32` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x544d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x544d35` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 120 | `0x544d35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x544d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x544d38` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x544d3e` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 124 | `0x544d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 125 | `0x544d3e` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x544d3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x544d41` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 128 | `0x544d41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x544d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x544d44` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x544d4a` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 132 | `0x544d4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x544d4a` | **INDIRECT** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x544d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x544d4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x544d4f` | **COPY** | `(ram, 0x8d34a8, 4)` | `(ram, 0x8d34a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |