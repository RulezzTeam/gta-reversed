# P-code Listing: `__sopen`

> **Function:** `__sopen` | **Entry:** `0x1163d8b` | **Total ops:** 581

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `0x1163bc1` | — | [method.md](../alloc_osfhnd_0x1163bc1/method.md) | No |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155776e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1163b62` | — | [method.md](../dosmaperr_0x1163b62/method.md) | No |
| `__set_osfhnd` | `0x1163c5e` | — | [method.md](../set_osfhnd_0x1163c5e/method.md) | No |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |
| `__read` | `0x1160c8a` | — | [method.md](../read_0x1160c8a/method.md) | No |
| `__chsize` | `0x1165bfd` | — | [method.md](../chsize_0x1165bfd/method.md) | No |
| `__close` | `0x1160ace` | — | [method.md](../close_0x1160ace/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| long | long | — |
| ulong | ulong | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1163d97` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| 1 | `0x1163d97` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x1163d9a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1163da1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1163da4` | **CBRANCH** | `` | `(ram, 0x1163daf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1163da9` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1163dad` | **BRANCH** | `` | `(ram, 0x1163dba, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1163db6` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1163dba` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x1163dba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1163dbf` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x8000, 4)` | Bitwise AND |
| 11 | `0x1163dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1163dc1` | **CBRANCH** | `` | `(ram, 0x1163dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1163dc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x1163dc3` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x1163dc6` | **CBRANCH** | `` | `(ram, 0x1163dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1163dc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a78, 4), (const, 0x8000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1163dce` | **CBRANCH** | `` | `(ram, 0x1163dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1163dd0` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 19 | `0x1163dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1163dd9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x1163ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1163ddd` | **CBRANCH** | `` | `(ram, 0x1163df7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1163ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1163de0` | **CBRANCH** | `` | `(ram, 0x1163dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1163de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1163de3` | **CBRANCH** | `` | `(ram, 0x1163e15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1163de5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1163dec` | **BRANCH** | `` | `(ram, 0x1163dfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1163dee` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1163df5` | **BRANCH** | `` | `(ram, 0x1163dfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1163df7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1163dfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1163e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1163e04` | **CBRANCH** | `` | `(ram, 0x1163e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1163e06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1163e09` | **CBRANCH** | `` | `(ram, 0x1163e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1163e0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1163e0e` | **CBRANCH** | `` | `(ram, 0x1163e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1163e10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1163e13` | **CBRANCH** | `` | `(ram, 0x1163e2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1163e2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1163e30` | **BRANCH** | `` | `(ram, 0x1163e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1163e32` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1163e39` | **BRANCH** | `` | `(ram, 0x1163e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1163e3b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1163e42` | **BRANCH** | `` | `(ram, 0x1163e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1163e44` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x1163e47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1163e4e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x1163e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1163e5d` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 52 | `0x1163e5d` | **CBRANCH** | `` | `(ram, 0x1163e8e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1163e5f` | **CBRANCH** | `` | `(ram, 0x1163e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1163e61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1163e63` | **CBRANCH** | `` | `(ram, 0x1163e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1163e65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x1163e67` | **CBRANCH** | `` | `(ram, 0x1163e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1163e69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1163e6e` | **CBRANCH** | `` | `(ram, 0x1163eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1163e70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x1163e75` | **CBRANCH** | `` | `(ram, 0x1163ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1163e77` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1163e7e` | **BRANCH** | `` | `(ram, 0x1163ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x1163e80` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1163e87` | **BRANCH** | `` | `(ram, 0x1163ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x1163e89` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1163e8c` | **BRANCH** | `` | `(ram, 0x1163ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x1163e8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1163e93` | **CBRANCH** | `` | `(ram, 0x1163ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x1163e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x1163e9a` | **CBRANCH** | `` | `(ram, 0x1163eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1163e9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x700, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1163e9e` | **CBRANCH** | `` | `(ram, 0x1163ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1163eb8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1163ebf` | **BRANCH** | `` | `(ram, 0x1163ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x1163ec1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1163ec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x1163ecb` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Bitwise AND |
| 79 | `0x1163ecb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x1163ecd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x1163ed2` | **CBRANCH** | `` | `(ram, 0x1163ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1163eda` | **INT_NEGATE** | `(unique, 0x100000ed, 1)` | `(unique, 0x100000ef, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 83 | `0x1163edc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100000ed, 1), (stack, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x1163edf` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x10000201, 1)` | Signed integer less-than (<) |
| 85 | `0x1163edf` | **SUBPIECE** | `(unique, 0x100000ef, 1)` | `(ram, 0x14227f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x1163edf` | **CAST** | `(unique, 0x10000201, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1163ee1` | **CBRANCH** | `` | `(ram, 0x1163ee6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1163ee5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1163ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x1163ee6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1163ee6` | **INT_AND** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x1163ee8` | **CBRANCH** | `` | `(ram, 0x1163f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1163eea` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x1163eea` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffef, 1), (const, 0x10000, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 95 | `0x1163eee` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x1163ef4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227f4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x1163efb` | **CBRANCH** | `` | `(ram, 0x1163f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1163efd` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x1163f01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x1163f01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1163f01` | **INT_AND** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 102 | `0x1163f01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1163f01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x1163f04` | **CBRANCH** | `` | `(ram, 0x1163f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x1163f06` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x1163f08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x1163f08` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1163f08` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x1163f0a` | **CBRANCH** | `` | `(ram, 0x1163f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1163f0c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x1163f12` | **BRANCH** | `` | `(ram, 0x1163f1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x1163f14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x1163f14` | **INT_AND** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x1163f16` | **CBRANCH** | `` | `(ram, 0x1163f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1163f18` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x1163f1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163bc1, 8)` | Direct function call |
| 117 | `0x1163f1e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1163f1e` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1163f1e` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1163f1e` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1163f1e` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1163f1e` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1163f1e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1163f1e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1163f1e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1163f1e` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1163f1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1163f1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1163f1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1163f1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1163f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1163f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1163f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1163f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x1163f28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x1163f2a` | **CBRANCH** | `` | `(ram, 0x1163f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1163f2c` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x1163f33` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x1163f4a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x1163f57` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (stack, 0x4, 4), (stack, 0xfffffffff...` | Indirect (virtual/computed) function call |
| 141 | `0x1163f57` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1163f57` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1163f57` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1163f57` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1163f57` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1163f57` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1163f57` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1163f57` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1163f57` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1163f57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1163f57` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1163f57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1163f57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1163f57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1163f57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1163f57` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1163f57` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x1163f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x1163f61` | **CBRANCH** | `` | `(ram, 0x1163f75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x1163f64` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155776e, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x1163f64` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1163f64` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1163f64` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1163f64` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1163f64` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1163f64` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1163f64` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1163f64` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1163f64` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1163f64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1163f64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1163f64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1163f64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1163f64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1163f64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1163f64` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1163f64` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x1163f6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x1163f6c` | **CBRANCH** | `` | `(ram, 0x1163f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x1163f6f` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x1163f6f` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1163f6f` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1163f6f` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1163f6f` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1163f6f` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1163f6f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1163f6f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1163f6f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1163f6f` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1163f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1163f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1163f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1163f6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1163f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1163f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1163f6f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1163f75` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 198 | `0x1163f75` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1163f75` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1163f75` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (ram, 0x14227f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1163f75` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1163f75` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (ram, 0x1422a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1163f75` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1163f75` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1163f75` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1163f75` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1163f75` | **MULTIEQUAL** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (ram, 0x155776e, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1163f75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1163f75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1163f75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1163f75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1163f75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1163f75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1163f75` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1163f75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x1163f7c` | **CALL** | `` | `(ram, 0x1163b62, 8), (register, 0x0, 4)` | Direct function call |
| 231 | `0x1163f7c` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1163f7c` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1163f7c` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1163f7c` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1163f7c` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1163f7c` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1163f7c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1163f7c` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1163f7c` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1163f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1163f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1163f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1163f7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1163f7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1163f7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1163f7c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x1163f82` | **BRANCH** | `` | `(ram, 0x1163f3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x1163f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x1163f87` | **CBRANCH** | `` | `(ram, 0x1163f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x1163f89` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 251 | `0x1163f8d` | **BRANCH** | `` | `(ram, 0x1163f98, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x1163f8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x1163f92` | **CBRANCH** | `` | `(ram, 0x1163f98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1163f94` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 255 | `0x1163f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0xa100, 1), (stack, 0xfffffffffffffffb, 1), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x1163f9a` | **CALL** | `` | `(ram, 0x1163c5e, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 257 | `0x1163f9a` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1163f9a` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1163f9a` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1163f9a` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1163f9a` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1163f9a` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1163f9a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1163f9a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1163f9a` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1163f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1163f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1163f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1163f9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1163f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1163f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1163f9a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1163f9a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x1163fa6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000202, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 275 | `0x1163fa6` | **CAST** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1163fa9` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 277 | `0x1163fad` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x1163fb0` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x1163fb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x1163fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x1163fb9` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 282 | `0x1163fbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x1163fbf` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x48, 1)` | Bitwise AND |
| | | | | | |
| 284 | `0x1163fc3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 285 | `0x1163fc3` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 286 | `0x1163fc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 287 | `0x1163fc3` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1163fc3` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1163fc3` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1163fc3` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1163fc3` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1163fc3` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1163fc3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1163fc3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1163fc3` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1163fc3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x1163fc7` | **CBRANCH** | `` | `(ram, 0x1163ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x1163fc9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000020a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 299 | `0x1163fc9` | **CAST** | `(unique, 0x1000020a, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x1163fcb` | **CBRANCH** | `` | `(ram, 0x1163ff4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x1163fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x1163fcd` | **INT_AND** | `(unique, 0x100001c5, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 303 | `0x1163fd1` | **CBRANCH** | `` | `(ram, 0x1163ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x1163fd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (register, 0x0, 4), (const, 0xffffff...` | Direct function call |
| 305 | `0x1163fd8` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1163fd8` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1163fd8` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1163fd8` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1163fd8` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1163fd8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1163fd8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1163fd8` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1163fd8` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1163fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1163fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1163fd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1163fd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1163fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1163fd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1163fd8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1163fd8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d3, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x1163fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x1163fe6` | **CBRANCH** | `` | `(ram, 0x1164010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x1163fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227ec, 4), (const, 0x83, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x1163ff2` | **CBRANCH** | `` | `(ram, 0x116404f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x1163ff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 327 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (ram, 0x14227f0, 4), (ram, 0x14227f0...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (ram, 0x1422a78, 4), (ram, 0x1422a78...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1163ff4` | **MULTIEQUAL** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (ram, 0x155776e, 4), (ram, 0x155776e...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x1163ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d3, 1), (unique, 0x100001d3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x1163ff8` | **CBRANCH** | `` | `(ram, 0x1164009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x1163ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x1163ffa` | **INT_AND** | `(unique, 0x100001cb, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 340 | `0x1163ffe` | **CBRANCH** | `` | `(ram, 0x1164009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x1164000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x1164002` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 343 | `0x1164002` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 344 | `0x1164002` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x1164006` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 346 | `0x1164006` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 347 | `0x1164006` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 348 | `0x1164006` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1164006` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1164006` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1164006` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1164006` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1164006` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1164006` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1164006` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1164006` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 358 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (ram, 0x14227f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (ram, 0x1422a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x116400c` | **MULTIEQUAL** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (ram, 0x155776e, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 371 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 372 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 373 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 374 | `0x116400c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 376 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 377 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 378 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 379 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 380 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 381 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 382 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 383 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 384 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 385 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 386 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 387 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 388 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 389 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 390 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 391 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 392 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 393 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 394 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 396 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 397 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 398 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 399 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 400 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 401 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 402 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 403 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 404 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 406 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 407 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 408 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 409 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 410 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 411 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 412 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 413 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 414 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 415 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 416 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 418 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 419 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 420 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 421 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 422 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 423 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 424 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 426 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 427 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 428 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 429 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 430 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 431 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 432 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 433 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 434 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 435 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 436 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 437 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 438 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 439 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 440 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 441 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 442 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 443 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 444 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 445 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 446 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 447 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 448 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 449 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 450 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 451 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 452 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 453 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 454 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 455 | `0x116400f` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 456 | `0x116400f` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x116400f` | **COPY** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4)` | Direct copy/assignment of a value |
| 458 | `0x116400f` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 459 | `0x116400f` | **COPY** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4)` | Direct copy/assignment of a value |
| 460 | `0x116400f` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 461 | `0x116400f` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 462 | `0x116400f` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 463 | `0x116400f` | **COPY** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4)` | Direct copy/assignment of a value |
| 464 | `0x116400f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 465 | `0x1164012` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x1164017` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x116401b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160c8a, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 468 | `0x116401b` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x116401b` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x116401b` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x116401b` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x116401b` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x116401b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x116401b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x116401b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x116401b` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x116401b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x116401b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x116401b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x116401b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x116401b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x116401b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x116401b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x116401b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x1164023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x1164025` | **CBRANCH** | `` | `(ram, 0x116403d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x1164027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x116402b` | **CBRANCH** | `` | `(ram, 0x116403d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x1164031` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1165bfd, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 490 | `0x1164031` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1164031` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1164031` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1164031` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1164031` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1164031` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1164031` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1164031` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1164031` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1164031` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1164031` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1164031` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1164031` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1164031` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1164031` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1164031` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1164031` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x1164036` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x116403b` | **CBRANCH** | `` | `(ram, 0x116404f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (ram, 0x14227f0, 4), (ram, 0x14227f0...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (ram, 0x1422a78, 4), (ram, 0x1422a78...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x116403d` | **MULTIEQUAL** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (ram, 0x155776e, 4), (ram, 0x155776e...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x116403d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x1164042` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 527 | `0x1164042` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1164042` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1164042` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1164042` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1164042` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1164042` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1164042` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1164042` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1164042` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1164042` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1164042` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1164042` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1164042` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1164042` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1164042` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1164042` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1164042` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x116404a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x116404d` | **CBRANCH** | `` | `(ram, 0x1163ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (ram, 0x14227f0, 4), (ram, 0x14227f0...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (ram, 0x1422a78, 4), (ram, 0x1422a78...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x116404f` | **MULTIEQUAL** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (ram, 0x155776e, 4), (ram, 0x155776e...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x116404f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x1164050` | **CALL** | `` | `(ram, 0x1160ace, 8), (register, 0x0, 4)` | Direct function call |
| 564 | `0x1164050` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1164050` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1164050` | **INDIRECT** | `(ram, 0x14227f0, 4)` | `(ram, 0x14227f0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1164050` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1164050` | **INDIRECT** | `(ram, 0x1422a78, 4)` | `(ram, 0x1422a78, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1164050` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1164050` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1164050` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1164050` | **INDIRECT** | `(ram, 0x155776e, 4)` | `(ram, 0x155776e, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1164050` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1164050` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1164050` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1164050` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1164050` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1164050` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1164050` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1164050` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |