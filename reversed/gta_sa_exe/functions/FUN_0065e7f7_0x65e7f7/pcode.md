# P-code Listing: `FUN_0065e7f7`

> **Function:** `FUN_0065e7f7` | **Entry:** `0x65e7f7` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e7fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x65e7fd` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x65e7fd` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 3 | `0x65e7fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x65e803` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 5 | `0x65e803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x65e803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x65e809` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x65e809` | **INT_AND** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x65e80c` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 10 | `0x65e80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x65e80c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x65e812` | **CBRANCH** | `` | `(ram, 0x65e844, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x65e814` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x65e816` | **CBRANCH** | `` | `(ram, 0x65e844, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x65e818` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x65e818` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x65e818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x65e81b` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x65e81b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x65e81b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x65e81e` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x65e81e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x65e81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x65e823` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x65e827` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x65e829` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x65e82d` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x65e82f` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000049, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x65e83d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d23d70b, 4), (unique, 0x10000035, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x65e842` | **CBRANCH** | `` | `(ram, 0x65e84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x65e844` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| | | | | | |
| 32 | `0x65e849` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x65e84b` | **CBRANCH** | `` | `(ram, 0x65e850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x65e84d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x65e84d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x65e84f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x65e84f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x65e850` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x65e852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |