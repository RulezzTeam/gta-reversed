# P-code Listing: `FUN_005e3e90`

> **Function:** `FUN_005e3e90` | **Entry:** `0x5e3e90` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3e9a` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 1 | `0x5e3e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e3e9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e3ea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5e3ea4` | **CBRANCH** | `` | `(ram, 0x5e3fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e3eaa` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 6 | `0x5e3eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5e3eaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5e3eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5e3eb2` | **CBRANCH** | `` | `(ram, 0x5e3eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e3eb4` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 11 | `0x5e3eb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5e3eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5e3eb7` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x5e3eb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5e3eb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5e3eba` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 17 | `0x5e3eba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5e3eba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e3ebf` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5e3ec3` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x5e3ec5` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x5e3ec9` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x5e3ecb` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x5e3ecd` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5e3ed3` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5e3ed9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000095, 4)` | Test whether floating-point value is NaN |
| 27 | `0x5e3ed9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000095, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| 28 | `0x5e3ed9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000095, 4), (const, 0x3db851ec, 4)` | Floating-point equality comparison |
| 29 | `0x5e3ed9` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5e3ed9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x5e3ed9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5e3ed9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 33 | `0x5e3ed9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 34 | `0x5e3ed9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5e3ed9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 36 | `0x5e3ed9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 37 | `0x5e3ee1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000119, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5e3ee1` | **CAST** | `(unique, 0x10000119, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5e3ee5` | **INT_NOTEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5e3ee9` | **CBRANCH** | `` | `(ram, 0x5e3fdd, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e3eef` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 42 | `0x5e3eef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e3eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e3ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5e3ef7` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 46 | `0x5e3ef7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5e3ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5e3efa` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 49 | `0x5e3efa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5e3efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5e3eff` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x5e3f03` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x5e3f05` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000ed, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x5e3f09` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x5e3f0b` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x5e3f0d` | **FLOAT_SQRT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4)` | Floating-point square root |
| | | | | | |
| 57 | `0x5e3f15` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x5e3f1b` | **CBRANCH** | `` | `(ram, 0x5e3fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5e3f21` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 60 | `0x5e3f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x5e3f21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5e3f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5e3f29` | **CBRANCH** | `` | `(ram, 0x5e3f73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5e3f2b` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000c9, 4), (const, 0x40d55555, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x5e3f35` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d5, 4)` | P-code operation |
| | | | | | |
| 66 | `0x5e3f38` | **CALL** | `(unique, 0x10000135, 10)` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 67 | `0x5e3f38` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5e3f38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5e3f38` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000135, 10)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5e3f3d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 71 | `0x5e3f3d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 72 | `0x5e3f4b` | **CBRANCH** | `` | `(ram, 0x5e3f5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e3f53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x5e3f53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e3f53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5e3f58` | **BRANCH** | `` | `(ram, 0x5e3fbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x5e3f5e` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5e3f5e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5e3f5e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5e3f61` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000044, 4)` | P-code operation |
| | | | | | |
| 81 | `0x5e3f64` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 82 | `0x5e3f64` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e3f64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5e3f6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x5e3f6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e3f6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5e3f71` | **BRANCH** | `` | `(ram, 0x5e3fbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5e3f73` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c9, 4), (const, 0x40555555, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x5e3f7d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d1, 4)` | P-code operation |
| | | | | | |
| 90 | `0x5e3f80` | **CALL** | `(unique, 0x1000012b, 10)` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 91 | `0x5e3f80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e3f80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e3f80` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000012b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5e3f85` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 95 | `0x5e3f85` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 96 | `0x5e3f93` | **CBRANCH** | `` | `(ram, 0x5e3fa2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5e3f9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 98 | `0x5e3f9b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5e3f9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5e3fa0` | **BRANCH** | `` | `(ram, 0x5e3fbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x5e3fa8` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x5e3fae` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000cd, 4)` | P-code operation |
| | | | | | |
| 103 | `0x5e3fb1` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 104 | `0x5e3fb1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e3fb1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5e3fb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x5e3fb9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e3fb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5e3fbe` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 110 | `0x5e3fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x5e3fbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5e3fbe` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5e3fbe` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5e3fbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5e3fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x5e3fc6` | **CBRANCH** | `` | `(ram, 0x5e3fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5e3fc8` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 118 | `0x5e3fc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x5e3fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5e3fce` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x5e3fd0` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 122 | `0x5e3fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 123 | `0x5e3fd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e3fd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e3fd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5e3fda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x5e3fda` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5e3fda` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5e3fdd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x5e3fdd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 131 | `0x5e3fdd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5e3fdd` | **INT_RIGHT** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x5e3fdf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x5e3fdf` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 135 | `0x5e3fdf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 136 | `0x5e3fdf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5e3fe3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x5e3fe3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 139 | `0x5e3fe3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 140 | `0x5e3fe3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 141 | `0x5e3fe3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 142 | `0x5e3fe3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |