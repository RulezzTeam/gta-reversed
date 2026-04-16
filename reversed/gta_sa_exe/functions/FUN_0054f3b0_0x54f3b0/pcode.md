# P-code Listing: `FUN_0054f3b0`

> **Function:** `FUN_0054f3b0` | **Entry:** `0x54f3b0` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f3b3` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x54f3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54f3b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x54f3b6` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4 | `0x54f3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x54f3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x54f3b9` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x54f3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x54f3b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x54f3c0` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 10 | `0x54f3c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x54f3c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54f3cb` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x54f3cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x54f3cb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 15 | `0x54f3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x54f3cf` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 17 | `0x54f3d5` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x54f3d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x54f3d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 20 | `0x54f3d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x54f3d8` | **CALLOTHER** | `(unique, 0x1000002c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x54f3d8` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000002c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54f3da` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x54f3da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x54f3dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x54f3dd` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x54f3e3` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x54f3e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 29 | `0x54f3e3` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x54f3e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x54f3ea` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x54f3ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 33 | `0x54f3ea` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x54f3ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x54f3ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 36 | `0x54f3f5` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x54f3f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 38 | `0x54f3f5` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x54f3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x54f3fa` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x54f3fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x54f3fa` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x54f3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x54f3fd` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 45 | `0x54f3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x54f3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x54f400` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 48 | `0x54f400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x54f400` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54f400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x54f403` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 52 | `0x54f403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x54f403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x54f406` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 55 | `0x54f406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x54f406` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x54f406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x54f409` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 59 | `0x54f409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x54f409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x54f40c` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 62 | `0x54f40c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x54f40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x54f40f` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 65 | `0x54f40f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x54f40f` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x54f40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x54f418` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x54f418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb74428, 4)` | Store value to memory address |
| 70 | `0x54f418` | **INDIRECT** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54f418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x54f421` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(ram, 0xb74428, 4), (const, 0x4c, 4)` | Integer addition |
| 73 | `0x54f421` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x54f421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x54f424` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 76 | `0x54f424` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 77 | `0x54f424` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xb743d8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x54f424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x54f42b` | **COPY** | `(ram, 0xb74428, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x54f434` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x54f434` | **COPY** | `(ram, 0xb74428, 4)` | `(ram, 0xb74428, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |