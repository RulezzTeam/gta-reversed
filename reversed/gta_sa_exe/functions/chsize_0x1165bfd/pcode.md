# P-code Listing: `__chsize`

> **Function:** `__chsize` | **Entry:** `0x1165bfd` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `__setmode` | `0x11666d3` | — | [method.md](../setmode_0x11666d3/method.md) | No |
| `__write` | `0x11610de` | — | [method.md](../write_0x11610de/method.md) | No |
| `__get_osfhandle` | `0x1163d4f` | — | [method.md](../get_osfhandle_0x1163d4f/method.md) | No |
| `?` | `(ram, 0x15577f6, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| long | long | — |
| undefined4 | undefined4 | — |
| typedef intptr_t int | typedef intptr_t int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1165c14` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1165c16` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001c0, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1165c16` | **CAST** | `(unique, 0x100001c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1165c1c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1165c1f` | **CBRANCH** | `` | `(ram, 0x1165d40, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1165c27` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 6 | `0x1165c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x1165c2a` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1165c2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x1165c33` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x1165c36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x1165c36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x1165c36` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x1165c36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x1165c36` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x1165c36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x1165c36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1165c3b` | **CBRANCH** | `` | `(ram, 0x1165d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1165c45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 19 | `0x1165c45` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1165c45` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1165c45` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1165c45` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1165c45` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1165c45` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1165c45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1165c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1165c56` | **CBRANCH** | `` | `(ram, 0x1165d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1165c60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 29 | `0x1165c60` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1165c60` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1165c60` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1165c60` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1165c60` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1165c60` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1165c60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1165c68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1165c6b` | **CBRANCH** | `` | `(ram, 0x1165d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1165c75` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x1165c77` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x1165c77` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1165c79` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 42 | `0x1165c79` | **CBRANCH** | `` | `(ram, 0x1165cea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x1165c79` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1165c80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1165c88` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 46 | `0x1165c88` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1165c88` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1165c88` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1165c88` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1165c88` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1165c88` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1165c88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1165c93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11666d3, 8), (stack, 0x4, 4), (const, 0x8000, 4)` | Direct function call |
| 54 | `0x1165c93` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1165c93` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1165c93` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1165c93` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1165c93` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1165c93` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1165c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1165c9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 62 | `0x1165c9e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1165c9e` | **MULTIEQUAL** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (ram, 0x15577f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1165c9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x1165ca5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001d0, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 71 | `0x1165ca5` | **CBRANCH** | `` | `(ram, 0x1165ca9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 72 | `0x1165ca5` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x1165ca5` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1165ca7` | **COPY** | `(unique, 0x100001bc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1165ca9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1165caa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1165cb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11610de, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 78 | `0x1165cb2` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1165cb2` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1165cb2` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1165cb2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1165cb2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1165cb2` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1165cb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1165cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x1165cbd` | **CBRANCH** | `` | `(ram, 0x1165cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x1165cbf` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 88 | `0x1165cc3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 89 | `0x1165cc3` | **CBRANCH** | `` | `(ram, 0x1165c9e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 90 | `0x1165cc3` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1165cc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227ec, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x1165cce` | **CBRANCH** | `` | `(ram, 0x1165cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1165cd0` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x1165cda` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 95 | `0x1165cda` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x1165cdd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1165cdd` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x1165ce1` | **CALL** | `` | `(ram, 0x11666d3, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 99 | `0x1165ce1` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1165ce1` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1165ce1` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1165ce1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1165ce1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1165ce1` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1165ce1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x1165ce8` | **BRANCH** | `` | `(ram, 0x1165d2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x1165cea` | **CBRANCH** | `` | `(ram, 0x1165d2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1165cf2` | **CALL** | `` | `(ram, 0x1160e78, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 109 | `0x1165cf2` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1165cf2` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1165cf2` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1165cf2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1165cf2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1165cf2` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1165cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x1165cf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163d4f, 8), (stack, 0x4, 4)` | Direct function call |
| 117 | `0x1165cf8` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1165cf8` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1165cf8` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1165cf8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1165cf8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1165cf8` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1165cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1165d01` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577f6, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x1165d01` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1165d01` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1165d01` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1165d01` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1165d01` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1165d01` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1165d01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1165d09` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x1165d0b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x1165d0f` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x48c00, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 135 | `0x1165d10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x1165d13` | **CBRANCH** | `` | `(ram, 0x1165d2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1165d15` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x1165d1f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 139 | `0x1165d1f` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1165d1f` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1165d1f` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1165d1f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1165d1f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1165d1f` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1165d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x1165d2a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1165d2a` | **MULTIEQUAL** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (ram, 0x15577f6, 4), (ram, 0x15577f6...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1165d2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x1165d33` | **CALL** | `` | `(ram, 0x1160e78, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 155 | `0x1165d33` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1165d33` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1165d33` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1165d33` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1165d33` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1165d33` | **INDIRECT** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1165d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x1165d40` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1165d4a` | **MULTIEQUAL** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4), (ram, 0x15577f6, 4), (ram, 0x15577f6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x1165d4d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 170 | `0x1165d4d` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 171 | `0x1165d4d` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 172 | `0x1165d4d` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 173 | `0x1165d4d` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 174 | `0x1165d4d` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 175 | `0x1165d4d` | **COPY** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4)` | Direct copy/assignment of a value |
| 176 | `0x1165d4d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x1165d58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 178 | `0x1165d58` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 179 | `0x1165d58` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 180 | `0x1165d58` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 181 | `0x1165d58` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 182 | `0x1165d58` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 183 | `0x1165d58` | **COPY** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4)` | Direct copy/assignment of a value |
| 184 | `0x1165d58` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 185 | `0x1165d58` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 186 | `0x1165d58` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 187 | `0x1165d58` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 188 | `0x1165d58` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 189 | `0x1165d58` | **COPY** | `(ram, 0x15577f6, 4)` | `(ram, 0x15577f6, 4)` | Direct copy/assignment of a value |
| 190 | `0x1165d58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |