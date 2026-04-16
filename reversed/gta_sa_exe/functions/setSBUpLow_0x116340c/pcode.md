# P-code Listing: `setSBUpLow`

> **Function:** `setSBUpLow` | **Entry:** `0x116340c` | **Total ops:** 268

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557612, 4)` | — | — | Yes |
| `___crtGetStringTypeA` | `0x11639a8` | — | [method.md](../crtGetStringTypeA_0x11639a8/method.md) | No |
| `___crtLCMapStringA` | `0x1160694` | — | [method.md](../crtLCMapStringA_0x1160694/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| undefined1 | undefined1 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| undefined4[64] | undefined4[64 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116341a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x116341e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1163428` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557612, 4), (ram, 0x1424424, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 3 | `0x1163428` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1163428` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1163428` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1163428` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1163428` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1163428` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x116342e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1163436` | **CBRANCH** | `` | `(ram, 0x1163549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x116343c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x116343e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 13 | `0x116343e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x116343e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x116343e` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x116343e` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x116343e` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| 18 | `0x116343e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1163445` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x1163446` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x1163448` | **CBRANCH** | `` | `(ram, 0x116343e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x116344d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x116344f` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1163456` | **CBRANCH** | `` | `(ram, 0x116348e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1163459` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x116345d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 27 | `0x116345d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x116345d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x116345d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x116345d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x1163460` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x1163465` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x1163465` | **CBRANCH** | `` | `(ram, 0x1163484, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1163467` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x1163469` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x116346c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x116346f` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x116346f` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (register, 0x0, 4)` | Integer addition |
| 39 | `0x116346f` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| 40 | `0x116346f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1163476` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x116347b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x116347b` | **CBRANCH** | `` | `(ram, 0x116347d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x116347b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x116347b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 46 | `0x116347b` | **BRANCH** | `` | `(ram, 0x116347b, 1)` | Unconditional jump to target address |
| 47 | `0x116347b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x116347b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x116347b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x116347b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x116347b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x116347b` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x116347f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x116347f` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1163482` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x1163482` | **CBRANCH** | `` | `(ram, 0x1163484, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1163482` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x1163482` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x1163482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000281, 4), (const, 0x20, 1)` | Store value to memory address |
| 60 | `0x1163482` | **BRANCH** | `` | `(ram, 0x1163482, 1)` | Unconditional jump to target address |
| 61 | `0x1163482` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1163482` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1163482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1163482` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1163482` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 66 | `0x1163482` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 67 | `0x1163482` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| 68 | `0x1163482` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1163484` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x1163484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x1163485` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x1163487` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1163488` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x116348a` | **CBRANCH** | `` | `(ram, 0x116345d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x116348e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1163496` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x11634a4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x11634ab` | **COPY** | `(stack, 0xfffffffffffffabc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x11634ad` | **CALL** | `` | `(ram, 0x11639a8, 8), (const, 0x1, 4), (unique, 0x10000285...` | Direct function call |
| 80 | `0x11634ad` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11634ad` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11634ad` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11634ad` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11634ad` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11634ad` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11634ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11634ad` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 88 | `0x11634ad` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 89 | `0x11634ad` | **CAST** | `(unique, 0x1000028d, 4)` | `(ram, 0x14242fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x11634ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x11634c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x11634d1` | **CALL** | `` | `(ram, 0x1160694, 8), (ram, 0x14242fc, 4), (const, 0x100, ...` | Direct function call |
| 93 | `0x11634d1` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11634d1` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11634d1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11634d1` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11634d1` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(unique, 0x10000255, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11634d1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x11634d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11634d1` | **COPY** | `(unique, 0x10000255, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 101 | `0x11634d1` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 102 | `0x11634d1` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 103 | `0x11634d1` | **CAST** | `(unique, 0x10000299, 4)` | `(ram, 0x1424424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x11634de` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x11634e7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x11634f9` | **CALL** | `` | `(ram, 0x1160694, 8), (ram, 0x14242fc, 4), (const, 0x200, ...` | Direct function call |
| 107 | `0x11634f9` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11634f9` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11634f9` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x11634f9` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11634f9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11634f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11634f9` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 114 | `0x11634f9` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 115 | `0x11634f9` | **CAST** | `(unique, 0x100002a5, 4)` | `(ram, 0x1424424, 4)` | Type cast without changing bit representation |
| 116 | `0x11634f9` | **CAST** | `(unique, 0x100002a9, 4)` | `(stack, 0xfffffffffffffa9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1163501` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1163503` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 119 | `0x1163503` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1163503` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1163503` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1163503` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1163503` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1163503` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x1163503` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000209, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x116350b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 127 | `0x116350b` | **INT_AND** | `(unique, 0x10000171, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 128 | `0x116350e` | **CBRANCH** | `` | `(ram, 0x1163526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x1163510` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (unique, 0x10000211, 4)` | Integer addition |
| 130 | `0x1163510` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x1163510` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 132 | `0x1163510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 133 | `0x1163510` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1163510` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1163510` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1163510` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1163510` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x1163510` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x1163510` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 140 | `0x1163510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1163517` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 142 | `0x1163517` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x1163517` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x116351e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x116351e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 146 | `0x116351e` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x116351e` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x116351e` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x116351e` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x116351e` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x116351e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x116351e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x116351e` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x116351e` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x116351e` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0x1424440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x1163524` | **BRANCH** | `` | `(ram, 0x1163542, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x1163526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000173, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 158 | `0x1163526` | **INT_AND** | `(unique, 0x10000173, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 159 | `0x1163529` | **CBRANCH** | `` | `(ram, 0x116353b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x116352b` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (unique, 0x10000225, 4)` | Integer addition |
| 161 | `0x116352b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x116352b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 163 | `0x116352b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 164 | `0x116352b` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x116352b` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x116352b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x116352b` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x116352b` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x116352b` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x116352b` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| 171 | `0x116352b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x1163532` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 173 | `0x1163532` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x1163532` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000231, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x1163539` | **BRANCH** | `` | `(ram, 0x116351e, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x116353b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x116353b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x116353b` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x116353b` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x116353b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x116353b` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x116353b` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x1424440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x1163542` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x1163542` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1163542` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1163542` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1163542` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x1163543` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 189 | `0x1163545` | **CBRANCH** | `` | `(ram, 0x1163503, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x1163549` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x116354b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 192 | `0x116354b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x116354b` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x116354b` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x116354b` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x116354b` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x116354e` | **CBRANCH** | `` | `(ram, 0x1163569, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 198 | `0x116354e` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 199 | `0x1163553` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 200 | `0x1163553` | **CBRANCH** | `` | `(ram, 0x1163569, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x1163555` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000239, 4)` | Integer addition |
| 202 | `0x1163555` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x1163555` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 204 | `0x1163555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 205 | `0x1163555` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1163555` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1163555` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1163555` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1163555` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x1163555` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x1163555` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| 212 | `0x1163555` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x116355e` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 214 | `0x1163561` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x1163561` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 216 | `0x1163561` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1163561` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1163561` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1163561` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1163561` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1163561` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1163561` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1163561` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1163561` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1163561` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x1424440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x1163567` | **BRANCH** | `` | `(ram, 0x1163588, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x1163569` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 228 | `0x116356c` | **CBRANCH** | `` | `(ram, 0x1163581, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x1163571` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 230 | `0x1163571` | **CBRANCH** | `` | `(ram, 0x1163581, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x1163573` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000023d, 4)` | Integer addition |
| 232 | `0x1163573` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x1163573` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 234 | `0x1163573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 235 | `0x1163573` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1163573` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1163573` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1163573` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1163573` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x1163573` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x1163573` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 242 | `0x1163573` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x116357c` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 244 | `0x116357f` | **BRANCH** | `` | `(ram, 0x1163561, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x1163581` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x1163581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 247 | `0x1163581` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1163581` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1163581` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1163581` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1163581` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x1424440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x1163588` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 253 | `0x1163588` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1163588` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1163588` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1163588` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x1163589` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 258 | `0x116358b` | **CBRANCH** | `` | `(ram, 0x116354b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x116358d` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x116358d` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x116358d` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x116358d` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x1163597` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 264 | `0x1163597` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 265 | `0x1163597` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 266 | `0x1163597` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 267 | `0x1163597` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |