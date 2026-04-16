# P-code Listing: `FUN_0069ee60`

> **Function:** `FUN_0069ee60` | **Entry:** `0x69ee60` | **Total ops:** 322

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ee67` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69ee69` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69ee6e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69ee76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 4 | `0x69ee76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x69ee76` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x69ee76` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x69ee76` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x69ee76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x69ee76` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x69ee78` | **CBRANCH** | `` | `(ram, 0x69eeda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x69ee7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x69ee7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x69ee7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x69ee7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x69ee86` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 27 | `0x69ee8a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000012d, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 28 | `0x69ee8a` | **CBRANCH** | `` | `(ram, 0x69eeda, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x69ee8a` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x69ee8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x69ee8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69ee8c` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x69ee90` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x69ee90` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x69ee90` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x69ee93` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 58 | `0x69ee9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x69ee9b` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x69ee9b` | **INT_MULT** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 61 | `0x69ee9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x69eea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x69eea3` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x69eea3` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 65 | `0x69eea3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x69eea9` | **CBRANCH** | `` | `(ram, 0x69eebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x69eeab` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 68 | `0x69eeb0` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x69eeb0` | **INT_MULT** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 70 | `0x69eeb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4), (unique, 0x100000bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x69eeb6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 72 | `0x69eeb6` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 73 | `0x69eeb6` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x69eebb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x69eebb` | **CBRANCH** | `` | `(ram, 0x69eebd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x69eebb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x69eebb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x69eebb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 79 | `0x69eebb` | **BRANCH** | `` | `(ram, 0x69eebb, 1)` | Unconditional jump to target address |
| 80 | `0x69eebb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69eebb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69eebb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69eebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x69eebb` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69eebb` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x69eebb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x69eebb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x69eebb` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 110 | `0x69eebb` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x69eebd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 112 | `0x69eebd` | **CBRANCH** | `` | `(ram, 0x69ee90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x69eebf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x69eebf` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x69eebf` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x69eebf` | **COPY** | `(unique, 0x10000105, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x69eec2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 129 | `0x69eed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x69eed1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x69eed1` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x69eed1` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x69eed1` | **INT_MULT** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 144 | `0x69eed1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x69eed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 146 | `0x69eed7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x69eed7` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x69eed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x69eeda` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x69eeda` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 172 | `0x69eeda` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x69eede` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 174 | `0x69eee1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x69eee7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x69eee7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x69eeec` | **CBRANCH** | `` | `(ram, 0x69ee76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x69eeee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a7f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x69eef4` | **CBRANCH** | `` | `(ram, 0x69efb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x69ef0b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7fc, 4)` | Integer addition |
| | | | | | |
| 181 | `0x69ef0f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 182 | `0x69ef0f` | **CBRANCH** | `` | `(ram, 0x69efb3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x69ef15` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x69ef1b` | **BRANCH** | `` | `(ram, 0x69ef20, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x69ef20` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x69ef20` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x69ef20` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x69ef29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x69ef29` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x69ef29` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 201 | `0x69ef29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69ef2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x69ef31` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xc1a820, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x69ef31` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 205 | `0x69ef31` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x69ef37` | **CBRANCH** | `` | `(ram, 0x69ef4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x69ef39` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 208 | `0x69ef3e` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x69ef3e` | **INT_MULT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 210 | `0x69ef3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x69ef44` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 212 | `0x69ef44` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 213 | `0x69ef44` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x69ef49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x69ef49` | **CBRANCH** | `` | `(ram, 0x69ef4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x69ef49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 217 | `0x69ef49` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 218 | `0x69ef49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 219 | `0x69ef49` | **BRANCH** | `` | `(ram, 0x69ef49, 1)` | Unconditional jump to target address |
| 220 | `0x69ef49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x69ef49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x69ef49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x69ef49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x69ef49` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x69ef49` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x69ef49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x69ef49` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x69ef49` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 248 | `0x69ef49` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x69ef4b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 250 | `0x69ef4b` | **CBRANCH** | `` | `(ram, 0x69ef20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x69ef4d` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x69ef4d` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x69ef4d` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x69ef56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x69ef56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x69ef56` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x69ef56` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x69ef56` | **INT_MULT** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 278 | `0x69ef56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x69ef65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a7f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x69ef67` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x69ef6d` | **CBRANCH** | `` | `(ram, 0x69efb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x69ef75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a81c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x69ef77` | **CBRANCH** | `` | `(ram, 0x69efb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x69efab` | **CALL** | `` | `(ram, 0x69dd50, 8), (ram, 0xc1a7f0, 4), (ram, 0xc1a800, 4...` | Direct function call |
| 285 | `0x69efab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x69efab` | **INDIRECT** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4), (ram, 0xc1a7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4), (ram, 0xc1a7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4), (ram, 0xc1a800, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4), (ram, 0xc1a804, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4), (ram, 0xc1a808, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4), (ram, 0xc1a810, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4), (ram, 0xc1a814, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4), (ram, 0xc1a818, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x69efb3` | **MULTIEQUAL** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1), (ram, 0xc1a81c, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x69efb8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 310 | `0x69efb8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 311 | `0x69efb8` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 312 | `0x69efb8` | **COPY** | `(ram, 0xc1a7f8, 4)` | `(ram, 0xc1a7f8, 4)` | Direct copy/assignment of a value |
| 313 | `0x69efb8` | **COPY** | `(ram, 0xc1a7fc, 4)` | `(ram, 0xc1a7fc, 4)` | Direct copy/assignment of a value |
| 314 | `0x69efb8` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 315 | `0x69efb8` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 316 | `0x69efb8` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 317 | `0x69efb8` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 318 | `0x69efb8` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 319 | `0x69efb8` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 320 | `0x69efb8` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| 321 | `0x69efb8` | **COPY** | `(ram, 0xc1a81c, 1)` | `(ram, 0xc1a81c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |