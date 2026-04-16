# P-code Listing: `FUN_005b2f10`

> **Function:** `FUN_005b2f10` | **Entry:** `0x5b2f10` | **Total ops:** 176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4c40` | `0x4c4c40` | — | [method.md](../FUN_004c4c40_0x4c4c40/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2f15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5b2f18` | **CBRANCH** | `` | `(ram, 0x5b301b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b2f30` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x5b2f30` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(ram, 0xbc4098, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x5b2f30` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x5b2f30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5b2f33` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xbc40b0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 7 | `0x5b2f33` | **CBRANCH** | `` | `(ram, 0x5b300e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5b2f40` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b2f40` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b2f40` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b2f40` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(register, 0x0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5b2f40` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5b2f49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| 14 | `0x5b2f49` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbc40ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5b2f4c` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x5b2f4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5b2f4c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5b2f4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5b2f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5b2f50` | **CBRANCH** | `` | `(ram, 0x5b2f65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5b2f52` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x5b2f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5b2f52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b2f55` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x5b2f55` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (unique, 0x7700, 4)` | Integer addition |
| 26 | `0x5b2f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 27 | `0x5b2f55` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5b2f59` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x5b2f59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5b2f59` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 31 | `0x5b2f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 32 | `0x5b2f59` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b2f59` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b2f59` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b2f59` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b2f59` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b2f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b2f65` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b2f65` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b2f65` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b2f65` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b2f65` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5b2f6e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| 44 | `0x5b2f6e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbc40ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5b2f71` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x5b2f71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5b2f71` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 48 | `0x5b2f71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x5b2f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5b2f75` | **CBRANCH** | `` | `(ram, 0x5b2f8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5b2f77` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x5b2f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5b2f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5b2f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x5b2f7a` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b2f7a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004d, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5b2f81` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 58 | `0x5b2f81` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5b2f81` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 60 | `0x5b2f81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 61 | `0x5b2f81` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b2f81` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b2f81` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b2f81` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b2f81` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b2f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5b2f8a` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b2f8a` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b2f8a` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5b2f8a` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5b2f8a` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x5b2f93` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| 73 | `0x5b2f93` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbc40ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 74 | `0x5b2f96` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 75 | `0x5b2f96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5b2f96` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 77 | `0x5b2f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x5b2f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5b2f9a` | **CBRANCH** | `` | `(ram, 0x5b2fb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5b2f9c` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 81 | `0x5b2f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5b2f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5b2f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 84 | `0x5b2f9f` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b2f9f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000051, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5b2fa6` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 87 | `0x5b2fa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x43c8000...` | Store value to memory address |
| 88 | `0x5b2fa6` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b2fa6` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b2fa6` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b2fa6` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b2fa6` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b2fa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5b2fb2` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b2fb2` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b2fb2` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b2fb2` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b2fb2` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x5b2fbb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| 100 | `0x5b2fbb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xbc40ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 101 | `0x5b2fbe` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x5b2fbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5b2fbe` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 104 | `0x5b2fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x5b2fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5b2fc2` | **CBRANCH** | `` | `(ram, 0x5b2ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5b2fc7` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x5b2fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5b2fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5b2fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 111 | `0x5b2fd1` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b2fd1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000055, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5b2fda` | **CALL** | `` | `(ram, 0x4c4c40, 8)` | Direct function call |
| 114 | `0x5b2fda` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b2fda` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b2fda` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b2fda` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b2fda` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5b2fdf` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x5b2fdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x5b2fdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5b2fe7` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 123 | `0x5b2fe7` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b2fe7` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b2fe7` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b2fe7` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b2fe7` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5b2ff1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5b2ff1` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5b2ff1` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5b2ff1` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5b2ff1` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x5b2ffd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x5b3003` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b4, 4), (const, 0x4, 4)` | Integer multiplication |
| 135 | `0x5b3003` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0xbc4098, 4), (unique, 0x6a00, 4)` | Integer addition |
| 136 | `0x5b3003` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 137 | `0x5b3003` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5b3006` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 139 | `0x5b3006` | **CBRANCH** | `` | `(ram, 0x5b2f40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5b300e` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5b300e` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5b300e` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5b300e` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5b300e` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x5b3013` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc40b4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 146 | `0x5b3015` | **COPY** | `(ram, 0xbc40b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5b301a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x5b301a` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 149 | `0x5b301a` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 150 | `0x5b301a` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 151 | `0x5b301a` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 152 | `0x5b301a` | **COPY** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5b301b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x5b301e` | **CBRANCH** | `` | `(ram, 0x5b303a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5b3031` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b4, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x5b3031` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(ram, 0xbc4098, 4), (unique, 0x6a00, 4)` | Integer addition |
| 157 | `0x5b3031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (ram, 0xbc40b0, 4)` | Store value to memory address |
| 158 | `0x5b3031` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b3031` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b3031` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b3031` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b3031` | **INDIRECT** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b3031` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5b3034` | **INT_ADD** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x5b303a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x5b303a` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 167 | `0x5b303a` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5b303a` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 169 | `0x5b303a` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5b303a` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 171 | `0x5b303a` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5b303a` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 173 | `0x5b303a` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5b303a` | **COPY** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4)` | Direct copy/assignment of a value |
| 175 | `0x5b303a` | **MULTIEQUAL** | `(ram, 0xbc40b4, 4)` | `(ram, 0xbc40b4, 4), (ram, 0xbc40b4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |