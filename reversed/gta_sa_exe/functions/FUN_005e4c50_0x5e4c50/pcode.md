_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e4c50`

> **Function:** `FUN_005e4c50` | **Entry:** `0x5e4c50` | **Total ops:** 657

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_0055e7b0` | `0x55e7b0` | — | [method.md](../FUN_0055e7b0_0x55e7b0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| char | char | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4c57` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x5e4c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e4c57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e4c5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5e4c5f` | **INT_AND** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x600, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5e4c62` | **CBRANCH** | `` | `(ram, 0x5e4f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e4c68` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 7 | `0x5e4c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5e4c68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e4c6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5e4c71` | **CBRANCH** | `` | `(ram, 0x5e4f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e4c77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5e4c7a` | **CBRANCH** | `` | `(ram, 0x5e4f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e4c80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5e4c83` | **CBRANCH** | `` | `(ram, 0x5e4f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e4c89` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0x560, 4)` | Integer addition |
| 16 | `0x5e4c89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5e4c89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e4c8f` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 19 | `0x5e4c8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5e4c8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e4c95` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 22 | `0x5e4c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5e4c95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e4c9b` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5e4ca6` | **FLOAT_MULT** | `(unique, 0x100004a9, 4)` | `(unique, 0x100004a5, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5e4cb0` | **CALL** | `(unique, 0x10000552, 10)` | `(ram, 0x53cb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 27 | `0x5e4cb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5e4cb0` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e4cb0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000552, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e4cb9` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 31 | `0x5e4cb9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 32 | `0x5e4cb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 33 | `0x5e4cb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5e4cb9` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e4cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e4cc0` | **CALL** | `(unique, 0x10000560, 10)` | `(ram, 0x53cb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 37 | `0x5e4cc0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e4cc0` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5e4cc0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000560, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e4cc5` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 41 | `0x5e4cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x5e4cc5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 43 | `0x5e4cc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e4ccb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 45 | `0x5e4ccb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 46 | `0x5e4cd4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x5e4cdb` | **CBRANCH** | `` | `(ram, 0x5e4ce5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5e4cdd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 49 | `0x5e4cdd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x5e4ce3` | **BRANCH** | `` | `(ram, 0x5e4d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x5e4ce5` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 52 | `0x5e4ce5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5e4ce5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 54 | `0x5e4ce5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e4ceb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 56 | `0x5e4ceb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x5e4cf5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 58 | `0x5e4cf8` | **CBRANCH** | `` | `(ram, 0x5e4d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5e4cfa` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 60 | `0x5e4cfa` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 61 | `0x5e4d00` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 62 | `0x5e4d00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x5e4d00` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 64 | `0x5e4d00` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 65 | `0x5e4d00` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5e4d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5e4d06` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 68 | `0x5e4d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x5e4d06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5e4d0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x5e4d0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x5e4d12` | **CBRANCH** | `` | `(ram, 0x5e4d19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e4d14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5e4d17` | **CBRANCH** | `` | `(ram, 0x5e4d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5e4d19` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 76 | `0x5e4d19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 77 | `0x5e4d19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e4d19` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e4d19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5e4d23` | **BRANCH** | `` | `(ram, 0x5e4d88, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x5e4d29` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x5e4d34` | **CBRANCH** | `` | `(ram, 0x5e4d56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5e4d36` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 84 | `0x5e4d36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5e4d36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5e4d3c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x5e4d47` | **CBRANCH** | `` | `(ram, 0x5e4d56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5e4d4e` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 89 | `0x5e4d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 90 | `0x5e4d4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e4d4e` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e4d4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5e4d54` | **BRANCH** | `` | `(ram, 0x5e4d88, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5e4d5a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x5e4d65` | **CBRANCH** | `` | `(ram, 0x5e4d88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5e4d67` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 97 | `0x5e4d67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x5e4d67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5e4d75` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x5e4d78` | **CBRANCH** | `` | `(ram, 0x5e4d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5e4d82` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 102 | `0x5e4d82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbdccccc...` | Store value to memory address |
| 103 | `0x5e4d82` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbba, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e4d82` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xbba, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e4d82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5e4d88` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 107 | `0x5e4d88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x5e4d88` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5e4d88` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5e4d88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5e4d8e` | **COPY** | `(unique, 0x100004ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5e4d90` | **FLOAT_ABS** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 113 | `0x5e4d92` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100004a9, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x5e4d9e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000a1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 115 | `0x5e4da1` | **CBRANCH** | `` | `(ram, 0x5e4de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5e4da3` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 117 | `0x5e4da3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x5e4da3` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 119 | `0x5e4da3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5e4da9` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 121 | `0x5e4da9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x5e4da9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e4da9` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e4da9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5e4db5` | **FLOAT_MULT** | `(unique, 0x100004bd, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x5e4dbb` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 127 | `0x5e4dbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x5e4dbb` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x100004bd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x5e4dbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5e4dc1` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 131 | `0x5e4dc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 132 | `0x5e4dc1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5e4dc1` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5e4dc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5e4dcf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100004c1, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x5e4dd2` | **CBRANCH** | `` | `(ram, 0x5e4dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5e4dd4` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 138 | `0x5e4dd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 139 | `0x5e4dd4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5e4dd4` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e4dd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5e4dde` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5e4dde` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5e4dde` | **COPY** | `(unique, 0x100004f1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5e4de0` | **BRANCH** | `` | `(ram, 0x5e4eba, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x5e4deb` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000a1, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x5e4df3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b9, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 148 | `0x5e4df6` | **CBRANCH** | `` | `(ram, 0x5e4e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5e4df8` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 150 | `0x5e4df8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x5e4df8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5e4dfe` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a1, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x5e4e00` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 154 | `0x5e4e00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 155 | `0x5e4e00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e4e00` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e4e00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5e4e0e` | **FLOAT_MULT** | `(unique, 0x100004d6, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x5e4e14` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 160 | `0x5e4e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x5e4e14` | **FLOAT_SUB** | `(unique, 0x100004da, 4)` | `(unique, 0xa900, 4), (unique, 0x100004d6, 4)` | Floating-point subtraction |
| 162 | `0x5e4e14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5e4e1a` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 164 | `0x5e4e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 165 | `0x5e4e1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e4e1a` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e4e1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5e4e20` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004da, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x5e4e2b` | **CBRANCH** | `` | `(ram, 0x5e4e37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5e4e2d` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 171 | `0x5e4e2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 172 | `0x5e4e2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e4e2d` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5e4e2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5e4e37` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5e4e37` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5e4e37` | **COPY** | `(unique, 0x100004f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x5e4e39` | **BRANCH** | `` | `(ram, 0x5e4eba, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x5e4e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x5e4e3f` | **CBRANCH** | `` | `(ram, 0x5e4e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x5e4e41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5e4e44` | **CBRANCH** | `` | `(ram, 0x5e4e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5e4e4a` | **FLOAT_ABS** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 184 | `0x5e4e52` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x100004a9, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x5e4e56` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f9, 4), (unique, 0x10000101, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 186 | `0x5e4e5d` | **CBRANCH** | `` | `(ram, 0x5e4e83, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5e4e63` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x5e4e69` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 189 | `0x5e4e69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x5e4e69` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 191 | `0x5e4e69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5e4e6f` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 193 | `0x5e4e6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 194 | `0x5e4e6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e4e6f` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e4e6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5e4e75` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 198 | `0x5e4e75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x5e4e75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5e4e7b` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x5e4e81` | **BRANCH** | `` | `(ram, 0x5e4eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5e4e87` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 203 | `0x5e4e87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x5e4e87` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 205 | `0x5e4e87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5e4e8d` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 207 | `0x5e4e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 208 | `0x5e4e8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e4e8d` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e4e8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5e4e97` | **FLOAT_ABS** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 212 | `0x5e4e99` | **FLOAT_DIV** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000145, 4), (unique, 0x100004a9, 4)` | Floating-point division |
| | | | | | |
| 213 | `0x5e4ea7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000013d, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x5e4eaa` | **CBRANCH** | `` | `(ram, 0x5e4eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x5e4eae` | **COPY** | `(unique, 0x1000012d, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5e4eb4` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 217 | `0x5e4eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 218 | `0x5e4eb4` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (unique, 0x1000013d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5e4eb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5e4eb4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5e4eb4` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e4eb4` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5e4eb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5e4eba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x5e4eba` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5e4eba` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5e4eba` | **MULTIEQUAL** | `(unique, 0x100004ed, 1)` | `(unique, 0x100004f1, 1), (unique, 0x100004f0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x5e4ebc` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x5e4ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x5e4ec1` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x5e4ec3` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 232 | `0x5e4ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x5e4ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5e4ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x5e4ecc` | **CBRANCH** | `` | `(ram, 0x5e4ed2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5e4ece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x5e4ed0` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5e4ed2` | **BOOL_NEGATE** | `(unique, 0x100004ee, 1)` | `(unique, 0x100004ed, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 239 | `0x5e4ed4` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (unique, 0x100004ee, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5e4edc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 241 | `0x5e4edc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e4edc` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x5e4ee1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x5e4ee3` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x5e4eeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 246 | `0x5e4eeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e4eeb` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5e4ef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x5e4ef2` | **CBRANCH** | `` | `(ram, 0x5e4f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x5e4f00` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 251 | `0x5e4f03` | **CBRANCH** | `` | `(ram, 0x5e4f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x5e4f05` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 253 | `0x5e4f05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 254 | `0x5e4f05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e4f05` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e4f05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5e4f0f` | **BRANCH** | `` | `(ram, 0x5e4f37, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x5e4f11` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 259 | `0x5e4f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 260 | `0x5e4f11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e4f11` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e4f11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x5e4f1b` | **BRANCH** | `` | `(ram, 0x5e4f37, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x5e4f1d` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 265 | `0x5e4f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x5e4f1d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5e4f1d` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5e4f1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5e4f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x5e4f26` | **CBRANCH** | `` | `(ram, 0x5e4f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x5e4f28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x5e4f2b` | **CBRANCH** | `` | `(ram, 0x5e4f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x5e4f2d` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 274 | `0x5e4f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 275 | `0x5e4f2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e4f2d` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5e4f2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5e4f37` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4), (const, 0x524, 4)` | Integer addition |
| 279 | `0x5e4f37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x5e4f37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5e4f37` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5e4f37` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5e4f37` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5e4f37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5e4f3d` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 286 | `0x5e4f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x5e4f3d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5e4f3d` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5e4f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5e4f40` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 291 | `0x5e4f40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x5e4f40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5e4f46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x5e4f46` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 295 | `0x5e4f46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x5e4f49` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 297 | `0x5e4f49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x5e4f49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x5e4f4f` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 300 | `0x5e4f4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x5e4f4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5e4f55` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x5e4f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ca, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x5e4f58` | **INT_AND** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x5e4f5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x5e4f5b` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 307 | `0x5e4f5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x5e4f5e` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001ba, 4), (unique, 0x10000192, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x5e4f60` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 310 | `0x5e4f60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x5e4f60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5e4f66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x5e4f66` | **FLOAT_MULT** | `(unique, 0x100001ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 314 | `0x5e4f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x5e4f69` | **FLOAT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001ae, 4), (unique, 0x1000019a, 4)` | Floating-point addition |
| | | | | | |
| 316 | `0x5e4f6f` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 317 | `0x5e4f6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x5e4f6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x5e4f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x5e4f75` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 321 | `0x5e4f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x5e4f78` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 323 | `0x5e4f78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 324 | `0x5e4f78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5e4f7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x5e4f7e` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 327 | `0x5e4f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x5e4f81` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001d2, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x5e4f83` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 330 | `0x5e4f83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x5e4f83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x5e4f89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 333 | `0x5e4f89` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x5e4f8b` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001da, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x5e4f91` | **CBRANCH** | `` | `(ram, 0x5e5155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5e4f97` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 337 | `0x5e4f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x5e4f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 339 | `0x5e4f97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x5e4f9e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x5e4fa6` | **CBRANCH** | `` | `(ram, 0x5e509d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x5e4fac` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 343 | `0x5e4fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x5e4fac` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 345 | `0x5e4fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 346 | `0x5e4fac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x5e4fb6` | **CBRANCH** | `` | `(ram, 0x5e5080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x5e4fbc` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 349 | `0x5e4fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x5e4fbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5e4fc3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 352 | `0x5e4fc3` | **CBRANCH** | `` | `(ram, 0x5e4fea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x5e4fc5` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 354 | `0x5e4fc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x5e4fc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5e4fd2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e7b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 357 | `0x5e4fd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5e4fd2` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x5e4fd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x5e4fd9` | **CBRANCH** | `` | `(ram, 0x5e4fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x5e4fdb` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 362 | `0x5e4fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x5e4fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5e4fe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x5e4fe1` | **INT_AND** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x5e4fe4` | **CBRANCH** | `` | `(ram, 0x5e5080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x5e4fea` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 368 | `0x5e4fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x5e4fea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5e4fea` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5e4fea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5e4ff0` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 373 | `0x5e4ffb` | **CBRANCH** | `` | `(ram, 0x5e5010, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x5e4ffd` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 375 | `0x5e4ffd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x5e4ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x5e5003` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 378 | `0x5e500e` | **CBRANCH** | `` | `(ram, 0x5e5025, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x5e501c` | **CALL** | `(unique, 0x10000644, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 380 | `0x5e501c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e501c` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5e501c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000644, 10)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x5e5021` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 384 | `0x5e5025` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 385 | `0x5e5025` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x5e5025` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5e5025` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5e5025` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5e5025` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x5e502b` | **FLOAT_ABS** | `(unique, 0x10000236, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 391 | `0x5e5035` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000236, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 392 | `0x5e5038` | **CBRANCH** | `` | `(ram, 0x5e504c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5e503e` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 394 | `0x5e503e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x5e503e` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 396 | `0x5e503e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5e5044` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 398 | `0x5e5044` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 399 | `0x5e5044` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e5044` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e5044` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x5e504a` | **BRANCH** | `` | `(ram, 0x5e5052, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x5e504c` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 404 | `0x5e504c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x5e504c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5e504c` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5e504c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x5e5052` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 409 | `0x5e5052` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x5e5052` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5e5052` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5e5052` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x5e5058` | **FLOAT_ABS** | `(unique, 0x10000252, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 414 | `0x5e5062` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ca3d70a, 4), (unique, 0x10000252, 4)` | Floating-point less-than |
| | | | | | |
| 415 | `0x5e5065` | **CBRANCH** | `` | `(ram, 0x5e519f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x5e506f` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 417 | `0x5e506f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x5e506f` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 419 | `0x5e506f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x5e5075` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 421 | `0x5e5075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 422 | `0x5e5075` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5e5075` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5e5075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x5e507b` | **BRANCH** | `` | `(ram, 0x5e51a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x5e5080` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 427 | `0x5e5080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x5e5080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 429 | `0x5e5080` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5e5080` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5e5080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5e5087` | **CBRANCH** | `` | `(ram, 0x5e509d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x5e5089` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 434 | `0x5e5089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x5e5089` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 436 | `0x5e5089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 437 | `0x5e5089` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x5e5093` | **CBRANCH** | `` | `(ram, 0x5e509d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x5e5095` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 440 | `0x5e5095` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 441 | `0x5e5095` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5e5095` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5e5095` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x5e509b` | **BRANCH** | `` | `(ram, 0x5e50ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x5e509d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5e509d` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x5e50df` | **CALL** | `(unique, 0x10000676, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 448 | `0x5e50df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e50df` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e50df` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000676, 10)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x5e50e4` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 452 | `0x5e50e4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 453 | `0x5e50e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 454 | `0x5e50e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5e50e4` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5e50e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x5e50ea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5e50ea` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x5e512c` | **CALL** | `(unique, 0x10000688, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 460 | `0x5e512c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5e512c` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5e512c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000688, 10)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x5e5131` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 464 | `0x5e5137` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| 465 | `0x5e5137` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 466 | `0x5e513d` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x5e513f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| | | | | | |
| 468 | `0x5e5145` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 469 | `0x5e5145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x5e5145` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 471 | `0x5e5145` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 472 | `0x5e5145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5e514b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 474 | `0x5e514d` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 475 | `0x5e514d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 476 | `0x5e514d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 477 | `0x5e514d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5e514d` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5e514d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x5e5153` | **BRANCH** | `` | `(ram, 0x5e51a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x5e5155` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 482 | `0x5e5155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x5e5155` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x5e515c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 485 | `0x5e515c` | **CBRANCH** | `` | `(ram, 0x5e51a5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x5e515e` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 487 | `0x5e515e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x5e515e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x5e5164` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x5e5166` | **CBRANCH** | `` | `(ram, 0x5e51a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x5e5168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x5e516b` | **CBRANCH** | `` | `(ram, 0x5e51a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x5e516d` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 494 | `0x5e516d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x5e516d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x5e5173` | **FLOAT_ABS** | `(unique, 0x100002ae, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 497 | `0x5e517d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ca3d70a, 4), (unique, 0x100002ae, 4)` | Floating-point less-than |
| | | | | | |
| 498 | `0x5e5180` | **CBRANCH** | `` | `(ram, 0x5e519f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x5e518e` | **CALL** | `(unique, 0x10000616, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 500 | `0x5e518e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e518e` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e518e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000616, 10)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x5e5193` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 504 | `0x5e5193` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 505 | `0x5e5193` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 506 | `0x5e5193` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 507 | `0x5e5193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5e5199` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 509 | `0x5e5199` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 510 | `0x5e5199` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 511 | `0x5e5199` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5e5199` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5e5199` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x5e519f` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(register, 0x4, 4), (const, 0x520, 4)` | Integer addition |
| 515 | `0x5e519f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 516 | `0x5e519f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5e519f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5e519f` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5e519f` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5e519f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x5e51a5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5e51a5` | **MULTIEQUAL** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1), (ram, 0xb7cb88, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x5e51a9` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001a6, 4)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x5e51ad` | **FLOAT_SUB** | `(unique, 0x100002c6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002c2, 4)` | Floating-point subtraction |
| | | | | | |
| 525 | `0x5e51bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002c6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 526 | `0x5e51c0` | **CBRANCH** | `` | `(ram, 0x5e51ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x5e51c4` | **COPY** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x5e51ca` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002da, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5e51ca` | **FLOAT_SQRT** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002d2, 4)` | Floating-point square root |
| | | | | | |
| 530 | `0x5e51d4` | **FLOAT_MULT** | `(unique, 0x100002f2, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001e6, 4)` | Floating-point multiplication |
| | | | | | |
| 531 | `0x5e51d8` | **FLOAT_SUB** | `(unique, 0x100002f6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002f2, 4)` | Floating-point subtraction |
| | | | | | |
| 532 | `0x5e51e8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002f6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 533 | `0x5e51eb` | **CBRANCH** | `` | `(ram, 0x5e51f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x5e51ef` | **COPY** | `(unique, 0x1000035e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x5e51f5` | **MULTIEQUAL** | `(unique, 0x10000302, 4)` | `(unique, 0x100002f6, 4), (unique, 0x1000035e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x5e51f9` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 537 | `0x5e51f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 538 | `0x5e51f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5e51f9` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5e51f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x5e51ff` | **INT_ADD** | `(unique, 0x1000069e, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 542 | `0x5e51ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 543 | `0x5e51ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5e51ff` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5e51ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x5e5205` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 547 | `0x5e5205` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x5e5205` | **FLOAT_MULT** | `(unique, 0x10000376, 4)` | `(unique, 0x100002d6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 549 | `0x5e5205` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x5e520b` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 551 | `0x5e520b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x5e520b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x5e520e` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 554 | `0x5e520e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x5e5213` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 556 | `0x5e5213` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x5e5217` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 558 | `0x5e5217` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x5e5217` | **FLOAT_MULT** | `(unique, 0x10000386, 4)` | `(unique, 0x10000376, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 560 | `0x5e5217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x5e521e` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 562 | `0x5e521e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 563 | `0x5e521e` | **FLOAT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x10000392, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 564 | `0x5e521e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x5e5224` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 566 | `0x5e5224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 567 | `0x5e5224` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5e5224` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5e5224` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x5e522e` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 571 | `0x5e522e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 572 | `0x5e522e` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x10000386, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 573 | `0x5e522e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x5e5234` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 575 | `0x5e5234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 576 | `0x5e5234` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e5234` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e5234` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x5e523a` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 580 | `0x5e523a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x5e523a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x5e523d` | **FLOAT_SQRT** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000302, 4)` | Floating-point square root |
| | | | | | |
| 583 | `0x5e523f` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 584 | `0x5e523f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 585 | `0x5e523f` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 586 | `0x5e523f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x5e5247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 588 | `0x5e5247` | **FLOAT_MULT** | `(unique, 0x1000033e, 4)` | `(unique, 0x10000322, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 589 | `0x5e524b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x5e524b` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x10000322, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 591 | `0x5e524b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x5e5252` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 593 | `0x5e5252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x5e5252` | **FLOAT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000033e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 595 | `0x5e5252` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x5e5258` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 597 | `0x5e5258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 598 | `0x5e5258` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5e5258` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5e5258` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x5e5262` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 602 | `0x5e5262` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x5e5262` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x10000332, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 604 | `0x5e5262` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x5e5268` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 606 | `0x5e5268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 607 | `0x5e5268` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e5268` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5e5268` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x5e5274` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 611 | `0x5e527f` | **CBRANCH** | `` | `(ram, 0x5e52b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x5e5281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb88, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 613 | `0x5e5287` | **CBRANCH** | `` | `(ram, 0x5e52b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x5e5289` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 615 | `0x5e5289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x5e5289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x5e528f` | **FLOAT_MULT** | `(unique, 0x100003cf, 4)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x5e5295` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 619 | `0x5e5295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 620 | `0x5e5295` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5e5295` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e5295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x5e529b` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 624 | `0x5e529b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x5e529b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x5e52a1` | **FLOAT_MULT** | `(unique, 0x100003db, 4)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 627 | `0x5e52a7` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 628 | `0x5e52a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 629 | `0x5e52a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5e52a7` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5e52a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x5e52b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 633 | `0x5e52b2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 634 | `0x5e52b2` | **COPY** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x5e52b9` | **FLOAT_DIV** | `(unique, 0x10000509, 4)` | `(const, 0x3f800000, 4), (ram, 0xb7cb5c, 4)` | Floating-point division |
| | | | | | |
| 636 | `0x5e52c1` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 637 | `0x5e52c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 638 | `0x5e52c1` | **FLOAT_MULT** | `(unique, 0x1000050d, 4)` | `(unique, 0x10000509, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 639 | `0x5e52c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x5e52c7` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(register, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 641 | `0x5e52c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 642 | `0x5e52c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5e52c7` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5e52c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x5e52cd` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 646 | `0x5e52cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 647 | `0x5e52cd` | **FLOAT_MULT** | `(unique, 0x10000511, 4)` | `(unique, 0x10000509, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 648 | `0x5e52cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x5e52d3` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 650 | `0x5e52d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 651 | `0x5e52d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5e52d3` | **INDIRECT** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5e52d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x5e52de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 655 | `0x5e52de` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 656 | `0x5e52de` | **COPY** | `(ram, 0xb7cb88, 1)` | `(ram, 0xb7cb88, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |

---

[Next part →](pcode_2.md)