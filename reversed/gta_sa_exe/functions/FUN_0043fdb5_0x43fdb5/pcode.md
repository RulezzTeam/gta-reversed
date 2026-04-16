# P-code Listing: `FUN_0043fdb5`

> **Function:** `FUN_0043fdb5` | **Entry:** `0x43fdb5` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43fdb5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x43fdb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x43fdb8` | **INT_AND** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x43fdba` | **CBRANCH** | `` | `(ram, 0x43fdeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x43fdbc` | **INT_OR** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x43fdc3` | **COPY** | `(ram, 0x96a804, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x43fdcd` | **COPY** | `(ram, 0x96a810, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x43fdd7` | **COPY** | `(ram, 0x96a80c, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x43fde1` | **COPY** | `(ram, 0x96a808, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x43fdeb` | **MULTIEQUAL** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4), (ram, 0x96a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x43fdeb` | **MULTIEQUAL** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4), (ram, 0x96a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x43fdeb` | **MULTIEQUAL** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4), (ram, 0x96a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x43fdeb` | **MULTIEQUAL** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4), (ram, 0x96a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x43fdeb` | **MULTIEQUAL** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (ram, 0x96a838, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x43fdf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x43fdf2` | **CBRANCH** | `` | `(ram, 0x43fe9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x43fe00` | **COPY** | `(ram, 0x96a7c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x43fe0a` | **CALL** | `` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a81c, 4)` | `(ram, 0x96a81c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a820, 4)` | `(ram, 0x96a820, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a824, 4)` | `(ram, 0x96a824, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a82e, 1)` | `(ram, 0x96a82e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a82f, 1)` | `(ram, 0x96a82f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a834, 4)` | `(ram, 0x96a834, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43fe0a` | **INDIRECT** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43fe0a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43fe0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43fe0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43fe0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x43fe23` | **COPY** | `(ram, 0x96a82e, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x43fe33` | **COPY** | `(ram, 0x96a7c0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x43fe39` | **COPY** | `(ram, 0x96a7bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x43fe43` | **COPY** | `(ram, 0x96a7b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x43fe4a` | **COPY** | `(ram, 0x96a81c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x43fe50` | **COPY** | `(ram, 0x96a820, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x43fe55` | **COPY** | `(ram, 0x96a824, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x43fe5b` | **COPY** | `(ram, 0x96a82f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x43fe62` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x1000004c, 4), (stack, 0x4,...` | Direct function call |
| 48 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a81c, 4)` | `(ram, 0x96a81c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a820, 4)` | `(ram, 0x96a820, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a824, 4)` | `(ram, 0x96a824, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a82e, 1)` | `(ram, 0x96a82e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a82f, 1)` | `(ram, 0x96a82f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a834, 4)` | `(ram, 0x96a834, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43fe62` | **INDIRECT** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43fe62` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43fe62` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x96a7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x43fe67` | **COPY** | `(ram, 0x96a82c, 2)` | `(const, 0x4002, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x43fe70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x43fe70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x43fe76` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 71 | `0x43fe76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x43fe78` | **CBRANCH** | `` | `(ram, 0x43fe83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x43fe7a` | **COPY** | `(ram, 0x96a82c, 2)` | `(const, 0x4012, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x43fe83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x43fe83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (unique, 0x10...` | Store value to memory address |
| 76 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a81c, 4)` | `(ram, 0x96a81c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a820, 4)` | `(ram, 0x96a820, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a824, 4)` | `(ram, 0x96a824, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43fe83` | **MULTIEQUAL** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2), (ram, 0x96a82c, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a82e, 1)` | `(ram, 0x96a82e, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a82f, 1)` | `(ram, 0x96a82f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43fe83` | **INDIRECT** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43fe83` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43fe83` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x96a7fc, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x43fe83` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x43fe8a` | **COPY** | `(ram, 0x96a834, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x43fe90` | **PTRSUB** | `(ram, 0x96a7d4, 4)` | `(const, 0x0, 4), (const, 0x96a7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4), (ram, 0x96a804, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4), (ram, 0x96a808, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4), (ram, 0x96a80c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4), (ram, 0x96a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a81c, 4)` | `(ram, 0x96a81c, 4), (ram, 0x96a81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a820, 4)` | `(ram, 0x96a820, 4), (ram, 0x96a820, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a824, 4)` | `(ram, 0x96a824, 4), (ram, 0x96a824, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2), (ram, 0x96a82c, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a82e, 1)` | `(ram, 0x96a82e, 1), (ram, 0x96a82e, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a82f, 1)` | `(ram, 0x96a82f, 1), (ram, 0x96a82f, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a834, 4)` | `(ram, 0x96a834, 4), (ram, 0x96a834, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4), (ram, 0x96a838, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x43fe9b` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x43fe9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x43fe9e` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 117 | `0x43fe9e` | **COPY** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4)` | Direct copy/assignment of a value |
| 118 | `0x43fe9e` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 119 | `0x43fe9e` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 120 | `0x43fe9e` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 121 | `0x43fe9e` | **COPY** | `(ram, 0x96a804, 4)` | `(ram, 0x96a804, 4)` | Direct copy/assignment of a value |
| 122 | `0x43fe9e` | **COPY** | `(ram, 0x96a808, 4)` | `(ram, 0x96a808, 4)` | Direct copy/assignment of a value |
| 123 | `0x43fe9e` | **COPY** | `(ram, 0x96a80c, 4)` | `(ram, 0x96a80c, 4)` | Direct copy/assignment of a value |
| 124 | `0x43fe9e` | **COPY** | `(ram, 0x96a810, 4)` | `(ram, 0x96a810, 4)` | Direct copy/assignment of a value |
| 125 | `0x43fe9e` | **COPY** | `(ram, 0x96a81c, 4)` | `(ram, 0x96a81c, 4)` | Direct copy/assignment of a value |
| 126 | `0x43fe9e` | **COPY** | `(ram, 0x96a820, 4)` | `(ram, 0x96a820, 4)` | Direct copy/assignment of a value |
| 127 | `0x43fe9e` | **COPY** | `(ram, 0x96a824, 4)` | `(ram, 0x96a824, 4)` | Direct copy/assignment of a value |
| 128 | `0x43fe9e` | **COPY** | `(ram, 0x96a82c, 2)` | `(ram, 0x96a82c, 2)` | Direct copy/assignment of a value |
| 129 | `0x43fe9e` | **COPY** | `(ram, 0x96a82e, 1)` | `(ram, 0x96a82e, 1)` | Direct copy/assignment of a value |
| 130 | `0x43fe9e` | **COPY** | `(ram, 0x96a82f, 1)` | `(ram, 0x96a82f, 1)` | Direct copy/assignment of a value |
| 131 | `0x43fe9e` | **COPY** | `(ram, 0x96a834, 4)` | `(ram, 0x96a834, 4)` | Direct copy/assignment of a value |
| 132 | `0x43fe9e` | **COPY** | `(ram, 0x96a838, 4)` | `(ram, 0x96a838, 4)` | Direct copy/assignment of a value |
| 133 | `0x43fe9e` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |