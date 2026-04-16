# P-code Listing: `FUN_005d15b0`

> **Function:** `FUN_005d15b0` | **Entry:** `0x5d15b0` | **Total ops:** 472

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_005d0f80` | `0x5d0f80` | — | [method.md](../FUN_005d0f80_0x5d0f80/method.md) | No |
| `FUN_005d1b80` | `0x5d1b80` | — | [method.md](../FUN_005d1b80_0x5d1b80/method.md) | No |
| `FUN_005d4c40` | `0x5d4c40` | — | [method.md](../FUN_005d4c40_0x5d4c40/method.md) | No |
| `FUN_005d0880` | `0x5d0880` | — | [method.md](../FUN_005d0880_0x5d0880/method.md) | No |
| `FUN_005d3160` | `0x5d3160` | — | [method.md](../FUN_005d3160_0x5d3160/method.md) | No |
| `FUN_005d33c0` | `0x5d33c0` | — | [method.md](../FUN_005d33c0_0x5d33c0/method.md) | No |
| `FUN_005d34c0` | `0x5d34c0` | — | [method.md](../FUN_005d34c0_0x5d34c0/method.md) | No |
| `FUN_005d3540` | `0x5d3540` | — | [method.md](../FUN_005d3540_0x5d3540/method.md) | No |
| `FUN_005d3620` | `0x5d3620` | — | [method.md](../FUN_005d3620_0x5d3620/method.md) | No |
| `FUN_005d5860` | `0x5d5860` | — | [method.md](../FUN_005d5860_0x5d5860/method.md) | No |
| `FUN_005d2e60` | `0x5d2e60` | — | [method.md](../FUN_005d2e60_0x5d2e60/method.md) | No |
| `FUN_005d3a60` | `0x5d3a60` | — | [method.md](../FUN_005d3a60_0x5d3a60/method.md) | No |
| `FUN_005d38c0` | `0x5d38c0` | — | [method.md](../FUN_005d38c0_0x5d38c0/method.md) | No |
| `FUN_005d3ac0` | `0x5d3ac0` | — | [method.md](../FUN_005d3ac0_0x5d3ac0/method.md) | No |
| `FUN_005d3b40` | `0x5d3b40` | — | [method.md](../FUN_005d3b40_0x5d3b40/method.md) | No |
| `FUN_005d3c70` | `0x5d3c70` | — | [method.md](../FUN_005d3c70_0x5d3c70/method.md) | No |
| `FUN_005d29a0` | `0x5d29a0` | — | [method.md](../FUN_005d29a0_0x5d29a0/method.md) | No |
| `FUN_005d3cd0` | `0x5d3cd0` | — | [method.md](../FUN_005d3cd0_0x5d3cd0/method.md) | No |
| `FUN_005d3d60` | `0x5d3d60` | — | [method.md](../FUN_005d3d60_0x5d3d60/method.md) | No |
| `FUN_005d5420` | `0x5d5420` | — | [method.md](../FUN_005d5420_0x5d5420/method.md) | No |
| `FUN_005d3de0` | `0x5d3de0` | — | [method.md](../FUN_005d3de0_0x5d3de0/method.md) | No |
| `FUN_005d5530` | `0x5d5530` | — | [method.md](../FUN_005d5530_0x5d5530/method.md) | No |
| `FUN_005d5570` | `0x5d5570` | — | [method.md](../FUN_005d5570_0x5d5570/method.md) | No |
| `FUN_005d5970` | `0x5d5970` | — | [method.md](../FUN_005d5970_0x5d5970/method.md) | No |
| `FUN_005d3ee0` | `0x5d3ee0` | — | [method.md](../FUN_005d3ee0_0x5d3ee0/method.md) | No |
| `FUN_005d4300` | `0x5d4300` | — | [method.md](../FUN_005d4300_0x5d4300/method.md) | No |
| `thunk_FUN_005d15b0` | `0x4012c6` | — | [method.md](../thunk_FUN_005d15b0_0x4012c6/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `thunk_FUN_00541dd0` | `0x541e50` | — | [method.md](../thunk_FUN_00541dd0_0x541e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1415` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5d1417` | **COPY** | `(register, 0x14, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d141c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d2bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d1421` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5d142c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc16eec, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5d1435` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x6600, 4), (const, 0xc801, 4)` | Unsigned integer less-than (<) |
| 6 | `0x5d1435` | **CBRANCH** | `` | `(ram, 0x5d146e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d143c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000f4, 4), (const, 0xc800, 4)` | Integer addition |
| 8 | `0x5d143c` | **INT_2COMP** | `(unique, 0x100000f4, 4)` | `(ram, 0xc16eec, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 9 | `0x5d1444` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1270, 8), (unique, 0x1000022e, 4), (register, 0...` | Direct function call |
| 10 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d1444` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(const, 0x0, 4), (const, 0x8d2bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5d144c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5d144e` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d1454` | **INT_SUB** | `(register, 0x14, 4)` | `(const, 0x5, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x5d1458` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x100000f4, 4), (const, 0x8df3d8, 4)` | Integer addition |
| 20 | `0x5d1458` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5d145e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0f80, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5d1466` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5d1468` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5d146e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d146e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5d147b` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (ram, 0xc16eec, 4)` | Integer addition |
| 37 | `0x5d147b` | **CAST** | `(unique, 0x10000280, 4)` | `(ram, 0xc16ee8, 4)` | Type cast without changing bit representation |
| 38 | `0x5d147b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5d1480` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x5d1480` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 41 | `0x5d1480` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5d1483` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x5d1483` | **CBRANCH** | `` | `(ram, 0x5d1485, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5d1483` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x5d1483` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x5d1483` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 47 | `0x5d1483` | **BRANCH** | `` | `(ram, 0x5d1483, 1)` | Unconditional jump to target address |
| 48 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000278, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d1483` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5d1483` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5d1483` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 64 | `0x5d1483` | **COPY** | `(unique, 0x10000278, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5d1487` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 66 | `0x5d1487` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 67 | `0x5d1487` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5d148a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5d148a` | **CBRANCH** | `` | `(ram, 0x5d148c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5d148a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x5d148a` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x5d148a` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x5d148a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000298, 4)` | Load value from memory address |
| 74 | `0x5d148a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029c, 4), (unique, 0x12...` | Store value to memory address |
| 75 | `0x5d148a` | **BRANCH** | `` | `(ram, 0x5d148a, 1)` | Unconditional jump to target address |
| 76 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000270, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5d148a` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 90 | `0x5d148a` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 91 | `0x5d148a` | **CAST** | `(unique, 0x10000288, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 92 | `0x5d148a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| 93 | `0x5d148a` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x5d148a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 95 | `0x5d148a` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 96 | `0x5d148a` | **CAST** | `(unique, 0x1000029c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5d1492` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc16eec, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 98 | `0x5d14a3` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 99 | `0x5d14ae` | **CALL** | `` | `(ram, 0x5d1b80, 8)` | Direct function call |
| 100 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5d14b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5d14bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x138, 4)` | Direct function call |
| 107 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5d14c5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x5d14c9` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 114 | `0x5d14d0` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5d14d5` | **CALL** | `` | `(ram, 0x5d4c40, 8)` | Direct function call |
| 116 | `0x5d14d5` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d14d5` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d14d5` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5d14d5` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5d14d5` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5d14da` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x5d14df` | **CALL** | `` | `(ram, 0x5d0880, 8)` | Direct function call |
| 123 | `0x5d14df` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5d14df` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d14df` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d14df` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5d14df` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5d14e4` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x5d14e9` | **CALL** | `` | `(ram, 0x5d3160, 8)` | Direct function call |
| 130 | `0x5d14e9` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5d14e9` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5d14e9` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5d14e9` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5d14e9` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5d14ee` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x5d14f3` | **CALL** | `` | `(ram, 0x5d33c0, 8)` | Direct function call |
| 137 | `0x5d14f3` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d14f3` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5d14f3` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5d14f3` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5d14f3` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5d14f8` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5d1502` | **CALL** | `` | `(ram, 0x5d34c0, 8)` | Direct function call |
| 144 | `0x5d1502` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5d1502` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5d1502` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5d1502` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5d1502` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5d1507` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x5d150c` | **CALL** | `` | `(ram, 0x5d3540, 8)` | Direct function call |
| 151 | `0x5d150c` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5d150c` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5d150c` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5d150c` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d150c` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x5d1511` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x5d1516` | **CALL** | `` | `(ram, 0x5d3620, 8)` | Direct function call |
| 158 | `0x5d1516` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d1516` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5d1516` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5d1516` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5d1516` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x5d151b` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x5d1520` | **CALL** | `` | `(ram, 0x5d5860, 8)` | Direct function call |
| 165 | `0x5d1520` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5d1520` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5d1520` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5d1520` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5d1520` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5d1525` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x5d152a` | **CALL** | `` | `(ram, 0x5d2e60, 8)` | Direct function call |
| 172 | `0x5d152a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5d152a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5d152a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5d152a` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5d152a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5d152f` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x5d1531` | **CALL** | `` | `(ram, 0x5d3a60, 8)` | Direct function call |
| 179 | `0x5d1531` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5d1531` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5d1531` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5d1531` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5d1531` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x5d1536` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x5d1538` | **CALL** | `` | `(ram, 0x5d38c0, 8)` | Direct function call |
| 186 | `0x5d1538` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5d1538` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5d1538` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d1538` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d1538` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x5d153d` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x5d1552` | **CALL** | `` | `(ram, 0x5d3ac0, 8)` | Direct function call |
| 193 | `0x5d1552` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5d1552` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5d1552` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5d1552` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d1552` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5d1557` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x5d1559` | **CALL** | `` | `(ram, 0x5d3b40, 8)` | Direct function call |
| 200 | `0x5d1559` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5d1559` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5d1559` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5d1559` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5d1559` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5d155e` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x5d1560` | **CALL** | `` | `(ram, 0x5d3c70, 8)` | Direct function call |
| 207 | `0x5d1560` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5d1560` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5d1560` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5d1560` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5d1560` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x5d1565` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x5d1567` | **CALL** | `` | `(ram, 0x5d29a0, 8)` | Direct function call |
| 214 | `0x5d1567` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5d1567` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5d1567` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5d1567` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5d1567` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x5d156c` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x5d156e` | **CALL** | `` | `(ram, 0x5d3cd0, 8)` | Direct function call |
| 221 | `0x5d156e` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5d156e` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5d156e` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5d156e` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5d156e` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x5d1573` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x5d1575` | **CALL** | `` | `(ram, 0x5d3d60, 8)` | Direct function call |
| 228 | `0x5d1575` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5d1575` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5d1575` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5d1575` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5d1575` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5d157a` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x5d157c` | **CALL** | `` | `(ram, 0x5d5420, 8)` | Direct function call |
| 235 | `0x5d157c` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5d157c` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5d157c` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5d157c` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5d157c` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x5d1581` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x5d1583` | **CALL** | `` | `(ram, 0x5d3de0, 8)` | Direct function call |
| 242 | `0x5d1583` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5d1583` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5d1583` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5d1583` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5d1583` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x5d1588` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x5d158a` | **CALL** | `` | `(ram, 0x5d5530, 8)` | Direct function call |
| 249 | `0x5d158a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5d158a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5d158a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5d158a` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5d158a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x5d158f` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x5d1591` | **CALL** | `` | `(ram, 0x5d5570, 8)` | Direct function call |
| 256 | `0x5d1591` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5d1591` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5d1591` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5d1591` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5d1591` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x5d1596` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x5d1598` | **CALL** | `` | `(ram, 0x5d5970, 8)` | Direct function call |
| 263 | `0x5d1598` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5d1598` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5d1598` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5d1598` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5d1598` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x5d159d` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x5d159f` | **CALL** | `` | `(ram, 0x5d3ee0, 8)` | Direct function call |
| 270 | `0x5d159f` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5d159f` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5d159f` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5d159f` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5d159f` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x5d15a4` | **BRANCH** | `` | `(ram, 0x5d15ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x5d15a6` | **CALL** | `` | `(ram, 0x5d4300, 8)` | Direct function call |
| 277 | `0x5d15a6` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5d15a6` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5d15a6` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5d15a6` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5d15a6` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x5d15ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4012c6, 8)` | Direct function call |
| 283 | `0x5d15ab` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 284 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5d15ab` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 286 | `0x5d15ab` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5d15ab` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 289 | `0x5d15ab` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (ram, 0xc16eec, 4), (ram, 0xc16eec, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5d15ab` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 292 | `0x5d15ab` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5d15ab` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 295 | `0x5d15ab` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5d15ab` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 298 | `0x5d15ab` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1), (ram, 0xc16efc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x5d15b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x5d15b2` | **CBRANCH** | `` | `(ram, 0x5d1660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x5d15b8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 302 | `0x5d15bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 303 | `0x5d15bc` | **CBRANCH** | `` | `(ram, 0x5d1410, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x5d15ce` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16ef4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x5d15d1` | **INT_LESS** | `(unique, 0x10000246, 1)` | `(unique, 0x6c00, 4), (const, 0x317fc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 306 | `0x5d15d6` | **CBRANCH** | `` | `(ram, 0x5d16a0, 1), (unique, 0x10000246, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x10000247, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x1000024b, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x10000253, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x10000257, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5d15d6` | **MULTIEQUAL** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x5d15e5` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x317fc, 4), (unique, 0x1000024f, 4)` | Integer subtraction |
| | | | | | |
| 314 | `0x5d15e7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000253, 4)` | Integer subtraction |
| | | | | | |
| 315 | `0x5d15e9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000024f, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 316 | `0x5d15ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100002a0, 4), (const, 0xc800, 4)` | Unsigned integer less-than (<) |
| 317 | `0x5d15ec` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5d15f2` | **CBRANCH** | `` | `(ram, 0x5d1698, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5d15fa` | **COPY** | `(ram, 0xc16eec, 4)` | `(const, 0xc800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x5d1604` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0f80, 8), (const, 0x0, 4)` | Direct function call |
| 321 | `0x5d1604` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x10000247, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5d1604` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5d1604` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x1000024b, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5d1604` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(unique, 0x10000253, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5d1604` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x10000257, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x5d160c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x5d160e` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x5d161c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16ef4, 4)` | Integer addition |
| | | | | | |
| 329 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4), (ram, 0xc16eec, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1), (ram, 0xc16efc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x5d162d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x5d162f` | **CBRANCH** | `` | `(ram, 0x5d1644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5d1632` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 337 | `0x5d1632` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 338 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5d1632` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 340 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5d1632` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 342 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5d1632` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 344 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5d1632` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 346 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5d1632` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5d164b` | **CALL** | `` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 349 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5d164b` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5d164b` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5d164b` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5d164b` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5d164b` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x5d1653` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 360 | `0x5d1653` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 361 | `0x5d1653` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 362 | `0x5d1653` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 363 | `0x5d1653` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x5d1656` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x5d1656` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x5d165f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 367 | `0x5d165f` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 368 | `0x5d165f` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 369 | `0x5d165f` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 370 | `0x5d165f` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 371 | `0x5d165f` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 372 | `0x5d165f` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 373 | `0x5d165f` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 374 | `0x5d165f` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 375 | `0x5d165f` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 376 | `0x5d165f` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 377 | `0x5d165f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 378 | `0x5d1665` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x5d1667` | **CBRANCH** | `` | `(ram, 0x5d167c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x5d166a` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 381 | `0x5d166a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 382 | `0x5d166a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5d166a` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 384 | `0x5d166a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5d166a` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 386 | `0x5d166a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5d166a` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 388 | `0x5d166a` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5d166a` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 390 | `0x5d166a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5d166a` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x5d1683` | **CALL** | `` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 393 | `0x5d1683` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5d1683` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5d1683` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5d1683` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5d1683` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x5d168e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x5d1697` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x5d1697` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 401 | `0x5d1697` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 402 | `0x5d1697` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 403 | `0x5d1697` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 404 | `0x5d1697` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x5d1698` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000024f, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 406 | `0x5d16a0` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(unique, 0x1000024f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x5d16a2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0f80, 8), (const, 0x1, 4)` | Direct function call |
| 408 | `0x5d16a2` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(unique, 0x10000247, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5d16a2` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5d16a2` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(unique, 0x1000024b, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5d16a2` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(unique, 0x10000253, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5d16a2` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(unique, 0x10000257, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x5d16aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 414 | `0x5d16b1` | **CBRANCH** | `` | `(ram, 0x5d16d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5d16b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x5d16b5` | **CBRANCH** | `` | `(ram, 0x5d16ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x5d16b8` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 418 | `0x5d16b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 419 | `0x5d16b8` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5d16b8` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 421 | `0x5d16b8` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5d16b8` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 423 | `0x5d16b8` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5d16b8` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 425 | `0x5d16b8` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5d16b8` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 427 | `0x5d16b8` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5d16b8` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x5d16d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x5d16d8` | **CBRANCH** | `` | `(ram, 0x5d16ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x5d16db` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 432 | `0x5d16db` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 433 | `0x5d16db` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5d16db` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 435 | `0x5d16db` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5d16db` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 437 | `0x5d16db` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5d16db` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 439 | `0x5d16db` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5d16db` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 441 | `0x5d16db` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5d16db` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x5d16f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 444 | `0x5d16f3` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5d16f3` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5d16f3` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5d16f3` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5d16f3` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x5d16ff` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x5d170f` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x10000232, 4), (unique, 0x1...` | Direct function call |
| 451 | `0x5d170f` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5d170f` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5d170f` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5d170f` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5d170f` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5d170f` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(const, 0x0, 4), (const, 0xc16030, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x5d170f` | **PTRSUB** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4), (const, 0xc16db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x5d1719` | **CBRANCH** | `` | `(ram, 0x5d1653, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x5d171f` | **CALL** | `` | `(ram, 0x541e50, 8)` | Direct function call |
| 460 | `0x5d171f` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5d171f` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5d171f` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5d171f` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5d171f` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x5d1727` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x5d1730` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 467 | `0x5d1730` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 468 | `0x5d1730` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 469 | `0x5d1730` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 470 | `0x5d1730` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 471 | `0x5d1730` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |