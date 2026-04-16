# P-code Listing: `__write`

> **Function:** `__write` | **Entry:** `0x11610de` | **Total ops:** 288

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseeki64` | `0x116405b` | — | [method.md](../lseeki64_0x116405b/method.md) | No |
| `?` | `(ram, 0x1557786, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1163b62` | — | [method.md](../dosmaperr_0x1163b62/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| char * | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11610f2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000012a, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x11610f2` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x11610ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1161106` | **CBRANCH** | `` | `(ram, 0x11612a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x116110e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x1161111` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1161111` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1161118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x116111c` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x116111f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x1161122` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x1161122` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x1161122` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x1161122` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1161126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x1161126` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x116112b` | **CBRANCH** | `` | `(ram, 0x11612a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1161133` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1161139` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x116113c` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x116113f` | **CBRANCH** | `` | `(ram, 0x1161148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1161148` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 22 | `0x1161148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x116114a` | **CBRANCH** | `` | `(ram, 0x1161159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1161151` | **CALL** | `` | `(ram, 0x116405b, 8), (stack, 0x4, 4), (const, 0x200000000...` | Direct function call |
| 25 | `0x1161151` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1161151` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1161151` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1161151` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1161151` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1161151` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1161151` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1161151` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1161151` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1161151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1161159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 36 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1161159` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1161159` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1161159` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1161159` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1161159` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x116115b` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 47 | `0x116115b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x116115d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 49 | `0x116115d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 50 | `0x116115d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x116115d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x116115d` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1161161` | **CBRANCH** | `` | `(ram, 0x116122e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1161173` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1161176` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x116117c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x116117c` | **CBRANCH** | `` | `(ram, 0x1161275, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1161182` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1161182` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1161182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1161182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1161182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1161182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1161182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x1161185` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | Integer subtraction |
| 71 | `0x1161185` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 72 | `0x1161185` | **CAST** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x116118b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x116118b` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x116118e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 76 | `0x116118e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x116118e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x116118e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x116118e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x116118e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x116118e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x1161194` | **CBRANCH** | `` | `(ram, 0x11611bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 83 | `0x1161194` | **COPY** | `(unique, 0x10000122, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1161199` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x116119c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbf0, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x116119e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x116119f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x11611a2` | **CBRANCH** | `` | `(ram, 0x11611ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x11611a4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x11611a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xd, 1)` | Store value to memory address |
| 91 | `0x11611a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x11611aa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x11611ab` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x11611ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x11611ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x11611ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x11611ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x11611af` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 99 | `0x11611af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x11611b1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x11611b2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x11611b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 103 | `0x11611b9` | **CBRANCH** | `` | `(ram, 0x116118e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x11611b9` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x11611bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x11611bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x11611bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x11611bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x11611bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x11611c0` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | Integer subtraction |
| 111 | `0x11611c0` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x11611c0` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x11611c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x11611c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x11611cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x11611cf` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 117 | `0x11611cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x11611cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x11611d2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557786, 4), (unique, 0x17200, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 120 | `0x11611d2` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11611d2` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11611d2` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11611d2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11611d2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11611d2` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11611d2` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11611d2` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11611d2` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11611d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x11611d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x11611da` | **CBRANCH** | `` | `(ram, 0x11611fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x11611df` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer addition |
| | | | | | |
| 133 | `0x11611e4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 134 | `0x11611e4` | **CBRANCH** | `` | `(ram, 0x1161207, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x11611e9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | Integer subtraction |
| 136 | `0x11611e9` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 137 | `0x11611e9` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x11611f1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (unique, 0x10000156, 4)` | Unsigned integer less-than-or-equal (<=) |
| 139 | `0x11611f1` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x11611f7` | **CBRANCH** | `` | `(ram, 0x1161182, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x11611fb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 142 | `0x11611fb` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11611fb` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11611fb` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11611fb` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11611fb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11611fb` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11611fb` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11611fb` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11611fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1161209` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1161209` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (stack, 0x4, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1161209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1161209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1161209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1161209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x116120c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x116120e` | **CBRANCH** | `` | `(ram, 0x116129f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x1161214` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x116121a` | **CBRANCH** | `` | `(ram, 0x1161275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x116121f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x1161225` | **CBRANCH** | `` | `(ram, 0x1161267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x116122f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x116123f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x1161241` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557786, 4), (unique, 0x17200, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 171 | `0x1161241` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1161241` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1161241` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1161241` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1161241` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1161241` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1161241` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1161241` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1161241` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1161241` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x1161247` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x1161249` | **CBRANCH** | `` | `(ram, 0x1161259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x116124e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x1161254` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x1161257` | **BRANCH** | `` | `(ram, 0x1161209, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x1161259` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x1161259` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1161259` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1161259` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1161259` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1161259` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1161259` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1161259` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1161259` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1161259` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x1161265` | **BRANCH** | `` | `(ram, 0x1161209, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x116126d` | **CALL** | `` | `(ram, 0x1163b62, 8), (stack, 0x4, 4)` | Direct function call |
| 198 | `0x116126d` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x116126d` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x116126d` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x116126d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x116126d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x116126d` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x116126d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x116126d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x116126d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x1161275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 208 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1161275` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x1161277` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 215 | `0x1161277` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 216 | `0x1161277` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 217 | `0x1161277` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 218 | `0x1161277` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x1161277` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x116127c` | **CBRANCH** | `` | `(ram, 0x116128d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x1161284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4)` | Load value from memory address |
| 222 | `0x1161284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| 223 | `0x1161284` | **CAST** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x1161287` | **CBRANCH** | `` | `(ram, 0x1161141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x116129f` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer subtraction |
| | | | | | |
| 226 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 227 | `0x11612b8` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 228 | `0x11612b8` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x11612b8` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 230 | `0x11612b8` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 231 | `0x11612b8` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 232 | `0x11612b8` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 233 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 236 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 237 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x11612b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 241 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 242 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 243 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 244 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 245 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 246 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 247 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 248 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 249 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 250 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 251 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 252 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 253 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 254 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 255 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 256 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 257 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 258 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 259 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 260 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 261 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 263 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 264 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 265 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 266 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 267 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 268 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 269 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 270 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 271 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 272 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 273 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 274 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 275 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 276 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 277 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 278 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 279 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 280 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x11612cd` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 282 | `0x11612cd` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 283 | `0x11612cd` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 284 | `0x11612cd` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 285 | `0x11612cd` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 286 | `0x11612cd` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 287 | `0x11612cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |