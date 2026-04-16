# P-code Listing: `FUN_0062f520`

> **Function:** `FUN_0062f520` | **Entry:** `0x62f520` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f526` | **CALL** | `` | `(ram, 0x62f370, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x62f526` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x62f526` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x62f52b` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 4 | `0x62f52b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x62f52b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x62f531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x62f533` | **CBRANCH** | `` | `(ram, 0x62f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x62f535` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 9 | `0x62f535` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x62f535` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x62f535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x62f539` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd674, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x62f540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x62f542` | **CBRANCH** | `` | `(ram, 0x62f54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x62f544` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x62f54b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x62f54d` | **CBRANCH** | `` | `(ram, 0x62f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x62f54f` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x62f54f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x62f54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x62f552` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x62f552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x62f552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x62f55b` | **CALL** | `(unique, 0x10000061, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 25 | `0x62f55b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x62f55b` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x62f55b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000061, 10)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x62f560` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x62f569` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 30 | `0x62f569` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x62f569` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x62f569` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x62f571` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 34 | `0x62f571` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 35 | `0x62f571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 36 | `0x62f571` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x62f571` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x62f571` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x62f577` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x62f57a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x62f57a` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 42 | `0x62f57a` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x62f57d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x62f57d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 45 | `0x62f57d` | **INT_RIGHT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000055, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x62f57d` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x62f580` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x62f580` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 49 | `0x62f580` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |