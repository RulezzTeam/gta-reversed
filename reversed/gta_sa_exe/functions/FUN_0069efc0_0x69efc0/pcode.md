# P-code Listing: `FUN_0069efc0`

> **Function:** `FUN_0069efc0` | **Entry:** `0x69efc0` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069e040` | `0x69e040` | — | [method.md](../FUN_0069e040_0x69e040/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_00588fc0` | `0x588fc0` | — | [method.md](../FUN_00588fc0_0x588fc0/method.md) | No |
| `FUN_00588f60` | `0x588f60` | — | [method.md](../FUN_00588f60_0x588f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69efce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x69efd0` | **CBRANCH** | `` | `(ram, 0x69f03a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x69efd4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69efd6` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc1a990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x69efdb` | **BRANCH** | `` | `(ram, 0x69efe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x69efe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x69efe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x69efe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x69efe0` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x69efe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x69efe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x69efe5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x69efea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x69efea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x69efee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x69efee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x69eff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x69eff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x69eff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x69eff6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x69effa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x69effa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x69f000` | **CALL** | `` | `(ram, 0x69de90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 31 | `0x69f000` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69f000` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x69f005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x69f005` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x69f009` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x69f00e` | **CALL** | `` | `(ram, 0x69e040, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 44 | `0x69f00e` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x69f00e` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x69f013` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x69f018` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 55 | `0x69f018` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69f018` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x69f01d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x69f023` | **CALL** | `` | `(ram, 0x588fc0, 8), (unique, 0x7600, 4), (register, 0x1c, 4)` | Direct function call |
| 66 | `0x69f023` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69f023` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x69f02b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x69f02c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x69f032` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x7, 2)` | Unsigned integer less-than (<) |
| 78 | `0x69f032` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 79 | `0x69f036` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x69f03a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (ram, 0xa44488, 1)` | Integer equality comparison (==) |
| 81 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69f03a` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x69f040` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x69f041` | **CBRANCH** | `` | `(ram, 0x69f0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x69f077` | **CALL** | `` | `(ram, 0x69de90, 8), (ram, 0xc1a7f0, 4), (ram, 0xc1a800, 4...` | Direct function call |
| 93 | `0x69f077` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69f077` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x69f083` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x69f088` | **CALL** | `` | `(ram, 0x69e040, 8), (unique, 0x7600, 4), (ram, 0xc1a818, 4)` | Direct function call |
| 104 | `0x69f088` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x69f088` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x69f08d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x69f092` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 115 | `0x69f092` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x69f092` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x69f097` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x69f09c` | **CALL** | `` | `(ram, 0x588f60, 8), (unique, 0x7600, 4)` | Direct function call |
| 126 | `0x69f09c` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69f09c` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x69f0a4` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x69f0aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x69f0aa` | **COPY** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1)` | Direct copy/assignment of a value |
| 146 | `0x69f0aa` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 147 | `0x69f0aa` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 148 | `0x69f0aa` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 149 | `0x69f0aa` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 150 | `0x69f0aa` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 151 | `0x69f0aa` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 152 | `0x69f0aa` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 153 | `0x69f0aa` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |