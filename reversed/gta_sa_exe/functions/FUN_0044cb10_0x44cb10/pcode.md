# P-code Listing: `FUN_0044cb10`

> **Function:** `FUN_0044cb10` | **Entry:** `0x44cb10` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44cb14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x44cb16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x44cb18` | **CBRANCH** | `` | `(ram, 0x44cbb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x44cb31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4 | `0x44cb31` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x44cb36` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (unique, 0x17200, 4)` | Integer addition |
| 6 | `0x44cb36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x44cb36` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x44cb36` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| 9 | `0x44cb36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x44cb45` | **INT_SDIV** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Signed integer division |
| | | | | | |
| 11 | `0x44cb4f` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x39, 4)` | Integer addition |
| 12 | `0x44cb4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x44cb4f` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x44cb4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x44cb52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x44cb54` | **CBRANCH** | `` | `(ram, 0x44cbab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x44cb56` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x44cb58` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x44cb58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 20 | `0x44cb58` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x44cb58` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x44cb58` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| 23 | `0x44cb58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x44cb5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x44cb60` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (unique, 0x17200, 4)` | Integer addition |
| 26 | `0x44cb60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x44cb60` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x44cb60` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 29 | `0x44cb60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x44cb66` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x44cb68` | **CBRANCH** | `` | `(ram, 0x44cb86, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x44cb6b` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0x17200, 4)` | Integer addition |
| 33 | `0x44cb6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x44cb6b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x44cb6b` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x44cb6b` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 37 | `0x44cb6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x44cb76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x44cb76` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x44cb7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x44cb7c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x44cb7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x44cb7c` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x44cb80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x44cb80` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x44cb80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x44cb80` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x44cb85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x44cb85` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x44cb86` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x44cb86` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | Unsigned integer less-than (<) |
| 52 | `0x44cb86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x44cb86` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| 54 | `0x44cb86` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x44cb89` | **CBRANCH** | `` | `(ram, 0x44cbb3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x44cb90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x44cb92` | **CBRANCH** | `` | `(ram, 0x44cbb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x44cba2` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x21, 4), (const, 0x0, 4), (c...` | Direct function call |
| 59 | `0x44cba2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x44cbaa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x44cbaa` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x44cbab` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 63 | `0x44cbad` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x44cbad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 65 | `0x44cbad` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x44cbad` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x44cbad` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| 68 | `0x44cbad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x44cbb4` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x44cbb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x44cbb6` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |