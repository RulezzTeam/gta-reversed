# P-code Listing: `FUN_006b6d40`

> **Function:** `FUN_006b6d40` | **Entry:** `0x6b6d40` | **Total ops:** 290

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6d46` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 1 | `0x6b6d46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6b6d46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6b6d4c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x6b6d57` | **CBRANCH** | `` | `(ram, 0x6b6d74, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6b6d59` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x683, 4)` | Integer addition |
| 6 | `0x6b6d59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6b6d59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6b6d66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 9 | `0x6b6d66` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b6d66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6b6d6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6b6d6e` | **CBRANCH** | `` | `(ram, 0x6b6dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6b6d74` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 14 | `0x6b6d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6b6d74` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6b6d74` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6b6d74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6b6d7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x6b6d85` | **CBRANCH** | `` | `(ram, 0x6b6d9e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6b6d87` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x6af, 4)` | Integer addition |
| 21 | `0x6b6d87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6b6d87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6b6d94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 24 | `0x6b6d94` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b6d94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6b6d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6b6d9c` | **CBRANCH** | `` | `(ram, 0x6b6dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6b6d9e` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 29 | `0x6b6d9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6b6d9e` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6b6d9e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6b6d9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6b6da4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x6b6daf` | **CBRANCH** | `` | `(ram, 0x6b6dc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6b6db1` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4), (const, 0x6db, 4)` | Integer addition |
| 36 | `0x6b6db1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6b6db1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6b6dbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 39 | `0x6b6dbe` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6b6dbe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6b6dc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6b6dc6` | **CBRANCH** | `` | `(ram, 0x6b6dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6b6dc8` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 44 | `0x6b6dc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6b6dc8` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6b6dc8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6b6dc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6b6dce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x6b6dd9` | **CBRANCH** | `` | `(ram, 0x6b6f2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6b6ddf` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x707, 4)` | Integer addition |
| 51 | `0x6b6ddf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6b6ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6b6dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 54 | `0x6b6dec` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b6dec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x6b6df1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6b6df4` | **CBRANCH** | `` | `(ram, 0x6b6f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6b6dfa` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x6b6dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6b6dfa` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6b6dfa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6b6dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6b6dfd` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 64 | `0x6b6dfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6b6dfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6b6e00` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 67 | `0x6b6e00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6b6e00` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x6b6e00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6b6e03` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 71 | `0x6b6e03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6b6e03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6b6e06` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 74 | `0x6b6e06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6b6e06` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 76 | `0x6b6e06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6b6e09` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x100000da, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x6b6e0b` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x6b6e0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6b6e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6b6e0e` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 82 | `0x6b6e0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x6b6e0e` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x6b6e0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6b6e11` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000ce, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x6b6e15` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 87 | `0x6b6e15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6b6e15` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x6b6e15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6b6e1e` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 91 | `0x6b6e1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6b6e1e` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 93 | `0x6b6e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6b6e25` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 95 | `0x6b6e25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6b6e25` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 97 | `0x6b6e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6b6e2c` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 99 | `0x6b6e2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6b6e2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6b6e2f` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(unique, 0xa900, 4), (unique, 0x100000c6, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6b6e33` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 103 | `0x6b6e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6b6e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6b6e36` | **FLOAT_SUB** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ba, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x6b6e3a` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 107 | `0x6b6e3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6b6e3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6b6e3d` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ae, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x6b6e45` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 111 | `0x6b6e45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6b6e45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6b6e53` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x6b6e56` | **CBRANCH** | `` | `(ram, 0x6b6ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6b6e5c` | **FLOAT_MULT** | `(unique, 0x10000315, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x6b6e62` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e5, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x6b6e64` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x100002e9, 4), (unique, 0x10000315, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x6b6e68` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000275, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x6b6e6a` | **FLOAT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000301, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x6b6e7c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000305, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| | | | | | |
| 121 | `0x6b6e7f` | **CBRANCH** | `` | `(ram, 0x6b6e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x6b6e85` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 123 | `0x6b6e85` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x6b6e85` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 125 | `0x6b6e85` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b6e85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x6b6e88` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x6b6e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x6b6e88` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6b6e88` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6b6e88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6b6e8f` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 133 | `0x6b6e8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6b6e8f` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 135 | `0x6b6e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6b6e94` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x6b6e94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x6b6e94` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002e5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x6b6e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6b6e97` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x6b6e9b` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 142 | `0x6b6e9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6b6e9b` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 144 | `0x6b6e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6b6e9e` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x1000027d, 4), (unique, 0x100002cd, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x6b6ea2` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 147 | `0x6b6ea2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6b6ea2` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 149 | `0x6b6ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6b6eab` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x6b6eab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6b6eab` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x6b6eab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6b6eb2` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 155 | `0x6b6eb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6b6eb2` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 157 | `0x6b6eb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6b6eb7` | **FLOAT_SUB** | `(unique, 0x10000281, 4)` | `(unique, 0x10000275, 4), (unique, 0x100002ad, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x6b6ebf` | **FLOAT_SUB** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002b1, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x6b6ec9` | **FLOAT_SUB** | `(unique, 0x100002b9, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100002b5, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x6b6ed1` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6b6ed1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6b6ed1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100002b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6b6ed1` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000281, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6b6ed1` | **MULTIEQUAL** | `(unique, 0x100002f1, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002ed, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x6b6eda` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 167 | `0x6b6eda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x6b6eda` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 169 | `0x6b6eda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6b6ee2` | **FLOAT_MULT** | `(unique, 0x10000291, 4)` | `(unique, 0x10000299, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x6b6ee8` | **FLOAT_NEG** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000291, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 172 | `0x6b6eee` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000285, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6b6efa` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x6b6f0f` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x6b6f20` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000289, 4), (unique, 0x1...` | Direct function call |
| 176 | `0x6b6f20` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6b6f20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x6b6f29` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x6b6f29` | **COPY** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4)` | Direct copy/assignment of a value |
| 180 | `0x6b6f29` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x6b6f2c` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 182 | `0x6b6f2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x6b6f2c` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6b6f2c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6b6f2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6b6f34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x6b6f3f` | **CBRANCH** | `` | `(ram, 0x6b6f49, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6b6f41` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x683, 4)` | Integer addition |
| 189 | `0x6b6f41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x6b6f41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 191 | `0x6b6f41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6b6f47` | **CBRANCH** | `` | `(ram, 0x6b6fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6b6f49` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x714, 4)` | Integer addition |
| 194 | `0x6b6f49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x6b6f49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6b6f4f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 197 | `0x6b6f5a` | **CBRANCH** | `` | `(ram, 0x6b6f64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6b6f5c` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x6af, 4)` | Integer addition |
| 199 | `0x6b6f5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x6b6f5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 201 | `0x6b6f5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6b6f62` | **CBRANCH** | `` | `(ram, 0x6b6fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x6b6f64` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 204 | `0x6b6f64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x6b6f64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6b6f6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 207 | `0x6b6f75` | **CBRANCH** | `` | `(ram, 0x6b6f7f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x6b6f77` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x6db, 4)` | Integer addition |
| 209 | `0x6b6f77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x6b6f77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 211 | `0x6b6f77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6b6f7d` | **CBRANCH** | `` | `(ram, 0x6b6fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6b6f7f` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 214 | `0x6b6f7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6b6f7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6b6f85` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 217 | `0x6b6f90` | **CBRANCH** | `` | `(ram, 0x6b703d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6b6f96` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x707, 4)` | Integer addition |
| 219 | `0x6b6f96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x6b6f96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 221 | `0x6b6f96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6b6f9c` | **CBRANCH** | `` | `(ram, 0x6b703d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6b6fa2` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 224 | `0x6b6fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6b6fa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6b6fa5` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 227 | `0x6b6fa5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6b6fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6b6fa8` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 230 | `0x6b6fa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6b6fa8` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 232 | `0x6b6fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6b6fae` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 234 | `0x6b6fae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6b6fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6b6fb1` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 237 | `0x6b6fb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x6b6fb1` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 239 | `0x6b6fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6b6fb4` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x100001de, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x6b6fb6` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 242 | `0x6b6fb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x6b6fb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6b6fb9` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 245 | `0x6b6fb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6b6fb9` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 247 | `0x6b6fb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6b6fbc` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x100001d2, 4), (unique, 0x1000014a, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x6b6fc0` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 250 | `0x6b6fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6b6fc0` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 252 | `0x6b6fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6b6fc5` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 254 | `0x6b6fc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x6b6fc5` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 256 | `0x6b6fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6b6fce` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 258 | `0x6b6fce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6b6fce` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 260 | `0x6b6fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6b6fd7` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 262 | `0x6b6fd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6b6fd7` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0xa900, 4), (unique, 0x1000018e, 4)` | Floating-point subtraction |
| 264 | `0x6b6fd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6b6fda` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 266 | `0x6b6fda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6b6fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6b6fdd` | **FLOAT_SUB** | `(unique, 0x100001f6, 4)` | `(unique, 0xa900, 4), (unique, 0x10000182, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x6b6fe1` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 270 | `0x6b6fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6b6fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6b6fe4` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0x10000176, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x6b6ff2` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 274 | `0x6b6ff2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x6b6ff2` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 276 | `0x6b6ff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6b6ff8` | **FLOAT_MULT** | `(unique, 0x10000340, 4)` | `(unique, 0x1000033c, 4), (ram, 0x8d34ac, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x6b6ffe` | **FLOAT_NEG** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 279 | `0x6b7006` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001a6, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x6b7014` | **FLOAT_MULT** | `(unique, 0x10000216, 4)` | `(unique, 0x100001f6, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6b7024` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x6b7038` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100001c2, 4), (unique, 0x1...` | Direct function call |
| 283 | `0x6b7038` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6b7038` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x6b703d` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6b703d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x6b7041` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 288 | `0x6b7041` | **COPY** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4)` | Direct copy/assignment of a value |
| 289 | `0x6b7041` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |