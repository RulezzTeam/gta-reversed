# P-code Listing: `FUN_0069f0b0`

> **Function:** `FUN_0069f0b0` | **Entry:** `0x69f0b0` | **Total ops:** 247

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f0c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69f0c9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x69f0c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69f0c9` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69f0c9` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x69f0ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x69f0d3` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 14 | `0x69f0d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69f0d3` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69f0d3` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x69f0df` | **INT_NOTEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x69f0e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x69f0e5` | **CBRANCH** | `` | `(ram, 0x69f0ef, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69f0e5` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x69f0e5` | **MULTIEQUAL** | `(unique, 0x10000068, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x69f0e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x69f0e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x69f0ea` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x69f0ef` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x69f0f1` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x69f0f1` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x69f0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x69f0fa` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x69f0fa` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 38 | `0x69f0fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x69f100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x69f102` | **CBRANCH** | `` | `(ram, 0x69f113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x69f104` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 42 | `0x69f109` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x8, 2)` | Signed integer less-than (<) |
| 43 | `0x69f109` | **CBRANCH** | `` | `(ram, 0x69f0f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x69f112` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x69f112` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 46 | `0x69f112` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 47 | `0x69f112` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 48 | `0x69f112` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 49 | `0x69f112` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 50 | `0x69f112` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 51 | `0x69f112` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 52 | `0x69f112` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 53 | `0x69f112` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x69f117` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 2), (const, 0x8, 2)` | Signed integer less-than (<) |
| 55 | `0x69f117` | **CBRANCH** | `` | `(ram, 0x69f1d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x69f125` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x69f12b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x69f12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (stack, 0xc, 2)` | Store value to memory address |
| 59 | `0x69f12e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69f12e` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69f12e` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xc1a7f4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x69f12e` | **INT_MULT** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 70 | `0x69f12e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4), (unique, 0x100000b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 71 | `0x69f12e` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x69f13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 73 | `0x69f13c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x69f13c` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x69f13c` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xc1a7f8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x69f13c` | **INT_MULT** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 84 | `0x69f13c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4), (unique, 0x100000b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x69f148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 86 | `0x69f148` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69f148` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x69f148` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xc1a7fc, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x69f148` | **INT_MULT** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 97 | `0x69f148` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4), (unique, 0x100000c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x69f151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x69f154` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 100 | `0x69f154` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x69f154` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69f154` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xc1a800, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x69f154` | **INT_MULT** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 111 | `0x69f154` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4), (unique, 0x100000c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x69f15a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 113 | `0x69f15a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x69f15a` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x69f15a` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xc1a804, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x69f15a` | **INT_MULT** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 124 | `0x69f15a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (unique, 0x100000d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x69f160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 126 | `0x69f160` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69f160` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69f160` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xc1a808, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x69f160` | **INT_MULT** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 137 | `0x69f160` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (unique, 0x100000d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x69f166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 139 | `0x69f166` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69f166` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69f166` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xc1a80c, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x69f166` | **INT_MULT** | `(unique, 0x100000e1, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 150 | `0x69f166` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (unique, 0x100000e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x69f16c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 152 | `0x69f16c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x69f16c` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69f16c` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc1a810, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x69f16c` | **INT_MULT** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 163 | `0x69f16c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (unique, 0x100000e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x69f172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 165 | `0x69f172` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x69f172` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69f172` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xc1a814, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x69f172` | **INT_MULT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 176 | `0x69f172` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x69f17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 178 | `0x69f17f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x69f17f` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x69f17f` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xc1a7f0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x69f17f` | **INT_MULT** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 189 | `0x69f17f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4), (unique, 0x100000f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x69f185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x69f185` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x69f185` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x69f185` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xc1a818, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x69f185` | **INT_MULT** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 202 | `0x69f185` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000101, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x69f18f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x69f18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 205 | `0x69f18f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x69f18f` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69f18f` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xc1a81c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x69f195` | **CBRANCH** | `` | `(ram, 0x69f1d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x69f197` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x69f199` | **CBRANCH** | `` | `(ram, 0x69f1d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x69f1d0` | **CALL** | `` | `(ram, 0x69dd50, 8), (ram, 0xc1a7f0, 4), (ram, 0xc1a800, 4...` | Direct function call |
| 219 | `0x69f1d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x69f1d0` | **INDIRECT** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4), (ram, 0xc1a800, 4), (ram, 0xc1a800, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4), (ram, 0xc1a804, 4), (ram, 0xc1a804, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4), (ram, 0xc1a808, 4), (ram, 0xc1a808, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4), (ram, 0xc1a80c, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4), (ram, 0xc1a810, 4), (ram, 0xc1a810, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4), (ram, 0xc1a814, 4), (ram, 0xc1a814, 4...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x69f1d8` | **MULTIEQUAL** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4), (ram, 0xc1a818, 4), (ram, 0xc1a818, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x69f1df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 238 | `0x69f1df` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 239 | `0x69f1df` | **COPY** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4)` | Direct copy/assignment of a value |
| 240 | `0x69f1df` | **COPY** | `(ram, 0xc1a800, 4)` | `(ram, 0xc1a800, 4)` | Direct copy/assignment of a value |
| 241 | `0x69f1df` | **COPY** | `(ram, 0xc1a804, 4)` | `(ram, 0xc1a804, 4)` | Direct copy/assignment of a value |
| 242 | `0x69f1df` | **COPY** | `(ram, 0xc1a808, 4)` | `(ram, 0xc1a808, 4)` | Direct copy/assignment of a value |
| 243 | `0x69f1df` | **COPY** | `(ram, 0xc1a80c, 4)` | `(ram, 0xc1a80c, 4)` | Direct copy/assignment of a value |
| 244 | `0x69f1df` | **COPY** | `(ram, 0xc1a810, 4)` | `(ram, 0xc1a810, 4)` | Direct copy/assignment of a value |
| 245 | `0x69f1df` | **COPY** | `(ram, 0xc1a814, 4)` | `(ram, 0xc1a814, 4)` | Direct copy/assignment of a value |
| 246 | `0x69f1df` | **COPY** | `(ram, 0xc1a818, 4)` | `(ram, 0xc1a818, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |