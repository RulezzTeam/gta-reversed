# P-code Listing: `FUN_006d6480`

> **Function:** `FUN_006d6480` | **Entry:** `0x6d6480` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d0cf0` | `0x6d0cf0` | — | [method.md](../FUN_006d0cf0_0x6d0cf0/method.md) | No |
| `FUN_006d3db0` | `0x6d3db0` | — | [method.md](../FUN_006d3db0_0x6d3db0/method.md) | No |
| `FUN_006fc7a0` | `0x6fc7a0` | — | [method.md](../FUN_006fc7a0_0x6fc7a0/method.md) | No |
| `FUN_005447b0` | `0x5447b0` | — | [method.md](../FUN_005447b0_0x5447b0/method.md) | No |
| `FUN_004c9800` | `0x4c9800` | — | [method.md](../FUN_004c9800_0x4c9800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6484` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 1 | `0x6d6484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d6484` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6d6484` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d648b` | **CBRANCH** | `` | `(ram, 0x6d6492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d648d` | **CALL** | `` | `(ram, 0x6d0cf0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x6d6494` | **CALL** | `` | `(ram, 0x6d3db0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x6d6499` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x6d6499` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d6499` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6d6499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6d649d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x6d649d` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d649d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6d64a4` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 15 | `0x6d64a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6d64a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6d64a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6d64a9` | **CBRANCH** | `` | `(ram, 0x6d64b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6d64ad` | **CALL** | `` | `(ram, 0x6fc7a0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x6d64b2` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 21 | `0x6d64b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6d64b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d64b8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x6d64bf` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 25 | `0x6d64bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 26 | `0x6d64bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6d64c5` | **CALL** | `(unique, 0x1000005f, 10)` | `(ram, 0x5447b0, 8), (const, 0x0, 4)` | Direct function call |
| 28 | `0x6d64c5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000005f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6d64ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 30 | `0x6d64ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6d64db` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x6d64e4` | **CALL** | `` | `(ram, 0x4c9800, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 33 | `0x6d64eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |