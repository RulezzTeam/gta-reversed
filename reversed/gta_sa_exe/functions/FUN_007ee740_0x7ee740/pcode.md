_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007ee740`

> **Function:** `FUN_007ee740` | **Entry:** `0x7ee740` | **Total ops:** 925

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee74a` | **INT_ADD** | `(unique, 0x10000f32, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 1 | `0x7ee74a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ee74a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ee74d` | **INT_ADD** | `(unique, 0x10000f36, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7ee74d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7ee74d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7ee751` | **FLOAT_NEG** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 7 | `0x7ee753` | **INT_ADD** | `(unique, 0x10000f3a, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 8 | `0x7ee753` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7ee756` | **INT_ADD** | `(unique, 0x10000f3e, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 10 | `0x7ee756` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7ee75e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x7ee75e` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000028, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x7ee760` | **INT_ADD** | `(unique, 0x10000f42, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 14 | `0x7ee760` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7ee760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7ee763` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7ee765` | **INT_ADD** | `(unique, 0x10000f46, 4)` | `(stack, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 18 | `0x7ee765` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7ee76f` | **INT_ADD** | `(unique, 0x10000f4a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 20 | `0x7ee76f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7ee76f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7ee772` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7ee778` | **INT_ADD** | `(unique, 0x10000f4e, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 24 | `0x7ee778` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7ee778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ee77b` | **INT_ADD** | `(unique, 0x10000f52, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 27 | `0x7ee77b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7ee77b` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x7ee77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7ee77e` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x7ee784` | **INT_ADD** | `(unique, 0x10000f56, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 32 | `0x7ee784` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7ee784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ee787` | **INT_ADD** | `(unique, 0x10000f5a, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 35 | `0x7ee787` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7ee787` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 37 | `0x7ee787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7ee78a` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x7ee78e` | **INT_ADD** | `(unique, 0x10000f5e, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 40 | `0x7ee78e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7ee78e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7ee791` | **INT_ADD** | `(unique, 0x10000f62, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 43 | `0x7ee791` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7ee791` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 45 | `0x7ee791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7ee794` | **FLOAT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000468, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x7ee79c` | **INT_ADD** | `(unique, 0x10000f66, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 48 | `0x7ee79c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7ee79c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7ee79f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x7ee79f` | **FLOAT_MULT** | `(unique, 0x1000047c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7ee7a1` | **INT_ADD** | `(unique, 0x10000f6a, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 53 | `0x7ee7a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7ee7a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7ee7a4` | **INT_ADD** | `(unique, 0x10000f6e, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 56 | `0x7ee7a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7ee7a4` | **FLOAT_MULT** | `(unique, 0x1000051c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x7ee7a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7ee7a7` | **INT_ADD** | `(unique, 0x10000f72, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 60 | `0x7ee7a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7ee7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7ee7aa` | **INT_ADD** | `(unique, 0x10000f76, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 63 | `0x7ee7aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7ee7aa` | **FLOAT_MULT** | `(unique, 0x1000062c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 65 | `0x7ee7aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7ee7b1` | **INT_ADD** | `(unique, 0x10000f7a, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 67 | `0x7ee7b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7ee7b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7ee7b4` | **FLOAT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0xa900, 4), (unique, 0x1000047c, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x7ee7b6` | **INT_ADD** | `(unique, 0x10000f7e, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 71 | `0x7ee7b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7ee7b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7ee7b9` | **FLOAT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0xa900, 4), (unique, 0x1000051c, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x7ee7bb` | **INT_ADD** | `(unique, 0x10000f82, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 75 | `0x7ee7bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7ee7bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7ee7be` | **FLOAT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0xa900, 4), (unique, 0x1000062c, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x7ee7c6` | **INT_ADD** | `(unique, 0x10000f86, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 79 | `0x7ee7c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7ee7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7ee7c9` | **INT_ADD** | `(unique, 0x10000f8a, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 82 | `0x7ee7c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7ee7c9` | **FLOAT_MULT** | `(unique, 0x10000644, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x7ee7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7ee7d2` | **INT_ADD** | `(unique, 0x10000f8e, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 86 | `0x7ee7d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7ee7d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7ee7d5` | **INT_ADD** | `(unique, 0x10000f92, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 89 | `0x7ee7d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7ee7d5` | **FLOAT_MULT** | `(unique, 0x10000650, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x7ee7d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7ee7dc` | **INT_ADD** | `(unique, 0x10000f96, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 93 | `0x7ee7dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7ee7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7ee7df` | **INT_ADD** | `(unique, 0x10000f9a, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 96 | `0x7ee7df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7ee7df` | **FLOAT_MULT** | `(unique, 0x1000065c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 98 | `0x7ee7df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7ee7ea` | **FLOAT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x10000644, 4), (unique, 0x10000490, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x7ee7f4` | **FLOAT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000530, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x7ee7fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| | | | | | |
| 102 | `0x7ee80c` | **FLOAT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x1000065c, 4), (unique, 0x10000638, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x7ee810` | **INT_ADD** | `(unique, 0x10000f9e, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 104 | `0x7ee810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 105 | `0x7ee810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7ee819` | **FLOAT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x1000047c, 4), (unique, 0x1000047c, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x7ee81f` | **INT_ADD** | `(unique, 0x10000fa2, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 108 | `0x7ee81f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 109 | `0x7ee81f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7ee822` | **INT_ADD** | `(unique, 0x10000fa6, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 111 | `0x7ee822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7ee82b` | **FLOAT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x1000051c, 4), (unique, 0x1000051c, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x7ee831` | **FLOAT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x1000062c, 4), (unique, 0x1000062c, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x7ee837` | **FLOAT_ADD** | `(unique, 0x100006e8, 4)` | `(unique, 0x10000644, 4), (unique, 0x10000644, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x7ee83d` | **FLOAT_ADD** | `(unique, 0x10000720, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000650, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x7ee843` | **FLOAT_ADD** | `(unique, 0x1000075c, 4)` | `(unique, 0x1000065c, 4), (unique, 0x1000065c, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x7ee84d` | **FLOAT_SUB** | `(unique, 0x10000764, 4)` | `(unique, 0x10000508, 4), (unique, 0x100004dc, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x7ee859` | **FLOAT_SUB** | `(unique, 0x100005a4, 4)` | `(unique, 0x10000618, 4), (unique, 0x10000580, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x7ee85f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| | | | | | |
| 120 | `0x7ee86d` | **FLOAT_SUB** | `(unique, 0x1000069c, 4)` | `(unique, 0x10000668, 4), (unique, 0x10000674, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x7ee86f` | **INT_ADD** | `(unique, 0x10000faa, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 122 | `0x7ee86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 123 | `0x7ee86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000faa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7ee87e` | **INT_ADD** | `(unique, 0x10000fae, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 125 | `0x7ee87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 126 | `0x7ee87e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7ee881` | **FLOAT_SUB** | `(unique, 0x10000714, 4)` | `(unique, 0x10000764, 4), (unique, 0x100006e8, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x7ee88b` | **FLOAT_SUB** | `(unique, 0x10000750, 4)` | `(unique, 0x100005a4, 4), (unique, 0x10000720, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x7ee891` | **INT_ADD** | `(unique, 0x10000fb2, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 130 | `0x7ee891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7ee898` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| | | | | | |
| 132 | `0x7ee8a6` | **FLOAT_SUB** | `(unique, 0x10000770, 4)` | `(unique, 0x1000069c, 4), (unique, 0x1000075c, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x7ee8aa` | **INT_ADD** | `(unique, 0x10000fb6, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 134 | `0x7ee8aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 135 | `0x7ee8aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7ee8b5` | **FLOAT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x10000714, 4), (unique, 0x100004dc, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x7ee8bd` | **INT_ADD** | `(unique, 0x10000fba, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 138 | `0x7ee8bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 139 | `0x7ee8bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7ee8c0` | **INT_ADD** | `(unique, 0x10000fbe, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 141 | `0x7ee8c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7ee8cb` | **FLOAT_ADD** | `(unique, 0x100005e0, 4)` | `(unique, 0x10000750, 4), (unique, 0x10000580, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x7ee8d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| | | | | | |
| 144 | `0x7ee8df` | **FLOAT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x10000770, 4), (unique, 0x10000674, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x7ee8e1` | **INT_ADD** | `(unique, 0x10000fc2, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 146 | `0x7ee8e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 147 | `0x7ee8e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7ee8ee` | **INT_ADD** | `(unique, 0x10000fc6, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 149 | `0x7ee8ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 150 | `0x7ee8ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7ee8f1` | **INT_ADD** | `(unique, 0x10000fca, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 152 | `0x7ee8f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7ee8f6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 154 | `0x7ee8f6` | **COPY** | `(unique, 0x10000f2a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x7ee8fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7ee8fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000f2a, 4), (unique, 0x10000f2e, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7ee8fb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7ee8fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7ee8fe` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x7ee900` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7ee900` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7ee903` | **FLOAT_SUB** | `(unique, 0x10000358, 4)` | `(unique, 0xa900, 4), (unique, 0x10000278, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x7ee905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7ee905` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7ee908` | **FLOAT_SUB** | `(unique, 0x10000788, 4)` | `(unique, 0xa900, 4), (unique, 0x1000046c, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x7ee910` | **INT_ADD** | `(unique, 0x10000fce, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 167 | `0x7ee910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7ee910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7ee913` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x7ee915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 171 | `0x7ee915` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7ee918` | **INT_ADD** | `(unique, 0x10000fd2, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 173 | `0x7ee918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7ee918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7ee91b` | **FLOAT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0xa900, 4), (unique, 0x10000278, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x7ee91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 177 | `0x7ee91d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7ee920` | **INT_ADD** | `(unique, 0x10000fd6, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 179 | `0x7ee920` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7ee920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7ee923` | **FLOAT_ADD** | `(unique, 0x10000794, 4)` | `(unique, 0xa900, 4), (unique, 0x1000046c, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x7ee927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 183 | `0x7ee927` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x7ee92a` | **INT_ADD** | `(unique, 0x10000fda, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 185 | `0x7ee92a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x7ee92a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7ee930` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x7ee932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7ee932` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000204, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 190 | `0x7ee932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x7ee935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 192 | `0x7ee935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7ee938` | **INT_ADD** | `(unique, 0x10000fde, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 194 | `0x7ee938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x7ee938` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7ee93e` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0xa900, 4), (unique, 0x10000358, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x7ee940` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7ee940` | **FLOAT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000404, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 199 | `0x7ee940` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7ee943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 201 | `0x7ee943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7ee946` | **INT_ADD** | `(unique, 0x10000fe2, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 203 | `0x7ee946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x7ee946` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fe2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7ee94c` | **FLOAT_MULT** | `(unique, 0x100007a0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000788, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x7ee950` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7ee950` | **FLOAT_ADD** | `(unique, 0x100007a4, 4)` | `(unique, 0x100007a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 208 | `0x7ee950` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x7ee953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 210 | `0x7ee953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7ee956` | **INT_ADD** | `(unique, 0x10000fe6, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 212 | `0x7ee956` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7ee956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fe6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7ee959` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x7ee95b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x7ee95b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x7ee95e` | **INT_ADD** | `(unique, 0x10000fea, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 218 | `0x7ee95e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x7ee95e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7ee961` | **FLOAT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000278, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x7ee963` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 222 | `0x7ee963` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7ee966` | **INT_ADD** | `(unique, 0x10000fee, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 224 | `0x7ee966` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7ee966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7ee969` | **FLOAT_ADD** | `(unique, 0x100007b4, 4)` | `(unique, 0xa900, 4), (unique, 0x1000046c, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x7ee96d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100007b...` | Store value to memory address |
| | | | | | |
| 228 | `0x7ee96f` | **INT_ADD** | `(unique, 0x10000ff2, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 229 | `0x7ee96f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x7ee96f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7ee975` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x7ee977` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7ee977` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 234 | `0x7ee977` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7ee97a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 236 | `0x7ee97a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7ee97d` | **INT_ADD** | `(unique, 0x10000ff6, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 238 | `0x7ee97d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x7ee97d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7ee983` | **FLOAT_MULT** | `(unique, 0x10000438, 4)` | `(unique, 0xa900, 4), (unique, 0x10000358, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x7ee985` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7ee985` | **FLOAT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 243 | `0x7ee985` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x7ee988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 245 | `0x7ee988` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x7ee98f` | **INT_ADD** | `(unique, 0x10000ffa, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 247 | `0x7ee98f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x7ee98f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7ee995` | **FLOAT_MULT** | `(unique, 0x100007c0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000788, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x7ee999` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7ee99c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 252 | `0x7ee99c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x7ee99d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 254 | `0x7ee99d` | **FLOAT_ADD** | `(unique, 0x100007c4, 4)` | `(unique, 0x100007c0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x7ee9a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100007c...` | Store value to memory address |
| | | | | | |
| 256 | `0x7ee9a3` | **CBRANCH** | `` | `(ram, 0x7ee8fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7ee9a3` | **COPY** | `(unique, 0x10000f2e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7ee9a9` | **INT_ADD** | `(unique, 0x10000ffe, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 259 | `0x7ee9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ffe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7ee9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x7ee9b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 262 | `0x7ee9b4` | **INT_ADD** | `(unique, 0x10001002, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 263 | `0x7ee9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7ee9b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7ee9b7` | **INT_ADD** | `(unique, 0x10001006, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 266 | `0x7ee9b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 267 | `0x7ee9b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7ee9ba` | **INT_ADD** | `(unique, 0x1000100a, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 269 | `0x7ee9ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x7ee9ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7ee9bf` | **INT_ADD** | `(unique, 0x1000100e, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 272 | `0x7ee9bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 273 | `0x7ee9bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7ee9c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x7ee9c4` | **INT_ADD** | `(unique, 0x10001012, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 276 | `0x7ee9c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7ee9c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7ee9c7` | **INT_ADD** | `(unique, 0x10001016, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 279 | `0x7ee9c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x7ee9c7` | **FLOAT_MULT** | `(unique, 0x100007d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 281 | `0x7ee9c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7ee9ca` | **INT_ADD** | `(unique, 0x1000101a, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 283 | `0x7ee9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7ee9ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7ee9d0` | **INT_ADD** | `(unique, 0x1000101e, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 286 | `0x7ee9d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7ee9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7ee9d3` | **INT_ADD** | `(unique, 0x10001022, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 289 | `0x7ee9d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x7ee9d3` | **FLOAT_MULT** | `(unique, 0x10000800, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 291 | `0x7ee9d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7ee9d6` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 293 | `0x7ee9d6` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000ee2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 294 | `0x7ee9d6` | **INT_SRIGHT** | `(unique, 0x10000ee2, 4)` | `(unique, 0x10001026, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 295 | `0x7ee9d6` | **CAST** | `(unique, 0x10001026, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7ee9d8` | **FLOAT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x10000800, 4), (unique, 0x100007d8, 4)` | Floating-point addition |
| | | | | | |
| 297 | `0x7ee9dd` | **INT_ADD** | `(unique, 0x1000102a, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 298 | `0x7ee9dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7ee9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7ee9e0` | **INT_ADD** | `(unique, 0x1000102e, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 301 | `0x7ee9e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7ee9e0` | **FLOAT_MULT** | `(unique, 0x100007f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 303 | `0x7ee9e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7ee9e3` | **INT_ADD** | `(unique, 0x10001032, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 305 | `0x7ee9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x7ee9e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7ee9e6` | **INT_ADD** | `(unique, 0x10001036, 4)` | `(stack, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 308 | `0x7ee9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 309 | `0x7ee9e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7ee9e9` | **FLOAT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x100007f4, 4), (unique, 0x100007e0, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x7ee9ee` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 312 | `0x7ee9ee` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000ee6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 313 | `0x7ee9ee` | **INT_SRIGHT** | `(unique, 0x10000ee6, 4)` | `(unique, 0x1000103a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 314 | `0x7ee9ee` | **CAST** | `(unique, 0x1000103a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7ee9f0` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 316 | `0x7ee9f0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000eea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 317 | `0x7ee9f0` | **INT_SRIGHT** | `(unique, 0x10000eea, 4)` | `(unique, 0x1000103e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 318 | `0x7ee9f0` | **CAST** | `(unique, 0x1000103e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7ee9f2` | **INT_ADD** | `(unique, 0x10001042, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 320 | `0x7ee9f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 321 | `0x7ee9f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x7ee9f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x7ee9f7` | **FLOAT_NEG** | `(unique, 0x10000814, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 324 | `0x7ee9f9` | **INT_ADD** | `(unique, 0x10001046, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 325 | `0x7ee9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 326 | `0x7ee9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7ee9fc` | **INT_ADD** | `(unique, 0x1000104a, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 328 | `0x7ee9fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7ee9fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7ee9ff` | **FLOAT_NEG** | `(unique, 0x10000874, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 331 | `0x7eea01` | **INT_ADD** | `(unique, 0x1000104e, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 332 | `0x7eea01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 333 | `0x7eea01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7eea04` | **INT_ADD** | `(unique, 0x10001052, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 335 | `0x7eea04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x7eea04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7eea07` | **FLOAT_NEG** | `(unique, 0x10000854, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 338 | `0x7eea09` | **INT_ADD** | `(unique, 0x10001056, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 339 | `0x7eea09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 340 | `0x7eea09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7eea0c` | **INT_ADD** | `(unique, 0x1000105a, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 342 | `0x7eea0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 343 | `0x7eea0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000105a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7eea0f` | **INT_ADD** | `(unique, 0x1000105e, 4)` | `(stack, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 345 | `0x7eea0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 346 | `0x7eea0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000105e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7eea12` | **INT_ADD** | `(unique, 0x10001062, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 348 | `0x7eea12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x7eea12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7eea15` | **FLOAT_MULT** | `(unique, 0x10000868, 4)` | `(unique, 0xa900, 4), (unique, 0x10000874, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x7eea17` | **INT_ADD** | `(unique, 0x10001066, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 352 | `0x7eea17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x7eea17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7eea1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x7eea1c` | **FLOAT_MULT** | `(unique, 0x10000828, 4)` | `(unique, 0x10000814, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x7eea1e` | **FLOAT_ADD** | `(unique, 0x1000082c, 4)` | `(unique, 0x10000828, 4), (unique, 0x10000868, 4)` | Floating-point addition |
| | | | | | |
| 357 | `0x7eea20` | **INT_ADD** | `(unique, 0x1000106a, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 358 | `0x7eea20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7eea20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000106a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7eea23` | **FLOAT_MULT** | `(unique, 0x10000844, 4)` | `(unique, 0xa900, 4), (unique, 0x10000854, 4)` | Floating-point multiplication |
| | | | | | |
| 361 | `0x7eea25` | **FLOAT_ADD** | `(unique, 0x10000838, 4)` | `(unique, 0x10000844, 4), (unique, 0x1000082c, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x7eea29` | **INT_ADD** | `(unique, 0x1000106e, 4)` | `(stack, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 363 | `0x7eea29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 364 | `0x7eea29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000106e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7eea30` | **INT_ADD** | `(unique, 0x10001072, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 366 | `0x7eea30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x7eea30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7eea33` | **INT_ADD** | `(unique, 0x10001076, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 369 | `0x7eea33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x7eea33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7eea3c` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 372 | `0x7eea3c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000eee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 373 | `0x7eea3c` | **INT_SRIGHT** | `(unique, 0x10000eee, 4)` | `(unique, 0x1000107a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 374 | `0x7eea3c` | **CAST** | `(unique, 0x1000107a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7eea3e` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 376 | `0x7eea3e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000ef2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 377 | `0x7eea3e` | **INT_SRIGHT** | `(unique, 0x10000ef2, 4)` | `(unique, 0x1000107e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 378 | `0x7eea3e` | **CAST** | `(unique, 0x1000107e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7eea43` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 380 | `0x7eea43` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000ef6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 381 | `0x7eea43` | **INT_SRIGHT** | `(unique, 0x10000ef6, 4)` | `(unique, 0x10001082, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 382 | `0x7eea43` | **CAST** | `(unique, 0x10001082, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7eea45` | **INT_ADD** | `(unique, 0x10001086, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 384 | `0x7eea45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 385 | `0x7eea45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7eea48` | **INT_ADD** | `(unique, 0x1000108a, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 387 | `0x7eea48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 388 | `0x7eea48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x7eea4b` | **INT_ADD** | `(unique, 0x1000108e, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 390 | `0x7eea4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 391 | `0x7eea4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7eea4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 393 | `0x7eea50` | **INT_ADD** | `(unique, 0x10001092, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 394 | `0x7eea50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x7eea50` | **FLOAT_SUB** | `(unique, 0x10000888, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 396 | `0x7eea50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7eea57` | **INT_ADD** | `(unique, 0x10001096, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 398 | `0x7eea57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x7eea57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7eea5a` | **INT_ADD** | `(unique, 0x1000109a, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 401 | `0x7eea5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x7eea5a` | **FLOAT_SUB** | `(unique, 0x10000894, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 403 | `0x7eea5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000109a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7eea61` | **INT_ADD** | `(unique, 0x1000109e, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 405 | `0x7eea61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x7eea61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000109e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7eea64` | **INT_ADD** | `(unique, 0x100010a2, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 408 | `0x7eea64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x7eea64` | **FLOAT_SUB** | `(unique, 0x100008a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 410 | `0x7eea64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7eea6b` | **INT_ADD** | `(unique, 0x100010a6, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 412 | `0x7eea6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x7eea6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7eea6e` | **INT_ADD** | `(unique, 0x100010aa, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 415 | `0x7eea6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x7eea6e` | **FLOAT_SUB** | `(unique, 0x100008ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 417 | `0x7eea6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7eea71` | **INT_ADD** | `(unique, 0x100010ae, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 419 | `0x7eea71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x7eea71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7eea74` | **INT_ADD** | `(unique, 0x100010b2, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 422 | `0x7eea74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x7eea74` | **FLOAT_SUB** | `(unique, 0x100009f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 424 | `0x7eea74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7eea77` | **INT_ADD** | `(unique, 0x100010b6, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 426 | `0x7eea77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7eea77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7eea7a` | **INT_ADD** | `(unique, 0x100010ba, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 429 | `0x7eea7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x7eea7a` | **FLOAT_SUB** | `(unique, 0x100009d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 431 | `0x7eea7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7eea81` | **FLOAT_MULT** | `(unique, 0x10000998, 4)` | `(unique, 0x10000894, 4), (unique, 0x100009d8, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x7eea85` | **FLOAT_MULT** | `(unique, 0x10000988, 4)` | `(unique, 0x100009f0, 4), (unique, 0x100008a0, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x7eea89` | **FLOAT_SUB** | `(unique, 0x1000098c, 4)` | `(unique, 0x10000998, 4), (unique, 0x10000988, 4)` | Floating-point subtraction |
| | | | | | |
| 435 | `0x7eea8f` | **INT_ADD** | `(unique, 0x100010be, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 436 | `0x7eea8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 437 | `0x7eea8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7eea94` | **FLOAT_MULT** | `(unique, 0x100009c8, 4)` | `(unique, 0x100008ac, 4), (unique, 0x100008a0, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x7eea9a` | **FLOAT_MULT** | `(unique, 0x100009b4, 4)` | `(unique, 0x100009d8, 4), (unique, 0x10000888, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x7eea9e` | **FLOAT_SUB** | `(unique, 0x100009b8, 4)` | `(unique, 0x100009c8, 4), (unique, 0x100009b4, 4)` | Floating-point subtraction |
| | | | | | |
| 441 | `0x7eeaa4` | **INT_ADD** | `(unique, 0x100010c2, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 442 | `0x7eeaa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 443 | `0x7eeaa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x7eeaa7` | **FLOAT_MULT** | `(unique, 0x1000095c, 4)` | `(unique, 0x100009f0, 4), (unique, 0x10000888, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x7eeaad` | **FLOAT_MULT** | `(unique, 0x100008dc, 4)` | `(unique, 0x100008ac, 4), (unique, 0x10000894, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x7eeab1` | **FLOAT_SUB** | `(unique, 0x100008e0, 4)` | `(unique, 0x1000095c, 4), (unique, 0x100008dc, 4)` | Floating-point subtraction |
| | | | | | |
| 447 | `0x7eeab3` | **INT_ADD** | `(unique, 0x100010c6, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 448 | `0x7eeab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 449 | `0x7eeab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7eeac0` | **FLOAT_MULT** | `(unique, 0x10000920, 4)` | `(unique, 0x1000098c, 4), (unique, 0x1000098c, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x7eeac4` | **FLOAT_MULT** | `(unique, 0x10000934, 4)` | `(unique, 0x100009b8, 4), (unique, 0x100009b8, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x7eeac6` | **FLOAT_ADD** | `(unique, 0x10000918, 4)` | `(unique, 0x10000934, 4), (unique, 0x10000920, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x7eeaca` | **FLOAT_MULT** | `(unique, 0x10000904, 4)` | `(unique, 0x100008e0, 4), (unique, 0x100008e0, 4)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x7eeacc` | **FLOAT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x10000904, 4), (unique, 0x10000918, 4)` | Floating-point addition |
| | | | | | |
| 455 | `0x7eeadd` | **CALL** | `(unique, 0x100010ca, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000908, 4)` | Direct function call |
| 456 | `0x7eeadd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010ca, 10)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7eeae2` | **INT_ADD** | `(unique, 0x100010d4, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 458 | `0x7eeae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x7eeae2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 460 | `0x7eeae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x7eeae5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x7eeae7` | **INT_ADD** | `(unique, 0x100010d8, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 463 | `0x7eeae7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 464 | `0x7eeae7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 465 | `0x7eeae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7eeaea` | **INT_ADD** | `(unique, 0x100010dc, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 467 | `0x7eeaea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7eeaea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 469 | `0x7eeaea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7eeaed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 471 | `0x7eeaef` | **INT_ADD** | `(unique, 0x100010e0, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 472 | `0x7eeaef` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 473 | `0x7eeaef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 474 | `0x7eeaef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7eeaf2` | **INT_ADD** | `(unique, 0x100010e4, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 476 | `0x7eeaf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x7eeaf2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 478 | `0x7eeaf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7eeaf5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x7eeaf7` | **INT_ADD** | `(unique, 0x100010e8, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 481 | `0x7eeaf7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 482 | `0x7eeaf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 483 | `0x7eeaf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7eeafa` | **INT_ADD** | `(unique, 0x100010ec, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 485 | `0x7eeafa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x7eeafa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 487 | `0x7eeafa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x7eeafd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x7eeaff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7eeaff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 491 | `0x7eeb01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 492 | `0x7eeb03` | **INT_ADD** | `(unique, 0x100010f0, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 493 | `0x7eeb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x7eeb03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7eeb06` | **INT_ADD** | `(unique, 0x100010f4, 4)` | `(stack, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 496 | `0x7eeb06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x7eeb06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7eeb09` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 499 | `0x7eeb0b` | **INT_ADD** | `(unique, 0x100010f8, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 500 | `0x7eeb0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x7eeb0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7eeb11` | **INT_ADD** | `(unique, 0x100010fc, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 503 | `0x7eeb11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x7eeb11` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 505 | `0x7eeb11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x7eeb14` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x7eeb19` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 508 | `0x7eeb1b` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 509 | `0x7eeb1b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000efa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 510 | `0x7eeb1b` | **INT_SRIGHT** | `(unique, 0x10000efa, 4)` | `(unique, 0x10001100, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 511 | `0x7eeb1b` | **CAST** | `(unique, 0x10001100, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7eeb1d` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 513 | `0x7eeb1d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000efe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 514 | `0x7eeb1d` | **INT_SRIGHT** | `(unique, 0x10000efe, 4)` | `(unique, 0x10001104, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 515 | `0x7eeb1d` | **CAST** | `(unique, 0x10001104, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7eeb22` | **INT_ADD** | `(unique, 0x10001108, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 517 | `0x7eeb22` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 518 | `0x7eeb22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 519 | `0x7eeb22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x7eeb25` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 521 | `0x7eeb25` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000f02, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 522 | `0x7eeb25` | **INT_SRIGHT** | `(unique, 0x10000f02, 4)` | `(unique, 0x1000110c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 523 | `0x7eeb25` | **CAST** | `(unique, 0x1000110c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x7eeb27` | **INT_ADD** | `(unique, 0x10001110, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 525 | `0x7eeb27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 526 | `0x7eeb27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7eeb32` | **INT_ADD** | `(unique, 0x10001114, 4)` | `(stack, 0x4, 4), (const, 0xcd, 4)` | Integer addition |
| 528 | `0x7eeb32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 529 | `0x7eeb32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x7eeb35` | **INT_ADD** | `(unique, 0x10001118, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Integer addition |
| 531 | `0x7eeb35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 532 | `0x7eeb35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x7eeb38` | **INT_ADD** | `(unique, 0x1000111c, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 534 | `0x7eeb38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x7eeb38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000111c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x7eeb3b` | **INT_ADD** | `(unique, 0x10001120, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 537 | `0x7eeb3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x7eeb3b` | **FLOAT_SUB** | `(unique, 0x10000a10, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 539 | `0x7eeb3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7eeb3e` | **INT_ADD** | `(unique, 0x10001124, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 541 | `0x7eeb3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x7eeb3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x7eeb41` | **INT_ADD** | `(unique, 0x10001128, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 544 | `0x7eeb41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x7eeb41` | **FLOAT_SUB** | `(unique, 0x10000b68, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 546 | `0x7eeb41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x7eeb44` | **INT_ADD** | `(unique, 0x1000112c, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 548 | `0x7eeb44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x7eeb44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000112c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x7eeb47` | **INT_ADD** | `(unique, 0x10001130, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 551 | `0x7eeb47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x7eeb47` | **FLOAT_SUB** | `(unique, 0x10000b58, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 553 | `0x7eeb47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7eeb4c` | **FLOAT_MULT** | `(unique, 0x10000b08, 4)` | `(unique, 0x10000b68, 4), (unique, 0x100008a0, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x7eeb52` | **FLOAT_MULT** | `(unique, 0x10000b18, 4)` | `(unique, 0x10000b58, 4), (unique, 0x10000894, 4)` | Floating-point multiplication |
| | | | | | |
| 556 | `0x7eeb56` | **FLOAT_SUB** | `(unique, 0x10000b10, 4)` | `(unique, 0x10000b08, 4), (unique, 0x10000b18, 4)` | Floating-point subtraction |
| | | | | | |
| 557 | `0x7eeb5c` | **INT_ADD** | `(unique, 0x10001134, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 558 | `0x7eeb5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 559 | `0x7eeb5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x7eeb5f` | **FLOAT_MULT** | `(unique, 0x10000b38, 4)` | `(unique, 0x10000b58, 4), (unique, 0x10000888, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x7eeb65` | **FLOAT_MULT** | `(unique, 0x10000b48, 4)` | `(unique, 0x10000a10, 4), (unique, 0x100008a0, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x7eeb69` | **FLOAT_SUB** | `(unique, 0x10000b40, 4)` | `(unique, 0x10000b38, 4), (unique, 0x10000b48, 4)` | Floating-point subtraction |
| | | | | | |
| 563 | `0x7eeb6f` | **INT_ADD** | `(unique, 0x10001138, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 564 | `0x7eeb6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 565 | `0x7eeb6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x7eeb74` | **FLOAT_MULT** | `(unique, 0x10000a40, 4)` | `(unique, 0x10000a10, 4), (unique, 0x10000894, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x7eeb7a` | **FLOAT_MULT** | `(unique, 0x10000ac8, 4)` | `(unique, 0x10000b68, 4), (unique, 0x10000888, 4)` | Floating-point multiplication |
| | | | | | |
| 568 | `0x7eeb7e` | **FLOAT_SUB** | `(unique, 0x10000a48, 4)` | `(unique, 0x10000a40, 4), (unique, 0x10000ac8, 4)` | Floating-point subtraction |
| | | | | | |
| 569 | `0x7eeb84` | **INT_ADD** | `(unique, 0x1000113c, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 570 | `0x7eeb84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 571 | `0x7eeb84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000113c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x7eeb91` | **FLOAT_MULT** | `(unique, 0x10000a94, 4)` | `(unique, 0x10000b10, 4), (unique, 0x10000b10, 4)` | Floating-point multiplication |
| | | | | | |
| 573 | `0x7eeb95` | **FLOAT_MULT** | `(unique, 0x10000aa8, 4)` | `(unique, 0x10000b40, 4), (unique, 0x10000b40, 4)` | Floating-point multiplication |
| | | | | | |
| 574 | `0x7eeb97` | **FLOAT_ADD** | `(unique, 0x10000a8c, 4)` | `(unique, 0x10000aa8, 4), (unique, 0x10000a94, 4)` | Floating-point addition |
| | | | | | |
| 575 | `0x7eeb9b` | **FLOAT_MULT** | `(unique, 0x10000a78, 4)` | `(unique, 0x10000a48, 4), (unique, 0x10000a48, 4)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x7eeb9d` | **FLOAT_ADD** | `(unique, 0x10000a7c, 4)` | `(unique, 0x10000a78, 4), (unique, 0x10000a8c, 4)` | Floating-point addition |
| | | | | | |
| 577 | `0x7eebae` | **CALL** | `(unique, 0x10001140, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000a7c, 4)` | Direct function call |
| 578 | `0x7eebae` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001140, 10)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x7eebb3` | **INT_ADD** | `(unique, 0x1000114a, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 580 | `0x7eebb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x7eebb3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 582 | `0x7eebb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7eebb6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 584 | `0x7eebb8` | **INT_ADD** | `(unique, 0x1000114e, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 585 | `0x7eebb8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 586 | `0x7eebb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 587 | `0x7eebb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x7eebbb` | **INT_ADD** | `(unique, 0x10001152, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 589 | `0x7eebbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x7eebbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 591 | `0x7eebbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7eebbe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x7eebc0` | **INT_ADD** | `(unique, 0x10001156, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 594 | `0x7eebc0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 595 | `0x7eebc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 596 | `0x7eebc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x7eebc3` | **INT_ADD** | `(unique, 0x1000115a, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 598 | `0x7eebc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x7eebc3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 600 | `0x7eebc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x7eebc6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 602 | `0x7eebc8` | **INT_ADD** | `(unique, 0x1000115e, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 603 | `0x7eebc8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 604 | `0x7eebc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 605 | `0x7eebc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x7eebcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x7eebcb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 608 | `0x7eebcd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x7eebcf` | **INT_ADD** | `(unique, 0x10001162, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 610 | `0x7eebcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x7eebcf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 612 | `0x7eebcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x7eebd2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x7eebd4` | **INT_ADD** | `(unique, 0x10001166, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 615 | `0x7eebd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x7eebd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x7eebd7` | **INT_ADD** | `(unique, 0x1000116a, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 618 | `0x7eebd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x7eebd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x7eebda` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 621 | `0x7eebdc` | **INT_ADD** | `(unique, 0x1000116e, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 622 | `0x7eebdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x7eebdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7eebe2` | **INT_ADD** | `(unique, 0x10001172, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 625 | `0x7eebe2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x7eebe2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 627 | `0x7eebe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7eebe5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x7eebea` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 630 | `0x7eebec` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 631 | `0x7eebec` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000f06, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 632 | `0x7eebec` | **INT_SRIGHT** | `(unique, 0x10000f06, 4)` | `(unique, 0x10001176, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 633 | `0x7eebec` | **CAST** | `(unique, 0x10001176, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x7eebee` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 635 | `0x7eebee` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000f0a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 636 | `0x7eebee` | **INT_SRIGHT** | `(unique, 0x10000f0a, 4)` | `(unique, 0x1000117a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 637 | `0x7eebee` | **CAST** | `(unique, 0x1000117a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7eebf3` | **INT_ADD** | `(unique, 0x1000117e, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 639 | `0x7eebf3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 640 | `0x7eebf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 641 | `0x7eebf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7eebf6` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 643 | `0x7eebf6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000f0e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 644 | `0x7eebf6` | **INT_SRIGHT** | `(unique, 0x10000f0e, 4)` | `(unique, 0x10001182, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 645 | `0x7eebf6` | **CAST** | `(unique, 0x10001182, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x7eebf8` | **INT_ADD** | `(unique, 0x10001186, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 647 | `0x7eebf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 648 | `0x7eebf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x7eec03` | **INT_ADD** | `(unique, 0x1000118a, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4)` | Integer addition |
| 650 | `0x7eec03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 651 | `0x7eec03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7eec06` | **INT_ADD** | `(unique, 0x1000118e, 4)` | `(stack, 0x4, 4), (const, 0xe2, 4)` | Integer addition |
| 653 | `0x7eec06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 654 | `0x7eec06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7eec09` | **INT_ADD** | `(unique, 0x10001192, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 656 | `0x7eec09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x7eec09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x7eec0c` | **INT_ADD** | `(unique, 0x10001196, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 659 | `0x7eec0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x7eec0c` | **FLOAT_SUB** | `(unique, 0x10000b88, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 661 | `0x7eec0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7eec13` | **INT_ADD** | `(unique, 0x1000119a, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 663 | `0x7eec13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x7eec13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x7eec16` | **INT_ADD** | `(unique, 0x1000119e, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 666 | `0x7eec16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x7eec16` | **FLOAT_SUB** | `(unique, 0x10000b94, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 668 | `0x7eec16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x7eec1d` | **INT_ADD** | `(unique, 0x100011a2, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 670 | `0x7eec1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x7eec1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x7eec20` | **INT_ADD** | `(unique, 0x100011a6, 4)` | `(stack, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 673 | `0x7eec20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x7eec20` | **FLOAT_SUB** | `(unique, 0x10000ba0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 675 | `0x7eec20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x7eec27` | **INT_ADD** | `(unique, 0x100011aa, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 677 | `0x7eec27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x7eec27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011aa, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)