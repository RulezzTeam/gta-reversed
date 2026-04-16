# P-code Listing: `FUN_00588fc0`

> **Function:** `FUN_00588fc0` | **Entry:** `0x588fc0` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| ushort | ushort | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588fc6` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x588fc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x588fc9` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xbaa3dc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x588fc9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000025, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x588fd0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 5 | `0x588fd0` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x588fdb` | **CBRANCH** | `` | `(ram, 0x58906b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x588fe4` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x588fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x588fef` | **CBRANCH** | `` | `(ram, 0x589034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x588ff1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 11 | `0x588ff1` | **COPY** | `(unique, 0x1000004f, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x588ff6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000004f, 2), (unique, 0x10000051, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x588ff6` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x588ff6` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x588ff6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x588ff9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x588ff9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x588ffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x588ffe` | **CBRANCH** | `` | `(ram, 0x589055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x588ffe` | **COPY** | `(unique, 0x10000049, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x589000` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x589000` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x589000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 29 | `0x589000` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xbaabc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x589006` | **CBRANCH** | `` | `(ram, 0x589019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x589008` | **COPY** | `(ram, 0xbaa398, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x589012` | **COPY** | `(ram, 0xbab1e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x589019` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x589019` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x589019` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x589019` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x58901c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x58901c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 39 | `0x58901c` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58901c` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58901c` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xbaaf40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x589022` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x589022` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x589025` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 45 | `0x589026` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x58902a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x58902a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 48 | `0x58902a` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58902a` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58902a` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xbaabc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x589030` | **CBRANCH** | `` | `(ram, 0x588ff6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x589030` | **COPY** | `(unique, 0x10000051, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x589035` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000004d, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x589035` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x589035` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x589035` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x589035` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x589038` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x589038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x58903b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x58903d` | **CBRANCH** | `` | `(ram, 0x589052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x58903d` | **COPY** | `(unique, 0x1000004b, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x589041` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x589044` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 65 | `0x589045` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 66 | `0x589049` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000045, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 67 | `0x589049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 68 | `0x589049` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x589049` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x589049` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x589049` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x589050` | **CBRANCH** | `` | `(ram, 0x589035, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 73 | `0x589050` | **COPY** | `(unique, 0x1000004d, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x589052` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x589052` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000004b, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x589052` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x589052` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x589052` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x589052` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x589055` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 81 | `0x589055` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x589055` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000049, 2), (register, 0x0, 2), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x589055` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x589055` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x589058` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x58905b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 87 | `0x58905e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x58905e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x58905e` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58905e` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58905e` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x589064` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x589064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x589064` | **INDIRECT** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x589064` | **INDIRECT** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x589064` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xbaa940, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x58906b` | **MULTIEQUAL** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4), (ram, 0xbaa398, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x58906b` | **MULTIEQUAL** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2), (ram, 0xbab1e0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x58906c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x58906c` | **COPY** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4)` | Direct copy/assignment of a value |
| 101 | `0x58906c` | **COPY** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |