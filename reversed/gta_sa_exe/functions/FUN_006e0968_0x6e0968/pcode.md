# P-code Listing: `FUN_006e0968`

> **Function:** `FUN_006e0968` | **Entry:** `0x6e0968` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0968` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x6e0968` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6e0968` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xb73569, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6e096e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6e0970` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6e0979` | **CBRANCH** | `` | `(ram, 0x6e09c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e097b` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 7 | `0x6e097d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6e097d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6e097d` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xb73569, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6e0983` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6e0985` | **CBRANCH** | `` | `(ram, 0x6e09f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e0987` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x6e098d` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 14 | `0x6e098f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6e098f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x6e098f` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb73569, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6e0995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6e0997` | **CBRANCH** | `` | `(ram, 0x6e09f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6e0999` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x18, 4), (const, 0x42d, 4)` | Integer addition |
| 20 | `0x6e0999` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6e0999` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6e099f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 23 | `0x6e099f` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e09a1` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x18, 4), (const, 0x514, 4)` | Integer addition |
| 25 | `0x6e09a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6e09a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e09ab` | **CBRANCH** | `` | `(ram, 0x6e09ba, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6e09ad` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x6e09b0` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x18, 4), (const, 0x42d, 4)` | Integer addition |
| 30 | `0x6e09b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 31 | `0x6e09b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6e09b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x6e09ba` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 34 | `0x6e09bd` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4), (const, 0x42d, 4)` | Integer addition |
| 35 | `0x6e09bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 36 | `0x6e09bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6e09c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x6e09c7` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 39 | `0x6e09c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6e09c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6e09c9` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb73569, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x6e09cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x6e09d1` | **CBRANCH** | `` | `(ram, 0x6e09f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6e09d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 45 | `0x6e09dc` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 46 | `0x6e09de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6e09de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x6e09de` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb73569, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x6e09e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x6e09e6` | **CBRANCH** | `` | `(ram, 0x6e09f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6e09e9` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x18, 4), (const, 0x514, 4)` | Integer addition |
| 52 | `0x6e09e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 53 | `0x6e09e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e09f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x6e09f8` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x18, 4), (const, 0x514, 4)` | Integer addition |
| 56 | `0x6e09f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x6e09f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e0a03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |