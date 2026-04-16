_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073cdc0`

> **Function:** `FUN_0073cdc0` | **Entry:** `0x73cdc0` | **Total ops:** 793

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_005e0730` | `0x5e0730` | — | [method.md](../FUN_005e0730_0x5e0730/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short[2] | short[2 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cdcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x73cdd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x73cdd7` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x73cddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x73cddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x73cde0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x73cde0` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x73cde0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x73cde5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x73cde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x73cdea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73cdea` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x73cdea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x73cdf1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x73cdf5` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x73cdfc` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000010f, 4), (unique, 0x1000010f, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x73cdfe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x73ce05` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000df, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x73ce0a` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008f, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x73ce0c` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000d7, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x73ce0e` | **FLOAT_SQRT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b3, 4)` | Floating-point square root |
| | | | | | |
| 21 | `0x73ce1a` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0x8, 4), (unique, 0x100000bb,...` | Direct function call |
| 22 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73ce1a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x73ce29` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x73ce31` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x73ce35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | Signed integer less-than (<) |
| 33 | `0x73ce35` | **CBRANCH** | `` | `(ram, 0x73d1ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x73ce45` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x73ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x73ce45` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x73ce45` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x73ce48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 48 | `0x73ce48` | **PTRSUB** | `(unique, 0x10000496, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x73ce48` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000496, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x73ce4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x73ce4e` | **PTRSUB** | `(unique, 0x100004a6, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x73ce4e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004a6, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x73ce52` | **CBRANCH** | `` | `(ram, 0x73d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x73ce52` | **COPY** | `(unique, 0x10000504, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x73ce60` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0730, 8), (unique, 0x17200, 4), (const, 0x3ec90...` | Direct function call |
| 56 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73ce60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x73ce65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x73ce67` | **CBRANCH** | `` | `(ram, 0x73d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x73ce67` | **COPY** | `(unique, 0x10000508, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x73ce6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x73ce6f` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 71 | `0x73ce6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x73ce6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x73ce72` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x73ce75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x73ce77` | **CBRANCH** | `` | `(ram, 0x73d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x73ce77` | **COPY** | `(unique, 0x1000050c, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x73ce7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x73ce7f` | **CBRANCH** | `` | `(ram, 0x73d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x73ce7f` | **COPY** | `(unique, 0x10000510, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x73ce85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x73ce87` | **CBRANCH** | `` | `(ram, 0x73d093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x73ce87` | **COPY** | `(unique, 0x10000514, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x73ce8d` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x73ce8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x73ce8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x73ce90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x73ce92` | **CBRANCH** | `` | `(ram, 0x73cea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x73ce96` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 89 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73ce96` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x73ce9b` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x73ce9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x73ce9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x73cea2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 103 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73cea2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x73cea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 114 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x73cea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x73cea9` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x73cea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x73cea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x73ceac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x73ceae` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x73ceae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x73ceae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x73ceb5` | **CBRANCH** | `` | `(ram, 0x73ceca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x73ceb9` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 132 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73ceb9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x73cebe` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x73cebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x73cebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x73cec5` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73cec5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x73ceca` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x73ceca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x73ceca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x73ceca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x73ced1` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x73ced1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x73ced1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x73ced4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x73ced6` | **CBRANCH** | `` | `(ram, 0x73ceeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x73ceda` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 174 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x73ceda` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x73cedf` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 185 | `0x73cedf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x73cedf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x73cee6` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 188 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x73cee6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x73ceeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x73ceeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x73ceed` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x73ceed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x73ceed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x73cef0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x73cef2` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x73cef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x73cef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x73cef9` | **CBRANCH** | `` | `(ram, 0x73cf0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x73cefd` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 217 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73cefd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x73cf02` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x73cf02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x73cf02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x73cf09` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 231 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x73cf09` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x73cf0e` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x73cf0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x73cf0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x73cf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x73cf11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x73cf13` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 255 | `0x73cf13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x73cf13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x73cf1a` | **CBRANCH** | `` | `(ram, 0x73cf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x73cf1e` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 259 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73cf1e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x73cf23` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 270 | `0x73cf23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x73cf23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x73cf2a` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 273 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73cf2a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x73cf2f` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 284 | `0x73cf2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x73cf2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x73cf2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x73cf32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x73cf38` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 297 | `0x73cf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x73cf38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x73cf3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x73cf3d` | **CBRANCH** | `` | `(ram, 0x73cf52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x73cf41` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 302 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x73cf41` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x73cf46` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 313 | `0x73cf46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x73cf46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x73cf4d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 316 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73cf4d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x73cf52` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x73cf52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x73cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x73cf52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x73cf55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x73cf57` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 340 | `0x73cf57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x73cf57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x73cf5e` | **CBRANCH** | `` | `(ram, 0x73cf73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x73cf62` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 344 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73cf62` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x73cf67` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 355 | `0x73cf67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x73cf67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x73cf6e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 358 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x73cf6e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x73cf73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 369 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x73cf73` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x73cf75` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x73cf75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x73cf75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x73cf78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x73cf7a` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 384 | `0x73cf7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x73cf7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x73cf7d` | **CBRANCH** | `` | `(ram, 0x73cf92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x73cf81` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 388 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x73cf81` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x73cf86` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 399 | `0x73cf86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x73cf86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x73cf8d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 402 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73cf8d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x73cf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x73cf96` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x1000057c, 4), (const, 0x30, 4)` | Integer addition |
| 423 | `0x73cf96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x73cf96` | **CAST** | `(unique, 0x1000057c, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 425 | `0x73cf96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x73cf9d` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30, 4)` | Integer addition |
| 427 | `0x73cf9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x73cf9d` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 429 | `0x73cf9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x73cfa4` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30, 4)` | Integer addition |
| 431 | `0x73cfa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x73cfa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x73cfab` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30, 4)` | Integer addition |
| 434 | `0x73cfab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x73cfab` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 436 | `0x73cfab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x73cfae` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 438 | `0x73cfae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x73cfae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x73cfb9` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x1000022c, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x73cfbb` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 442 | `0x73cfbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x73cfbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x73cfbe` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 445 | `0x73cfbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x73cfbe` | **FLOAT_SUB** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 447 | `0x73cfbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x73cfc1` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 449 | `0x73cfc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x73cfc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x73cfc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 452 | `0x73cfc6` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)` | Integer addition |
| 453 | `0x73cfc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x73cfc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x73cfc9` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34, 4)` | Integer addition |
| 456 | `0x73cfc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x73cfc9` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 458 | `0x73cfc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x73cfcc` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000214, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x73cfce` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000020c, 4), (unique, 0x100001e8, 4)` | Floating-point addition |
| | | | | | |
| 461 | `0x73cfd0` | **FLOAT_SQRT** | `(unique, 0x10000204, 4)` | `(unique, 0x100001fc, 4)` | Floating-point square root |
| | | | | | |
| 462 | `0x73cfd6` | **CBRANCH** | `` | `(ram, 0x73cfeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x73cfda` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 464 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000204, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x73cfda` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x73cfdf` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 475 | `0x73cfdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x73cfdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x73cfe6` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 478 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x73cfe6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x73cfeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 489 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000204, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x73cfeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x73cfed` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x73cfed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x73cfed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x73cff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x73cff2` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 504 | `0x73cff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x73cff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x73cff5` | **CBRANCH** | `` | `(ram, 0x73d00a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x73cff9` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 508 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73cff9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x73cffe` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 519 | `0x73cffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x73cffe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x73d005` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 522 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x73d005` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x73d00a` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 533 | `0x73d00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x73d00a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x73d00a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x73d00d` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 546 | `0x73d00d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x73d00d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x73d010` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 549 | `0x73d010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x73d010` | **FLOAT_SUB** | `(unique, 0x10000258, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 551 | `0x73d010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x73d015` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000258, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 553 | `0x73d020` | **CBRANCH** | `` | `(ram, 0x73d03a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x73d022` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 555 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x73d022` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x73d02b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 566 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x73d02b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x73d030` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 577 | `0x73d030` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x73d030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x73d033` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 580 | `0x73d033` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x73d033` | **FLOAT_SUB** | `(unique, 0x10000270, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 582 | `0x73d033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x73d036` | **FLOAT_NEG** | `(unique, 0x10000274, 4)` | `(unique, 0x10000270, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 584 | `0x73d038` | **BRANCH** | `` | `(ram, 0x73d04e, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x73d03a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 586 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x73d03a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x73d043` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 597 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73d043` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x73d048` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 608 | `0x73d048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x73d048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x73d04b` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 611 | `0x73d04b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x73d04b` | **FLOAT_SUB** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 613 | `0x73d04b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x73d04e` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x73d04e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 625 | `0x73d05b` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000278, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 626 | `0x73d05d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000280, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than |
| | | | | | |
| 627 | `0x73d066` | **CBRANCH** | `` | `(ram, 0x73d091, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x73d06a` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000278, 4)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x73d070` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | Floating-point multiplication |
| | | | | | |
| 630 | `0x73d074` | **FLOAT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x100002ac, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 631 | `0x73d076` | **FLOAT_SQRT** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000029c, 4)` | Floating-point square root |
| | | | | | |
| 632 | `0x73d078` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a4, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than |
| | | | | | |
| 633 | `0x73d081` | **CBRANCH** | `` | `(ram, 0x73d091, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x73d08b` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x73d08f` | **BRANCH** | `` | `(ram, 0x73d093, 1)` | Unconditional jump to target address |
| 636 | `0x73d08f` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x100002a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000508, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x73d093` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x73d097` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 648 | `0x73d098` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 649 | `0x73d0a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | Signed integer less-than (<) |
| 650 | `0x73d0a1` | **CBRANCH** | `` | `(ram, 0x73ce45, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x73d0ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x460ca000, 4)` | Floating-point less-than |
| | | | | | |
| 652 | `0x73d0b6` | **CBRANCH** | `` | `(ram, 0x73d1c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x73d0bc` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff7c, 2)` | Sign-extend integer to a larger bit-width |
| 654 | `0x73d0bc` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 655 | `0x73d0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 656 | `0x73d0c1` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 657 | `0x73d0c1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004b6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x73d0c5` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 659 | `0x73d0c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x73d0c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x73d0c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x73d0ca` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 663 | `0x73d0ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004c6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x73d0ce` | **CBRANCH** | `` | `(ram, 0x73d0d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x73d0d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 666 | `0x73d0d3` | **BRANCH** | `` | `(ram, 0x73d0d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x73d0d5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 668 | `0x73d0d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x73d0e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x73d0ed` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 671 | `0x73d0f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| 672 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73d0f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x73d0ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 682 | `0x73d101` | **CBRANCH** | `` | `(ram, 0x73d1c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x73d10e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x73d10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x73d111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 686 | `0x73d113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x73d113` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 688 | `0x73d113` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x73d116` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 690 | `0x73d116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x73d116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x73d119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 693 | `0x73d11b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 694 | `0x73d11e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 695 | `0x73d11e` | **FLOAT_SUB** | `(unique, 0x1000043a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 696 | `0x73d120` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 697 | `0x73d120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x73d125` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000031e, 4), (unique, 0x1000031e, 4)` | Floating-point multiplication |
| | | | | | |
| 699 | `0x73d129` | **FLOAT_MULT** | `(unique, 0x10000426, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000043a, 4)` | Floating-point multiplication |
| | | | | | |
| 700 | `0x73d12b` | **FLOAT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000426, 4), (unique, 0x1000032e, 4)` | Floating-point addition |
| | | | | | |
| 701 | `0x73d12f` | **FLOAT_SQRT** | `(unique, 0x10000346, 4)` | `(unique, 0x1000033a, 4)` | Floating-point square root |
| | | | | | |
| 702 | `0x73d133` | **CBRANCH** | `` | `(ram, 0x73d138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x73d135` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 704 | `0x73d135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x73d138` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 706 | `0x73d138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x73d138` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x73d138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x73d13b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x73d13d` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 711 | `0x73d13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x73d140` | **CBRANCH** | `` | `(ram, 0x73d145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x73d142` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 714 | `0x73d142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x73d145` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 716 | `0x73d145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x73d145` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x73d145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x73d148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 720 | `0x73d14a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 721 | `0x73d14d` | **CBRANCH** | `` | `(ram, 0x73d152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x73d14f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 723 | `0x73d152` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 724 | `0x73d152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x73d152` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x73d152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x73d155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x73d157` | **CBRANCH** | `` | `(ram, 0x73d15e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x73d159` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 730 | `0x73d15c` | **BRANCH** | `` | `(ram, 0x73d161, 1)` | Unconditional jump to target address |
| | | | | | |
| 731 | `0x73d15e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 732 | `0x73d161` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 733 | `0x73d161` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 734 | `0x73d161` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x73d161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x73d164` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 737 | `0x73d164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x73d164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x73d167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x73d169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x73d169` | **FLOAT_SUB** | `(unique, 0x100003ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 742 | `0x73d169` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x73d16c` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 744 | `0x73d16c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x73d16c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x73d16f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x73d16f` | **FLOAT_SUB** | `(unique, 0x100003f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 748 | `0x73d16f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x73d172` | **FLOAT_MULT** | `(unique, 0x100003e2, 4)` | `(unique, 0x100003f6, 4), (unique, 0x100003ea, 4)` | Floating-point multiplication |
| | | | | | |
| 750 | `0x73d174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 751 | `0x73d176` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 752 | `0x73d176` | **FLOAT_SUB** | `(unique, 0x1000040e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |

---

[Next part →](pcode_2.md)