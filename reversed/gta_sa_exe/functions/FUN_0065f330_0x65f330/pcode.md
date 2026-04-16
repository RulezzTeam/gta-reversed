# P-code Listing: `FUN_0065f330`

> **Function:** `FUN_0065f330` | **Entry:** `0x65f330` | **Total ops:** 42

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f336` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x65f336` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65f336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65f339` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point equality comparison |
| | | | | | |
| 4 | `0x65f342` | **CBRANCH** | `` | `(ram, 0x65f370, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x65f344` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x65f344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x65f344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x65f347` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| | | | | | |
| 9 | `0x65f350` | **CBRANCH** | `` | `(ram, 0x65f370, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x65f352` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x65f352` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x65f352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x65f355` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| | | | | | |
| 14 | `0x65f35e` | **CBRANCH** | `` | `(ram, 0x65f370, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x65f360` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x65f360` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x65f360` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x65f363` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 19 | `0x65f36e` | **CBRANCH** | `` | `(ram, 0x65f397, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x65f374` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x65f374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 22 | `0x65f374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x65f37b` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x65f37b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 25 | `0x65f37b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x65f382` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x65f382` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 28 | `0x65f382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x65f385` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 30 | `0x65f385` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x65f385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x65f388` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0x65f38b` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 34 | `0x65f38e` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x65f38e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 36 | `0x65f38e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x65f391` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x65f391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 39 | `0x65f391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x65f394` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x65f399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |