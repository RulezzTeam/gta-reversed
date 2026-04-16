# P-code Listing: `__sopen`

> **Function:** `__sopen` | **Entry:** `0x1493180` | **Total ops:** 584

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `0x1492e61` | — | [method.md](../alloc_osfhnd_0x1492e61/method.md) | No |
| `?` | `(ram, 0x100110a8, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001115c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001109c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1492e02` | — | [method.md](../dosmaperr_0x1492e02/method.md) | No |
| `__set_osfhnd` | `0x1492efe` | — | [method.md](../set_osfhnd_0x1492efe/method.md) | No |
| `__lseek` | `0x149215c` | — | [method.md](../lseek_0x149215c/method.md) | No |
| `__read` | `0x1491f6e` | — | [method.md](../read_0x1491f6e/method.md) | No |
| `__chsize` | `0x1493d3c` | — | [method.md](../chsize_0x1493d3c/method.md) | No |
| `__close` | `0x1491ca4` | — | [method.md](../close_0x1491ca4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| long | long | — |
| char | char | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149318c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| 1 | `0x149318c` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x149318f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1493196` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1493199` | **CBRANCH** | `` | `(ram, 0x14931a4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x149319e` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14931a2` | **BRANCH** | `` | `(ram, 0x14931af, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x14931ab` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14931af` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x14931af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14931b4` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x8000, 4)` | Bitwise AND |
| 11 | `0x14931b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14931b6` | **CBRANCH** | `` | `(ram, 0x14931c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14931b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x14931b8` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x14931bb` | **CBRANCH** | `` | `(ram, 0x14931c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14931bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bbc, 4), (const, 0x8000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x14931c3` | **CBRANCH** | `` | `(ram, 0x14931c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14931c5` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 19 | `0x14931c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x14931ce` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x14931d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x14931d2` | **CBRANCH** | `` | `(ram, 0x14931ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14931d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14931d5` | **CBRANCH** | `` | `(ram, 0x14931e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14931d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14931d8` | **CBRANCH** | `` | `(ram, 0x149320a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14931da` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14931e1` | **BRANCH** | `` | `(ram, 0x14931f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x14931e3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14931ea` | **BRANCH** | `` | `(ram, 0x14931f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x14931ec` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14931f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x14931f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14931f9` | **CBRANCH** | `` | `(ram, 0x1493239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14931fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x14931fe` | **CBRANCH** | `` | `(ram, 0x1493230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1493200` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1493203` | **CBRANCH** | `` | `(ram, 0x1493227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1493205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1493208` | **CBRANCH** | `` | `(ram, 0x1493222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1493222` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1493225` | **BRANCH** | `` | `(ram, 0x149323c, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1493227` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x149322e` | **BRANCH** | `` | `(ram, 0x149323c, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1493230` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1493237` | **BRANCH** | `` | `(ram, 0x149323c, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1493239` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x149323c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1493243` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x149324a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1493252` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 52 | `0x1493252` | **CBRANCH** | `` | `(ram, 0x1493283, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1493254` | **CBRANCH** | `` | `(ram, 0x149327e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1493256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1493258` | **CBRANCH** | `` | `(ram, 0x149327e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x149325a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x149325c` | **CBRANCH** | `` | `(ram, 0x1493275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x149325e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1493263` | **CBRANCH** | `` | `(ram, 0x14932ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1493265` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x149326a` | **CBRANCH** | `` | `(ram, 0x1493295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x149326c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1493273` | **BRANCH** | `` | `(ram, 0x14932bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x1493275` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x149327c` | **BRANCH** | `` | `(ram, 0x14932bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x149327e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1493281` | **BRANCH** | `` | `(ram, 0x14932bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x1493283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1493288` | **CBRANCH** | `` | `(ram, 0x14932b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x149328a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x149328f` | **CBRANCH** | `` | `(ram, 0x14932ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1493291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x700, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1493293` | **CBRANCH** | `` | `(ram, 0x14932b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14932ad` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x14932b4` | **BRANCH** | `` | `(ram, 0x14932bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x14932b6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x14932bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x14932c0` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Bitwise AND |
| 79 | `0x14932c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x14932c2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x14932c7` | **CBRANCH** | `` | `(ram, 0x14932db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x14932cf` | **INT_NEGATE** | `(unique, 0x100000ed, 1)` | `(unique, 0x100000ef, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 83 | `0x14932d1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100000ed, 1), (stack, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x14932d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x100001fd, 1)` | Signed integer less-than (<) |
| 85 | `0x14932d4` | **SUBPIECE** | `(unique, 0x100000ef, 1)` | `(ram, 0x10014994, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x14932d4` | **CAST** | `(unique, 0x100001fd, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x14932d6` | **CBRANCH** | `` | `(ram, 0x14932db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14932da` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x14932db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x14932db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14932db` | **INT_AND** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x14932dd` | **CBRANCH** | `` | `(ram, 0x14932f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x14932df` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x14932df` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffef, 1), (const, 0x10000, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 95 | `0x14932e3` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x14932e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014998, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x14932f0` | **CBRANCH** | `` | `(ram, 0x14932f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x14932f2` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x14932f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x14932f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x14932f6` | **INT_AND** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 102 | `0x14932f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14932f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x14932f9` | **CBRANCH** | `` | `(ram, 0x14932fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x14932fb` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x14932fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x14932fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14932fd` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x14932ff` | **CBRANCH** | `` | `(ram, 0x1493309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1493301` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x1493307` | **BRANCH** | `` | `(ram, 0x1493313, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x1493309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x1493309` | **INT_AND** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x149330b` | **CBRANCH** | `` | `(ram, 0x1493313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x149330d` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x1493313` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492e61, 8)` | Direct function call |
| 117 | `0x1493313` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1493313` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1493313` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1493313` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1493313` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1493313` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1493313` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1493313` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1493313` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1493313` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1493313` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1493313` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1493313` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1493313` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1493313` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1493313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1493313` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1493313` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x149331d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x149331f` | **CBRANCH** | `` | `(ram, 0x1493339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1493321` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x1493328` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x149333f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x149334c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a8, 4), (stack, 0x4, 4), (stack, 0xffffffff...` | Indirect (virtual/computed) function call |
| 141 | `0x149334c` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x149334c` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x149334c` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x149334c` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x149334c` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x149334c` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x149334c` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x149334c` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x149334c` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x149334c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x149334c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x149334c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x149334c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x149334c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x149334c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x149334c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x149334c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x1493354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x1493356` | **CBRANCH** | `` | `(ram, 0x149336a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x1493359` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001115c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x1493359` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1493359` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1493359` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1493359` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1493359` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1493359` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1493359` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1493359` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1493359` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1493359` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1493359` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1493359` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1493359` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1493359` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1493359` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1493359` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1493359` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x149335f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x1493361` | **CBRANCH** | `` | `(ram, 0x1493379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x1493364` | **CALLIND** | `` | `(ram, 0x1001109c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x1493364` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1493364` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1493364` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1493364` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1493364` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1493364` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1493364` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1493364` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1493364` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1493364` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1493364` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1493364` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1493364` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1493364` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1493364` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1493364` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x149336a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 198 | `0x149336a` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x149336a` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x149336a` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x149336a` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x149336a` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x149336a` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x149336a` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (ram, 0x10014994, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x149336a` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x149336a` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x149336a` | **MULTIEQUAL** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (ram, 0x10014bbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x149336a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x149336a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x149336a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x149336a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x149336a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x149336a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x149336a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x149336a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x1493371` | **CALL** | `` | `(ram, 0x1492e02, 8), (register, 0x0, 4)` | Direct function call |
| 231 | `0x1493371` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1493371` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1493371` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1493371` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1493371` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1493371` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1493371` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1493371` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1493371` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1493371` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1493371` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1493371` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1493371` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1493371` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1493371` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1493371` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x1493377` | **BRANCH** | `` | `(ram, 0x1493332, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x1493379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x149337c` | **CBRANCH** | `` | `(ram, 0x1493384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x149337e` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 251 | `0x1493382` | **BRANCH** | `` | `(ram, 0x149338d, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x1493384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x1493387` | **CBRANCH** | `` | `(ram, 0x149338d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1493389` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 255 | `0x149338d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0xa100, 1), (stack, 0xfffffffffffffffb, 1), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x149338f` | **CALL** | `` | `(ram, 0x1492efe, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 257 | `0x149338f` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x149338f` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x149338f` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x149338f` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x149338f` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x149338f` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x149338f` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x149338f` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x149338f` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x149338f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x149338f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x149338f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x149338f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x149338f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x149338f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x149338f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x149338f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x149339b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001fe, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 275 | `0x149339b` | **CAST** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x149339e` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 277 | `0x14933a2` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x14933a5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x14933a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 280 | `0x14933a5` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x14933ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000202, 4)` | Load value from memory address |
| 282 | `0x14933ac` | **CAST** | `(unique, 0x10000202, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x14933ae` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x14933b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 285 | `0x14933b4` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x48, 1)` | Bitwise AND |
| | | | | | |
| 286 | `0x14933b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 287 | `0x14933b8` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 288 | `0x14933b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 289 | `0x14933b8` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14933b8` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14933b8` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14933b8` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14933b8` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14933b8` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14933b8` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14933b8` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x14933b8` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x14933b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x14933bc` | **CBRANCH** | `` | `(ram, 0x14933e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x14933be` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000020a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 301 | `0x14933be` | **CAST** | `(unique, 0x1000020a, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x14933c0` | **CBRANCH** | `` | `(ram, 0x14933e9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x14933c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x14933c2` | **INT_AND** | `(unique, 0x100001c5, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x14933c6` | **CBRANCH** | `` | `(ram, 0x14933e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x14933cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (register, 0x0, 4), (const, 0xffffff...` | Direct function call |
| 307 | `0x14933cd` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14933cd` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14933cd` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14933cd` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14933cd` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14933cd` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14933cd` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14933cd` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14933cd` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14933cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14933cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14933cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14933cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14933cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14933cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14933cd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14933cd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d3, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x14933d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x14933db` | **CBRANCH** | `` | `(ram, 0x1493405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x14933dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014990, 4), (const, 0x83, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 327 | `0x14933e7` | **CBRANCH** | `` | `(ram, 0x1493444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x14933e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 329 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (ram, 0x10014994, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x14933e9` | **MULTIEQUAL** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (ram, 0x10014bbc, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x14933e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d3, 1), (unique, 0x100001d3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x14933ed` | **CBRANCH** | `` | `(ram, 0x14933fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x14933ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 341 | `0x14933ef` | **INT_AND** | `(unique, 0x100001cb, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x14933f3` | **CBRANCH** | `` | `(ram, 0x14933fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x14933f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4)` | Load value from memory address |
| 344 | `0x14933f5` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x14933f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 346 | `0x14933f7` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 347 | `0x14933f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x14933fb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 349 | `0x14933fb` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 350 | `0x14933fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 351 | `0x14933fb` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14933fb` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14933fb` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14933fb` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14933fb` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14933fb` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14933fb` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14933fb` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14933fb` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 361 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (ram, 0x10014994, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1493401` | **MULTIEQUAL** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (ram, 0x10014bbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 371 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 374 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 375 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 376 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 377 | `0x1493401` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 379 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 380 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 381 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 382 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 383 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 384 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 385 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 386 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 387 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 388 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 389 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 390 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 391 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 392 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 393 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 394 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 395 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 396 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 397 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 399 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 400 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 401 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 402 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 403 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 404 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 405 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 406 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 407 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 409 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 410 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 411 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 412 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 413 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 414 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 415 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 416 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 417 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 418 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 419 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 420 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 421 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 422 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 423 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 425 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 426 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 427 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 428 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 429 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 430 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 431 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 432 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 433 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 435 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 436 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 437 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 438 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 439 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 440 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 441 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 442 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 443 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 444 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 445 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 446 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 447 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 448 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 449 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 450 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 451 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 452 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 453 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 455 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 456 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 457 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 458 | `0x1493404` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 459 | `0x1493404` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 460 | `0x1493404` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |
| 461 | `0x1493404` | **COPY** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4)` | Direct copy/assignment of a value |
| 462 | `0x1493404` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 463 | `0x1493404` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x1493404` | **COPY** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4)` | Direct copy/assignment of a value |
| 465 | `0x1493404` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 466 | `0x1493404` | **COPY** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4)` | Direct copy/assignment of a value |
| 467 | `0x1493404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 468 | `0x1493407` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 469 | `0x149340c` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x1493410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491f6e, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 471 | `0x1493410` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1493410` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1493410` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1493410` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1493410` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1493410` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1493410` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1493410` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1493410` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1493410` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1493410` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1493410` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1493410` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1493410` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1493410` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1493410` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1493410` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x1493418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x149341a` | **CBRANCH** | `` | `(ram, 0x1493432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x149341c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x1493420` | **CBRANCH** | `` | `(ram, 0x1493432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x1493426` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493d3c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 493 | `0x1493426` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1493426` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1493426` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1493426` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1493426` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1493426` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1493426` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1493426` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1493426` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1493426` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1493426` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1493426` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1493426` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1493426` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1493426` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1493426` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1493426` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x149342b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x1493430` | **CBRANCH** | `` | `(ram, 0x1493444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (ram, 0x10014994, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1493432` | **MULTIEQUAL** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (ram, 0x10014bbc, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1493432` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x1493437` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 530 | `0x1493437` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1493437` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1493437` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1493437` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1493437` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1493437` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1493437` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1493437` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1493437` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1493437` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1493437` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1493437` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1493437` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1493437` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1493437` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1493437` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1493437` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x149343f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x1493442` | **CBRANCH** | `` | `(ram, 0x14933e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (ram, 0x1001115c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (ram, 0x10014994, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x1493444` | **MULTIEQUAL** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (ram, 0x10014bbc, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x1493444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x1493445` | **CALL** | `` | `(ram, 0x1491ca4, 8), (register, 0x0, 4)` | Direct function call |
| 567 | `0x1493445` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1493445` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1493445` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1493445` | **INDIRECT** | `(ram, 0x1001115c, 4)` | `(ram, 0x1001115c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1493445` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1493445` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1493445` | **INDIRECT** | `(ram, 0x10014994, 4)` | `(ram, 0x10014994, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1493445` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1493445` | **INDIRECT** | `(ram, 0x10014bbc, 4)` | `(ram, 0x10014bbc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1493445` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1493445` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1493445` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1493445` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1493445` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1493445` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1493445` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1493445` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |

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
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |