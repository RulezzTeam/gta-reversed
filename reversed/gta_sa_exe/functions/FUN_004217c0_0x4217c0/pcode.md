# P-code Listing: `FUN_004217c0`

> **Function:** `FUN_004217c0` | **Entry:** `0x4217c0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `0x6d1a50` | — | [method.md](../FUN_006d1a50_0x6d1a50/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005e4390` | `0x5e4390` | — | [method.md](../FUN_005e4390_0x5e4390/method.md) | No |
| `FUN_004c5aa0` | `0x4c5aa0` | — | [method.md](../FUN_004c5aa0_0x4c5aa0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006d1aa0` | `0x6d1aa0` | — | [method.md](../FUN_006d1aa0_0x6d1aa0/method.md) | No |
| `FUN_005e01a0` | `0x5e01a0` | — | [method.md](../FUN_005e01a0_0x5e01a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4217d9` | **CALL** | `` | `(ram, 0x6d1a50, 8), (stack, 0x8, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 1 | `0x4217d9` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4217e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x4217e1` | **CBRANCH** | `` | `(ram, 0x421809, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4217e6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 5 | `0x4217e6` | **CBRANCH** | `` | `(ram, 0x421809, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4217e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 7 | `0x4217e8` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4217f2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 9 | `0x4217f2` | **CBRANCH** | `` | `(ram, 0x421809, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x421804` | **CALL** | `` | `(ram, 0x5e4390, 8), (ram, 0x8cd72c, 2), (const, 0x1, 4)` | Direct function call |
| 11 | `0x421804` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x421809` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 13 | `0x421809` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x421809` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x421809` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x421809` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x421816` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | Signed integer less-than (<) |
| 18 | `0x421816` | **CBRANCH** | `` | `(ram, 0x42181a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 19 | `0x421816` | **COPY** | `(unique, 0x10000117, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 20 | `0x421816` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 21 | `0x421816` | **CAST** | `(unique, 0x10000127, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x421818` | **COPY** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x42181a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x421822` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000012b, 4), (unique, 0x1000012f, 4)` | Signed integer less-than (<) |
| 25 | `0x421822` | **CBRANCH** | `` | `(ram, 0x42185e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 26 | `0x421822` | **CAST** | `(unique, 0x1000012b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 27 | `0x421822` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x421826` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x421828` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 30 | `0x421828` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x421828` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x421828` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x421828` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x421831` | **INT2FLOAT** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 35 | `0x421835` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000008f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x42183b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000087, 4), (const, 0x3e000000, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x421851` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| 38 | `0x421851` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x421853` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x421853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x421854` | **CBRANCH** | `` | `(ram, 0x421828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x42185c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000133, 4), (unique, 0x10000137, 4)` | Signed integer less-than (<) |
| 43 | `0x42185c` | **CBRANCH** | `` | `(ram, 0x421860, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 44 | `0x42185c` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 45 | `0x42185c` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 46 | `0x42185c` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x42185e` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x42185e` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x421860` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 50 | `0x421860` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x421860` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x421860` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x421860` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x421860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x421865` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c5aa0, 8), (register, 0x18, 4)` | Direct function call |
| 56 | `0x421865` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x42186d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x42186f` | **CBRANCH** | `` | `(ram, 0x42189a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x421876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x10000103, 4)` | Direct function call |
| 60 | `0x421876` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x421876` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x858ee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x42187b` | **LOAD** | `(unique, 0x1000013f, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x42187b` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x42187b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 65 | `0x42187b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x421884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x421889` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 68 | `0x421889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x421889` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x421889` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x421889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x42188c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x42188e` | **CBRANCH** | `` | `(ram, 0x42189a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x421893` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x10000147, 4)` | Signed integer less-than (<) |
| 75 | `0x421893` | **CBRANCH** | `` | `(ram, 0x42189a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x421893` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x421895` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x42189a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x42189a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x42189a` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x42189e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000014b, 4)` | Signed integer less-than (<) |
| 82 | `0x42189e` | **CBRANCH** | `` | `(ram, 0x4218ee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x42189e` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4218a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4218a0` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x4218b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1aa0, 8), (register, 0x1c, 4), (stack, 0x8, 4),...` | Direct function call |
| 87 | `0x4218b0` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4218b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x4218b9` | **CBRANCH** | `` | `(ram, 0x4218e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4218bd` | **CALL** | `` | `(ram, 0x5e01a0, 8)` | Direct function call |
| 91 | `0x4218bd` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4218c5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 93 | `0x4218c5` | **CBRANCH** | `` | `(ram, 0x4218e9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4218ca` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 95 | `0x4218ca` | **CBRANCH** | `` | `(ram, 0x4218e9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4218cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 97 | `0x4218cc` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4218d6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 99 | `0x4218d6` | **CBRANCH** | `` | `(ram, 0x4218e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4218e4` | **CALL** | `` | `(ram, 0x5e4390, 8), (ram, 0x8cd72c, 2), (const, 0x1, 4)` | Direct function call |
| 101 | `0x4218e4` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4218e9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x4218e9` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4218ec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000014f, 4)` | Signed integer less-than (<) |
| 105 | `0x4218ec` | **CBRANCH** | `` | `(ram, 0x4218a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4218ec` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4218ee` | **MULTIEQUAL** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (ram, 0x8cd72c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x4218f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x4218f2` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |