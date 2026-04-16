# P-code Listing: `FUN_006a4af0`

> **Function:** `FUN_006a4af0` | **Entry:** `0x6a4af0` | **Total ops:** 327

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
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4af6` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 1 | `0x6a4af6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6a4af6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6a4afc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x6a4b07` | **CBRANCH** | `` | `(ram, 0x6a4b24, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6a4b09` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (const, 0x747, 4)` | Integer addition |
| 6 | `0x6a4b09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6a4b09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6a4b16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 9 | `0x6a4b16` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a4b16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a4b16` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6a4b1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x6a4b1e` | **CBRANCH** | `` | `(ram, 0x6a4baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6a4b24` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 15 | `0x6a4b24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x6a4b24` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6a4b24` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6a4b24` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6a4b24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6a4b2a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x6a4b35` | **CBRANCH** | `` | `(ram, 0x6a4b4e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6a4b37` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0x773, 4)` | Integer addition |
| 23 | `0x6a4b37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6a4b37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6a4b44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 26 | `0x6a4b44` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6a4b44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6a4b44` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6a4b49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6a4b4c` | **CBRANCH** | `` | `(ram, 0x6a4baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6a4b4e` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x7dc, 4)` | Integer addition |
| 32 | `0x6a4b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6a4b4e` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6a4b4e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6a4b4e` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6a4b4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6a4b54` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x6a4b5f` | **CBRANCH** | `` | `(ram, 0x6a4b78, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6a4b61` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0x79f, 4)` | Integer addition |
| 40 | `0x6a4b61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6a4b61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6a4b6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 43 | `0x6a4b6e` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a4b6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a4b6e` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6a4b73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6a4b76` | **CBRANCH** | `` | `(ram, 0x6a4baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6a4b78` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(register, 0x4, 4), (const, 0x7e0, 4)` | Integer addition |
| 49 | `0x6a4b78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x6a4b78` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6a4b78` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6a4b78` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6a4b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6a4b7e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x6a4b89` | **CBRANCH** | `` | `(ram, 0x6a4d88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6a4b8f` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0x7cb, 4)` | Integer addition |
| 57 | `0x6a4b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x6a4b8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6a4b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 60 | `0x6a4b9c` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6a4b9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a4b9c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x6a4ba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x6a4ba4` | **CBRANCH** | `` | `(ram, 0x6a4d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6a4baa` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 66 | `0x6a4baa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6a4baa` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6a4baa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a4baa` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6a4baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6a4bae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x6a4bb2` | **CBRANCH** | `` | `(ram, 0x6a4d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6a4bb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x6a4bbc` | **CBRANCH** | `` | `(ram, 0x6a4d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6a4bc2` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x6a4bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6a4bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a4bc5` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 79 | `0x6a4bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6a4bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6a4bc8` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 82 | `0x6a4bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x6a4bc8` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x6a4bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6a4bcb` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 86 | `0x6a4bcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6a4bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6a4bce` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 89 | `0x6a4bce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6a4bce` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x6a4bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6a4bd1` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000007e, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x6a4bd3` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 94 | `0x6a4bd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6a4bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6a4bd6` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x6a4bd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6a4bd6` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 99 | `0x6a4bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6a4bd9` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x6a4bdd` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 102 | `0x6a4bdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6a4bdd` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000092, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x6a4bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6a4be2` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 106 | `0x6a4be2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6a4be2` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x10000092, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 108 | `0x6a4be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6a4beb` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 110 | `0x6a4beb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x6a4beb` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000092, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 112 | `0x6a4beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6a4bf2` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 114 | `0x6a4bf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6a4bf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6a4bf5` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ca, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6a4bfd` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 118 | `0x6a4bfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6a4bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6a4c00` | **FLOAT_SUB** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4), (unique, 0x100000be, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x6a4c08` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 122 | `0x6a4c08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6a4c08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6a4c0b` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x6a4c13` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d4, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x6a4c1b` | **FLOAT_MULT** | `(unique, 0x10000394, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x6a4c1f` | **FLOAT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x10000394, 4), (unique, 0x100002d8, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x6a4c25` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x6a4c29` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000388, 4), (unique, 0x100002dc, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x6a4c3d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e0, 4), (const, 0x3db851ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 131 | `0x6a4c40` | **CBRANCH** | `` | `(ram, 0x6a4cd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6a4c46` | **FLOAT_SQRT** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4)` | Floating-point square root |
| | | | | | |
| 133 | `0x6a4c4c` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(unique, 0x100000e6, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x6a4c56` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x10000112, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x6a4c60` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x100002d4, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x6a4c70` | **FLOAT_DIV** | `(unique, 0x100002f4, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002e4, 4)` | Floating-point division |
| | | | | | |
| 137 | `0x6a4c76` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x100002f4, 4), (unique, 0x10000378, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x6a4c84` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000122, 4), (unique, 0x100002f4, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x6a4c9a` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000146, 4), (unique, 0x100002f4, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6a4ca6` | **FLOAT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e4, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x6a4cac` | **FLOAT_SUB** | `(unique, 0x100002fc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002f8, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x6a4cbc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002fc, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x6a4cbf` | **CBRANCH** | `` | `(ram, 0x6a4cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6a4cc3` | **COPY** | `(unique, 0x1000036c, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6a4cc9` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6a4cc9` | **FLOAT_MULT** | `(unique, 0x10000308, 4)` | `(unique, 0x10000300, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x6a4ccf` | **BRANCH** | `` | `(ram, 0x6a4ce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x6a4cd1` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 149 | `0x6a4cd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x6a4cd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6a4cd9` | **COPY** | `(unique, 0x10000364, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x6a4cdf` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 153 | `0x6a4ce1` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 154 | `0x6a4ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 155 | `0x6a4ce1` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a4ce1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a4ce1` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a4ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6a4ce7` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 160 | `0x6a4ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x6a4ce7` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6a4ce7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6a4ce7` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6a4ce7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000374, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6a4ce7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6a4ce7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000152, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6a4ce7` | **MULTIEQUAL** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000364, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6a4ce7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6a4ced` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 170 | `0x6a4ced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x6a4cf2` | **CBRANCH** | `` | `(ram, 0x6a4cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6a4cf4` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x1000030c, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6a4cfa` | **BRANCH** | `` | `(ram, 0x6a4d09, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x6a4cfc` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 175 | `0x6a4cfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x6a4d01` | **CBRANCH** | `` | `(ram, 0x6a4d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6a4d03` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0x1000030c, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x6a4d09` | **MULTIEQUAL** | `(unique, 0x10000310, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000030c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x6a4d17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 180 | `0x6a4d1a` | **CBRANCH** | `` | `(ram, 0x6a4d2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6a4d22` | **FLOAT_SUB** | `(unique, 0x10000358, 4)` | `(const, 0x3f99999a, 4), (ram, 0xc81308, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x6a4d28` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000310, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x6a4d2a` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x6a4d33` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 185 | `0x6a4d33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x6a4d33` | **FLOAT_MULT** | `(unique, 0x1000034c, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 187 | `0x6a4d33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6a4d3b` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x6a4d3d` | **FLOAT_NEG** | `(unique, 0x10000330, 4)` | `(unique, 0x1000032c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 190 | `0x6a4d43` | **FLOAT_MULT** | `(unique, 0x10000334, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000330, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6a4d53` | **FLOAT_MULT** | `(unique, 0x10000338, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000330, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x6a4d61` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000330, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x6a4d75` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000334, 4), (unique, 0x1...` | Direct function call |
| 194 | `0x6a4d75` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6a4d75` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a4d75` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x6a4d7e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 198 | `0x6a4d7e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 199 | `0x6a4d7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x6a4d7e` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a4d7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6a4d7e` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x6a4d85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x6a4d85` | **COPY** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4)` | Direct copy/assignment of a value |
| 205 | `0x6a4d85` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 206 | `0x6a4d85` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x6a4d88` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 208 | `0x6a4d88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x6a4d88` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6a4d88` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6a4d88` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6a4d88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6a4d90` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x6a4d9b` | **CBRANCH** | `` | `(ram, 0x6a4da5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x6a4d9d` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x4, 4), (const, 0x747, 4)` | Integer addition |
| 216 | `0x6a4d9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x6a4d9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 218 | `0x6a4d9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6a4da3` | **CBRANCH** | `` | `(ram, 0x6a4dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x6a4da5` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 221 | `0x6a4da5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x6a4da5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6a4dab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 224 | `0x6a4db6` | **CBRANCH** | `` | `(ram, 0x6a4dc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6a4db8` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x4, 4), (const, 0x773, 4)` | Integer addition |
| 226 | `0x6a4db8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x6a4db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 228 | `0x6a4db8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6a4dbe` | **CBRANCH** | `` | `(ram, 0x6a4dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x6a4dc0` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x4, 4), (const, 0x7dc, 4)` | Integer addition |
| 231 | `0x6a4dc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x6a4dc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6a4dc6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 234 | `0x6a4dd1` | **CBRANCH** | `` | `(ram, 0x6a4ddb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6a4dd3` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(register, 0x4, 4), (const, 0x79f, 4)` | Integer addition |
| 236 | `0x6a4dd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x6a4dd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 238 | `0x6a4dd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6a4dd9` | **CBRANCH** | `` | `(ram, 0x6a4dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6a4ddb` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x4, 4), (const, 0x7e0, 4)` | Integer addition |
| 241 | `0x6a4ddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x6a4ddb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6a4de1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 244 | `0x6a4dec` | **CBRANCH** | `` | `(ram, 0x6a4eb1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x6a4df2` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x4, 4), (const, 0x7cb, 4)` | Integer addition |
| 246 | `0x6a4df2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6a4df2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 248 | `0x6a4df2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6a4df8` | **CBRANCH** | `` | `(ram, 0x6a4eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6a4dfe` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 251 | `0x6a4dfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6a4dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6a4e02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x6a4e06` | **CBRANCH** | `` | `(ram, 0x6a4eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x6a4e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x6a4e10` | **CBRANCH** | `` | `(ram, 0x6a4eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6a4e16` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 258 | `0x6a4e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6a4e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x6a4e19` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 261 | `0x6a4e19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6a4e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6a4e1c` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 264 | `0x6a4e1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x6a4e1c` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 266 | `0x6a4e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6a4e22` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 268 | `0x6a4e22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6a4e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6a4e25` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 271 | `0x6a4e25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6a4e25` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 273 | `0x6a4e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6a4e28` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000196, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x6a4e2a` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 276 | `0x6a4e2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6a4e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6a4e2d` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 279 | `0x6a4e2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6a4e2d` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 281 | `0x6a4e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6a4e30` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000019e, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x6a4e34` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 284 | `0x6a4e34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6a4e34` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001aa, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 286 | `0x6a4e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6a4e39` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 288 | `0x6a4e39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x6a4e39` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001aa, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 290 | `0x6a4e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6a4e42` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 292 | `0x6a4e42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x6a4e42` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001aa, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 294 | `0x6a4e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x6a4e4b` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 296 | `0x6a4e4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x6a4e4b` | **FLOAT_SUB** | `(unique, 0x100001fa, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e2, 4)` | Floating-point subtraction |
| 298 | `0x6a4e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x6a4e4e` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 300 | `0x6a4e4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x6a4e4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6a4e51` | **FLOAT_SUB** | `(unique, 0x1000024a, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d6, 4)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x6a4e55` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 304 | `0x6a4e55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x6a4e55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6a4e58` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ca, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x6a4e66` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 308 | `0x6a4e66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x6a4e66` | **FLOAT_MULT** | `(unique, 0x100003be, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 310 | `0x6a4e66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x6a4e6c` | **FLOAT_MULT** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003be, 4), (ram, 0x8d34ac, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x6a4e72` | **FLOAT_NEG** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003c2, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 313 | `0x6a4e7a` | **FLOAT_MULT** | `(unique, 0x10000216, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100003c6, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x6a4e88` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000024a, 4), (unique, 0x100003c6, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x6a4e98` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(unique, 0x1000027a, 4), (unique, 0x100003c6, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x6a4eac` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000216, 4), (unique, 0x1...` | Direct function call |
| 317 | `0x6a4eac` | **INDIRECT** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6a4eac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6a4eac` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x6a4eb1` | **MULTIEQUAL** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4), (ram, 0x8d34ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6a4eb1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6a4eb1` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x6a4eb5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 324 | `0x6a4eb5` | **COPY** | `(ram, 0x8d34ac, 4)` | `(ram, 0x8d34ac, 4)` | Direct copy/assignment of a value |
| 325 | `0x6a4eb5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 326 | `0x6a4eb5` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |