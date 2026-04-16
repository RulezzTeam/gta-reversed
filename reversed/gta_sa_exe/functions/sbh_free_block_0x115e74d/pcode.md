# P-code Listing: `___sbh_free_block`

> **Function:** `___sbh_free_block` | **Entry:** `0x115e74d` | **Total ops:** 752

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557762, 4)` | — | — | Yes |
| `?` | `(unique, 0x100001c2, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577b6, 4)` | — | — | Yes |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |
| undefined * | undefined | — |
| char * | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115e756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x115e756` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x115e760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x115e760` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x115e760` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x115e763` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x115e763` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x115e766` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x115e76b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x115e771` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x115e771` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x115e771` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x115e77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x115e77d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x115e77e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x115e77e` | **INT_AND** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x115e784` | **CBRANCH** | `` | `(ram, 0x115ea61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x115e784` | **COPY** | `(unique, 0x100001da, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115e78b` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (unique, 0x100001ee, 4)` | Integer addition |
| 19 | `0x115e78b` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 20 | `0x115e78b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x115e78e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x115e793` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x115e793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x115e793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x115e79c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x115e79c` | **INT_AND** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x115e7a2` | **CBRANCH** | `` | `(ram, 0x115e818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115e7a4` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001fa, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x115e7a4` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x115e7a7` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x115e7ab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x115e7ab` | **CBRANCH** | `` | `(ram, 0x115e7b0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x115e7af` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x115e7b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x115e7b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x115e7b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x115e7b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x115e7b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x115e7b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x115e7b6` | **CBRANCH** | `` | `(ram, 0x115e7fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x115e7b8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x115e7c0` | **CBRANCH** | `` | `(ram, 0x115e7db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x115e7c0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x115e7c4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x115e7c4` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x115e7c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x115e7c6` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x115e7c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x115e7ca` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 50 | `0x115e7cc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 51 | `0x115e7cc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x115e7cc` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 53 | `0x115e7cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x115e7cc` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 55 | `0x115e7cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x115e7cc` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115e7cc` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x115e7cc` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115e7cc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x115e7d0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x115e7d0` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 67 | `0x115e7d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x115e7d0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x115e7d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x115e7d0` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115e7d0` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115e7d0` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x115e7d2` | **CBRANCH** | `` | `(ram, 0x115e7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x115e7d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 80 | `0x115e7d7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 81 | `0x115e7d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 82 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115e7d7` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115e7d7` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115e7d7` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x115e7d9` | **BRANCH** | `` | `(ram, 0x115e7f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x115e7db` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 92 | `0x115e7de` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 93 | `0x115e7de` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x115e7e0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 95 | `0x115e7e0` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 96 | `0x115e7e0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x115e7e4` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 98 | `0x115e7e6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 99 | `0x115e7e6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x115e7e6` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 101 | `0x115e7e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 102 | `0x115e7e6` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 103 | `0x115e7e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 104 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x115e7e6` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x115e7e6` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x115e7e6` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115e7e6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x115e7ed` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 114 | `0x115e7ed` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 115 | `0x115e7ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 116 | `0x115e7ed` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 117 | `0x115e7ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x115e7ed` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115e7ed` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115e7ed` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x115e7ef` | **CBRANCH** | `` | `(ram, 0x115e7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x115e7f4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x115e7f4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 129 | `0x115e7f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 130 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x115e7f4` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x115e7f4` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x115e7f4` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x115e7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x115e7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x115e7fa` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x115e7fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x115e7fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x115e7fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x115e803` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 152 | `0x115e806` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x115e806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x115e806` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x115e806` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x115e806` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x115e806` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x115e806` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x115e806` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x115e806` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x115e806` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x115e806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x115e80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x115e80c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x115e80f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x115e80f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x115e812` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x115e812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 169 | `0x115e812` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x115e812` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x115e812` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x115e812` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x115e812` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x115e812` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x115e812` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x115e812` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115e812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x115e818` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x115e818` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x115e81a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000216, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 188 | `0x115e81a` | **CAST** | `(unique, 0x10000216, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x115e81d` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x115e81d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x115e821` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 192 | `0x115e821` | **CBRANCH** | `` | `(ram, 0x115e826, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x115e825` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x115e826` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x115e829` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 196 | `0x115e829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x115e82f` | **CBRANCH** | `` | `(ram, 0x115e8c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x115e82f` | **COPY** | `(unique, 0x100001d6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x115e835` | **INT_SUB** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 200 | `0x115e835` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 201 | `0x115e835` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x115e83b` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000226, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 203 | `0x115e83b` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x115e843` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x115e843` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x115e844` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x115e847` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 208 | `0x115e847` | **CBRANCH** | `` | `(ram, 0x115e84b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x115e847` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x115e849` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x115e84b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x115e84b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001d2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x115e850` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000022e, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 214 | `0x115e850` | **CAST** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x115e853` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x115e853` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x115e859` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 218 | `0x115e859` | **CBRANCH** | `` | `(ram, 0x115e85d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x115e859` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x115e85b` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x115e85d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 222 | `0x115e85d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x115e85f` | **CBRANCH** | `` | `(ram, 0x115e8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x115e864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x115e864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x115e867` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x115e867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 228 | `0x115e867` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x115e86a` | **CBRANCH** | `` | `(ram, 0x115e8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x115e86c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 231 | `0x115e874` | **CBRANCH** | `` | `(ram, 0x115e88d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 232 | `0x115e874` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x115e878` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 234 | `0x115e878` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 235 | `0x115e87a` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 236 | `0x115e87c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 237 | `0x115e87c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x115e87c` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 239 | `0x115e87c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 240 | `0x115e87c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 241 | `0x115e87c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 242 | `0x115e87c` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x115e87c` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x115e87c` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x115e87c` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x115e87c` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x115e87c` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115e87c` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115e87c` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115e87c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x115e880` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (unique, 0x10000149, 4)` | Integer addition |
| 252 | `0x115e880` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 253 | `0x115e880` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 254 | `0x115e880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 255 | `0x115e880` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 256 | `0x115e880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 257 | `0x115e880` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x115e880` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x115e880` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x115e880` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x115e880` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x115e880` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x115e880` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x115e880` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x115e880` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x115e880` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 267 | `0x115e880` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x115e884` | **CBRANCH** | `` | `(ram, 0x115e8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x115e889` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 270 | `0x115e889` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 271 | `0x115e889` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 272 | `0x115e889` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x115e889` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x115e889` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x115e889` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x115e889` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x115e889` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x115e889` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x115e889` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x115e88b` | **BRANCH** | `` | `(ram, 0x115e8a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x115e88d` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 282 | `0x115e890` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 283 | `0x115e890` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 284 | `0x115e892` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 285 | `0x115e894` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 286 | `0x115e894` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 287 | `0x115e894` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 288 | `0x115e894` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 289 | `0x115e894` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 290 | `0x115e894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 291 | `0x115e894` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x115e894` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x115e894` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x115e894` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x115e894` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x115e894` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x115e894` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x115e894` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x115e894` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x115e89b` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000014d, 4)` | Integer addition |
| 301 | `0x115e89b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 302 | `0x115e89b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 303 | `0x115e89b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 304 | `0x115e89b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 305 | `0x115e89b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 306 | `0x115e89b` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x115e89b` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x115e89b` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x115e89b` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x115e89b` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x115e89b` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x115e89b` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x115e89b` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x115e89b` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x115e89b` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 316 | `0x115e89b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x115e89f` | **CBRANCH** | `` | `(ram, 0x115e8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x115e8a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x115e8a4` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 320 | `0x115e8a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 321 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x115e8a4` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x115e8a4` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x115e8a4` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x115e8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x115e8a7` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x115e8aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x115e8aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x115e8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x115e8ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x115e8b0` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 343 | `0x115e8b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115e8b0` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x115e8b0` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x115e8b0` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x115e8b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x115e8b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x115e8b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x115e8b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x115e8b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x115e8bc` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 358 | `0x115e8bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x115e8bc` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x115e8bc` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x115e8bc` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x115e8bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x115e8c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 369 | `0x115e8c7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x115e8c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d6, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x115e8c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x115e8c7` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x115e8c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x115e8cb` | **CBRANCH** | `` | `(ram, 0x115e8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x115e8cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x115e8cf` | **CBRANCH** | `` | `(ram, 0x115e955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x115e8d8` | **INT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000256, 4), (const, 0x2, 4)` | Integer multiplication |
| 385 | `0x115e8d8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000165, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 386 | `0x115e8d8` | **CAST** | `(unique, 0x10000256, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x115e8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x115e8db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x115e8de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 390 | `0x115e8de` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x115e8de` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x115e8de` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x115e8de` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x115e8de` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x115e8de` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x115e8de` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x115e8de` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x115e8de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0x115e8de` | **CAST** | `(unique, 0x1000025a, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x115e8e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 401 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x115e8e1` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x115e8e1` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x115e8e1` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x115e8e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x115e8e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 411 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x115e8e4` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x115e8e4` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x115e8e4` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x115e8e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x115e8e4` | **CAST** | `(unique, 0x1000025e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x115e8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x115e8e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x115e8ea` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x115e8ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 425 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x115e8ea` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x115e8ea` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x115e8ea` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x115e8ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x115e8ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x115e8ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x115e8f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x115e8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 438 | `0x115e8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x115e8f3` | **CBRANCH** | `` | `(ram, 0x115e955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x115e8f5` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (unique, 0x10000189, 4)` | Integer addition |
| 441 | `0x115e8f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 442 | `0x115e8f5` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 443 | `0x115e8f5` | **CAST** | `(unique, 0x10000266, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 444 | `0x115e8f5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x115e8fc` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 446 | `0x115e8fe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 447 | `0x115e901` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (unique, 0x1000018d, 4)` | Integer addition |
| 448 | `0x115e901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 449 | `0x115e901` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x115e901` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x115e901` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x115e901` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x115e901` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x115e901` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x115e901` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x115e901` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x115e901` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 458 | `0x115e901` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 459 | `0x115e901` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x115e905` | **CBRANCH** | `` | `(ram, 0x115e92c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 461 | `0x115e905` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 462 | `0x115e907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x115e90b` | **CBRANCH** | `` | `(ram, 0x115e91b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x115e914` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 465 | `0x115e914` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 466 | `0x115e919` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 467 | `0x115e919` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 468 | `0x115e919` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 469 | `0x115e919` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x115e919` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x115e919` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x115e919` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x115e919` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x115e919` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x115e919` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x115e919` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x115e91b` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x115e922` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 486 | `0x115e922` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 487 | `0x115e924` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 488 | `0x115e924` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 489 | `0x115e924` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 490 | `0x115e924` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x115e928` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 492 | `0x115e928` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 493 | `0x115e928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 494 | `0x115e928` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x115e928` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x115e928` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x115e928` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x115e928` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x115e928` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x115e928` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115e928` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x115e92a` | **BRANCH** | `` | `(ram, 0x115e955, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x115e92c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x115e930` | **CBRANCH** | `` | `(ram, 0x115e942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x115e932` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 506 | `0x115e93a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 507 | `0x115e93a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 508 | `0x115e93f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x115e93f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 510 | `0x115e93f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 511 | `0x115e93f` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x115e93f` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x115e93f` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x115e93f` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x115e93f` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x115e93f` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x115e93f` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x115e93f` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x115e93f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x115e942` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 521 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x115e942` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x115e94a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 530 | `0x115e94a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 531 | `0x115e94c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 532 | `0x115e94c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 533 | `0x115e94c` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 534 | `0x115e94c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x115e953` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 536 | `0x115e953` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 537 | `0x115e953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 538 | `0x115e953` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x115e953` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x115e953` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x115e953` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x115e953` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x115e953` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x115e953` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x115e953` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4), (ram, 0x1424678...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x115e955` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x115e958` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 555 | `0x115e958` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x115e958` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x115e958` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x115e958` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x115e958` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x115e958` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115e958` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x115e958` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x115e95a` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 564 | `0x115e95a` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x7100, 4), (unique, 0x1000027e, 4)` | Integer addition |
| 565 | `0x115e95a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 566 | `0x115e95a` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x115e95a` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x115e95a` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x115e95a` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x115e95a` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x115e95a` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x115e95a` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x115e95a` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x115e95a` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 575 | `0x115e95a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x115e961` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 577 | `0x115e961` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 578 | `0x115e961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 579 | `0x115e961` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 580 | `0x115e961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x115e961` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x115e961` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x115e961` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x115e961` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x115e961` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x115e961` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x115e961` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x115e961` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x115e961` | **COPY** | `(unique, 0x100001c2, 4)` | `(ram, 0x1557762, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x115e963` | **CBRANCH** | `` | `(ram, 0x115ea60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 591 | `0x115e963` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x115e96e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424660, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 593 | `0x115e970` | **CBRANCH** | `` | `(ram, 0x115ea52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x115e987` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x1424678, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 595 | `0x115e98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x115e98a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 597 | `0x115e98a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x115e994` | **CALLIND** | `` | `(ram, 0x1557762, 4), (register, 0x4, 4), (const, 0x8000, ...` | Indirect (virtual/computed) function call |
| 599 | `0x115e994` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115e994` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115e994` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115e994` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115e994` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115e994` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115e994` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x115e994` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x115e9a6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 608 | `0x115e9a6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 609 | `0x115e9a6` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x1424678, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 610 | `0x115e9a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x115e9a8` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 612 | `0x115e9a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 613 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x115e9a8` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x115e9a8` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x115e9a8` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x115e9a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x115e9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x115e9b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x115e9b9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 625 | `0x115e9b9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x1424678, 4), (const, 0x4, 4)` | Integer multiplication |
| 626 | `0x115e9b9` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 627 | `0x115e9b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 628 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x115e9b9` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x115e9b9` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x115e9b9` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x115e9b9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x115e9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x115e9c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x115e9c9` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 640 | `0x115e9c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x115e9c9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 642 | `0x115e9c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 643 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x115e9c9` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x115e9c9` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x115e9c9` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x115e9c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x115e9d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x115e9d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x115e9d4` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 655 | `0x115e9d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x115e9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 657 | `0x115e9d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x115e9d8` | **CBRANCH** | `` | `(ram, 0x115e9e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x115e9da` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x115e9da` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 661 | `0x115e9da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 662 | `0x115e9da` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x115e9da` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x115e9da` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x115e9da` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x115e9da` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x115e9da` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x115e9da` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x115e9da` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x115e9da` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x115e9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x115e9e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 673 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (ram, 0x1424678, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x115e9e3` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x115e9e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x115e9e7` | **CBRANCH** | `` | `(ram, 0x115ea52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x115e9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x115e9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x115e9ef` | **CALLIND** | `` | `(unique, 0x100001c2, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 686 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x115e9ef` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x115e9ef` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x115e9ef` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x115e9f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x115e9f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 696 | `0x115ea01` | **CALLIND** | `` | `(ram, 0x15577b6, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 697 | `0x115ea01` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x115ea01` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x115ea01` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x115ea01` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x115ea01` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x115ea01` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x115ea01` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x115ea01` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x115ea15` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1424664, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 706 | `0x115ea1f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x10000292, 4)` | Integer subtraction |
| 707 | `0x115ea1f` | **CAST** | `(unique, 0x10000292, 4)` | `(ram, 0x1424660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x115ea21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 709 | `0x115ea21` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x1424668, 4)` | Integer addition |
| | | | | | |
| 710 | `0x115ea26` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x1424660, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x115ea2b` | **CALL** | `` | `(ram, 0x115be10, 8), (ram, 0x1424660, 4), (unique, 0x6600...` | Direct function call |
| 712 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x115ea2b` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x115ea2b` | **INDIRECT** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x115ea2b` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x115ea36` | **INT_ADD** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 721 | `0x115ea42` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x1424660, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 722 | `0x115ea42` | **CBRANCH** | `` | `(ram, 0x115ea48, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x115ea44` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x115ea48` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x115ea4d` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x115ea52` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x115ea52` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x115ea55` | **COPY** | `(ram, 0x1424660, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x115ea5a` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4), (ram, 0x1424660, 4), (ram, 0x1424660...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4), (ram, 0x1424664...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4), (ram, 0x1424668...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4), (ram, 0x1424670, 4), (ram, 0x1424670...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1424678, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4), (ram, 0x1557762, 4), (ram, 0x1557762...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x115ea61` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4), (ram, 0x15577b6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x115ea64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 744 | `0x115ea64` | **COPY** | `(ram, 0x1424660, 4)` | `(ram, 0x1424660, 4)` | Direct copy/assignment of a value |
| 745 | `0x115ea64` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 746 | `0x115ea64` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 747 | `0x115ea64` | **COPY** | `(ram, 0x1424670, 4)` | `(ram, 0x1424670, 4)` | Direct copy/assignment of a value |
| 748 | `0x115ea64` | **COPY** | `(ram, 0x1424678, 4)` | `(ram, 0x1424678, 4)` | Direct copy/assignment of a value |
| 749 | `0x115ea64` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 750 | `0x115ea64` | **COPY** | `(ram, 0x1557762, 4)` | `(ram, 0x1557762, 4)` | Direct copy/assignment of a value |
| 751 | `0x115ea64` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |