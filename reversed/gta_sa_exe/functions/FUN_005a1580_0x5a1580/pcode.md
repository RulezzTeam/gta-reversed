# P-code Listing: `FUN_005a1580`

> **Function:** `FUN_005a1580` | **Entry:** `0x5a1580` | **Total ops:** 313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00506ed0` | `0x506ed0` | — | [method.md](../FUN_00506ed0_0x506ed0/method.md) | No |
| `FUN_0059e9b0` | `0x59e9b0` | — | [method.md](../FUN_0059e9b0_0x59e9b0/method.md) | No |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1586` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x5a1586` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a1586` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5a1586` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x5a1586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5a158a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6f8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x5a1591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5a1593` | **CBRANCH** | `` | `(ram, 0x5a15a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5a1595` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x5a159c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5a159e` | **CBRANCH** | `` | `(ram, 0x5a179e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5a15a4` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5a15a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5a15a4` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a15ab` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x5a15b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 16 | `0x5a15b2` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a15b2` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a15b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a15b2` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a15b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5a15b2` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5a15b8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x5a15c3` | **CBRANCH** | `` | `(ram, 0x5a15cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5a15c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5a15c5` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a15c5` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a15c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a15c5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a15c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5a15cb` | **LOAD** | `(unique, 0x100001ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5a15cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x5a15cb` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5a15cb` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5a15cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5a15cb` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5a15cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5a15cb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x5a15d1` | **CBRANCH** | `` | `(ram, 0x5a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5a15d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5a15d7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 41 | `0x5a15d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x5a15d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5a15de` | **CBRANCH** | `` | `(ram, 0x5a1605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5a15e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x5a15e2` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a15e2` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a15e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5a15e2` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5a15ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5a15f0` | **CBRANCH** | `` | `(ram, 0x5a1605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5a15f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 52 | `0x5a15f5` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a15f5` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a15f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a15f5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5a15fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5a15ff` | **CBRANCH** | `` | `(ram, 0x5a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5a1605` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd6f8, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5a1605` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5a1605` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5a1605` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5a1605` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5a160c` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x22, 4)` | Integer addition |
| 64 | `0x5a160c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5a160c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5a160c` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x5a160c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5a1610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x5a1612` | **CBRANCH** | `` | `(ram, 0x5a163e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5a1614` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x5a1614` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5a1620` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x100001cb, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| 73 | `0x5a1620` | **CAST** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5a1626` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 75 | `0x5a162c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 76 | `0x5a162c` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a162c` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a162c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a162c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a162c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5a1632` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000075, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x5a1638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 83 | `0x5a1638` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a1638` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a1638` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a1638` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a1638` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5a1638` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5a163e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x5a163e` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5a163e` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5a163e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5a163e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5a163e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5a1644` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001d3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 96 | `0x5a1644` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5a164f` | **CBRANCH** | `` | `(ram, 0x5a179c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5a1655` | **LOAD** | `(unique, 0x100001af, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x5a1655` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5a1655` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x5a165c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x5a165d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x5a165d` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a165d` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a165d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a165d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5a165d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5a1663` | **CBRANCH** | `` | `(ram, 0x5a1729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5a1669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x5a166e` | **CBRANCH** | `` | `(ram, 0x5a1679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5a1670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xca, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5a1673` | **CBRANCH** | `` | `(ram, 0x5a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5a1679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x5a1679` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x5a1684` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| 116 | `0x5a1684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x5a1686` | **CBRANCH** | `` | `(ram, 0x5a1693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5a168e` | **CALL** | `` | `(ram, 0x506ed0, 8), (register, 0x4, 4)` | Direct function call |
| 119 | `0x5a168e` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5a168e` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5a168e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5a168e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x5a1693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x5a1693` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5a1693` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5a1693` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5a1693` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5a1693` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5a1699` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 130 | `0x5a1699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5a1699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5a16a0` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 133 | `0x5a16a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5a16a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5a16a7` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 136 | `0x5a16a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5a16a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5a16ae` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 139 | `0x5a16ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x5a16ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5a16b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x5a16bf` | **CALL** | `` | `(ram, 0x59e9b0, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 143 | `0x5a16bf` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5a16bf` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5a16bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5a16bf` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a16bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a16bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5a16bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5a16c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5a16c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x5a16c7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x5a16cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x5a16cf` | **INT_AND** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x5a16d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 156 | `0x5a16d1` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5a16d1` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5a16d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5a16d1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5a16d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5a16d4` | **CBRANCH** | `` | `(ram, 0x5a16e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5a16d6` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 163 | `0x5a16d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x5a16db` | **CBRANCH** | `` | `(ram, 0x5a16e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5a16df` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 166 | `0x5a16df` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5a16df` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5a16df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5a16df` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5a16df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a16df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5a16df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x5a16e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5a16e4` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5a16e4` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5a16e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5a16e4` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5a16e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5a16e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5a16e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5a16e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5a16e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5a16e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x5a16ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x5a16ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5a16f0` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 187 | `0x5a16f3` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 188 | `0x5a16f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 189 | `0x5a16f9` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5a16f9` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5a16f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a16f9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a16f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x5a16fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x5a16fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 196 | `0x5a16fe` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5a16fe` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5a16fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5a16fe` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5a16fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x5a1701` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 202 | `0x5a1705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 203 | `0x5a1705` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5a1705` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5a1705` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5a1705` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5a1705` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x5a1708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x5a1708` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5a1708` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5a1708` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a1708` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a1708` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x5a170b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x5a170b` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a170b` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a170b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a170b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a170b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x5a170e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x5a170e` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a170e` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a170e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a170e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a170e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x5a1711` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 227 | `0x5a1711` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a1711` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a1711` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a1711` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a1711` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x5a1714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x5a1714` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a1714` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5a1714` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5a1714` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5a1714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x5a1717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 239 | `0x5a1717` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5a1717` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5a1717` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5a1717` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5a1717` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x5a171d` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 245 | `0x5a171d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x5a171d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 247 | `0x5a171d` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a171d` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a171d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a171d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a171d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a171d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a171d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a171d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5a1726` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x5a1726` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 257 | `0x5a1726` | **COPY** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2)` | Direct copy/assignment of a value |
| 258 | `0x5a1726` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 259 | `0x5a1726` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x5a1729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x5a1729` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x5a172c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x5a172c` | **INT_AND** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0x5a172f` | **CBRANCH** | `` | `(ram, 0x5a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x5a1731` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 266 | `0x5a1736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 267 | `0x5a1736` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a1736` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a1736` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a1736` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5a1736` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x5a1739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 273 | `0x5a173d` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 274 | `0x5a173d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x5a173d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 276 | `0x5a173d` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5a173d` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5a173d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5a173d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5a173d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5a1740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x5a1740` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x5a1743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x5a1745` | **CBRANCH** | `` | `(ram, 0x5a174c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x5a1747` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 286 | `0x5a1747` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5a174a` | **BRANCH** | `` | `(ram, 0x5a174f, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x5a174c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x5a174f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 290 | `0x5a174f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x5a1772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x5a1772` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5a1785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x5a1785` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x5a1788` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x5a1794` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc403e8, 4), ...` | Direct function call |
| 297 | `0x5a1794` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5a1794` | **INDIRECT** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5a1794` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5a1794` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5a1794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5a1794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5a1794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x5a179e` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5a179e` | **MULTIEQUAL** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2), (ram, 0x8cd6f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5a179e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5a179e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x5a17a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 309 | `0x5a17a2` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 310 | `0x5a17a2` | **COPY** | `(ram, 0x8cd6f8, 2)` | `(ram, 0x8cd6f8, 2)` | Direct copy/assignment of a value |
| 311 | `0x5a17a2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 312 | `0x5a17a2` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |