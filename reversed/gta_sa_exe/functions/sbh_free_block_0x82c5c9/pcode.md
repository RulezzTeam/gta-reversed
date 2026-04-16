# P-code Listing: `___sbh_free_block`

> **Function:** `___sbh_free_block` | **Entry:** `0x82c5c9` | **Total ops:** 661

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581a8` | — | — | No |
| `?` | `0x8581fc` | — | — | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| int * | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c5d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x82c5d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x82c5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x82c5dc` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 4 | `0x82c5dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x82c5df` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 6 | `0x82c5df` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82c5e2` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x82c5e7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x82c5ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x82c5ed` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x82c5ed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82c5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x82c5f9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x82c5fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x82c5fa` | **INT_AND** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x82c600` | **CBRANCH** | `` | `(ram, 0x82c8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x82c600` | **COPY** | `(unique, 0x1000021e, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x82c607` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x4, 4), (unique, 0x10000232, 4)` | Integer addition |
| 19 | `0x82c607` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 20 | `0x82c607` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x82c60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x82c60f` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x82c60f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x82c60f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x82c618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x82c618` | **INT_AND** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x82c61e` | **CBRANCH** | `` | `(ram, 0x82c694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82c620` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000023e, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x82c620` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82c623` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x82c627` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x82c627` | **CBRANCH** | `` | `(ram, 0x82c62c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82c62b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x82c62c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x82c62c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x82c62c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x82c62f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x82c62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x82c62f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x82c632` | **CBRANCH** | `` | `(ram, 0x82c676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x82c634` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x82c63c` | **CBRANCH** | `` | `(ram, 0x82c657, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x82c63c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x82c640` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x82c640` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x82c642` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x82c642` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x82c642` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x82c646` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 50 | `0x82c648` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 51 | `0x82c648` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x82c648` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 53 | `0x82c648` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x82c648` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 55 | `0x82c648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x82c648` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x82c648` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x82c64c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 64 | `0x82c64c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 65 | `0x82c64c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 66 | `0x82c64c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x82c64c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x82c64c` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x82c64e` | **CBRANCH** | `` | `(ram, 0x82c673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x82c653` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 76 | `0x82c653` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 77 | `0x82c653` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 78 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82c653` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x82c655` | **BRANCH** | `` | `(ram, 0x82c673, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x82c657` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 86 | `0x82c65a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 87 | `0x82c65a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x82c65c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x82c65c` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 90 | `0x82c65c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x82c660` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 92 | `0x82c662` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 93 | `0x82c662` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x82c662` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 95 | `0x82c662` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 96 | `0x82c662` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 97 | `0x82c662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 98 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x82c662` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82c662` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x82c669` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 106 | `0x82c669` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 107 | `0x82c669` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 108 | `0x82c669` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x82c669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82c669` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x82c66b` | **CBRANCH** | `` | `(ram, 0x82c673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x82c670` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x82c670` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 119 | `0x82c670` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 120 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82c670` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82c670` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x82c676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x82c676` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x82c676` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x82c679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x82c679` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x82c67f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 138 | `0x82c682` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x82c682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x82c682` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82c682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x82c688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x82c688` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x82c68b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x82c68b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x82c68e` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x82c68e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x82c68e` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x82c68e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x82c694` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x82c694` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x82c696` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000025a, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 168 | `0x82c696` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x82c699` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 170 | `0x82c699` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x82c69d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 172 | `0x82c69d` | **CBRANCH** | `` | `(ram, 0x82c6a2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x82c6a1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x82c6a2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x82c6a5` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 176 | `0x82c6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x82c6ab` | **CBRANCH** | `` | `(ram, 0x82c740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 178 | `0x82c6ab` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x82c6b1` | **INT_SUB** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 180 | `0x82c6b1` | **CAST** | `(unique, 0x10000262, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 181 | `0x82c6b1` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x82c6b7` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000026a, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 183 | `0x82c6b7` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x82c6bf` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 185 | `0x82c6bf` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x82c6c0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x82c6c3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 188 | `0x82c6c3` | **CBRANCH** | `` | `(ram, 0x82c6c7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x82c6c3` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x82c6c5` | **COPY** | `(unique, 0x10000216, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x82c6c7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 192 | `0x82c6c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x82c6cc` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000272, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 194 | `0x82c6cc` | **CAST** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x82c6cf` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 196 | `0x82c6cf` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x82c6d5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 198 | `0x82c6d5` | **CBRANCH** | `` | `(ram, 0x82c6d9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x82c6d5` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x82c6d7` | **COPY** | `(unique, 0x1000020e, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x82c6d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 202 | `0x82c6d9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x82c6db` | **CBRANCH** | `` | `(ram, 0x82c73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x82c6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x82c6e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x82c6e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x82c6e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 208 | `0x82c6e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x82c6e6` | **CBRANCH** | `` | `(ram, 0x82c723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x82c6e8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 211 | `0x82c6f0` | **CBRANCH** | `` | `(ram, 0x82c709, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 212 | `0x82c6f0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x82c6f4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 214 | `0x82c6f4` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 215 | `0x82c6f6` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 216 | `0x82c6f8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 217 | `0x82c6f8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 218 | `0x82c6f8` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 219 | `0x82c6f8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 220 | `0x82c6f8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 221 | `0x82c6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x82c6f8` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x82c6f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x82c6fc` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000028a, 4), (unique, 0x10000191, 4)` | Integer addition |
| 230 | `0x82c6fc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 231 | `0x82c6fc` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 232 | `0x82c6fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 233 | `0x82c6fc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x82c6fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 235 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x82c6fc` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x82c6fc` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 242 | `0x82c6fc` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 243 | `0x82c6fc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x82c700` | **CBRANCH** | `` | `(ram, 0x82c723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x82c705` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 246 | `0x82c705` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 247 | `0x82c705` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 248 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x82c705` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x82c707` | **BRANCH** | `` | `(ram, 0x82c723, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x82c709` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 256 | `0x82c70c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 257 | `0x82c70c` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 258 | `0x82c70e` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 259 | `0x82c710` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 260 | `0x82c710` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 261 | `0x82c710` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 262 | `0x82c710` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 263 | `0x82c710` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 264 | `0x82c710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 265 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x82c710` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x82c710` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x82c717` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000195, 4)` | Integer addition |
| 273 | `0x82c717` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 274 | `0x82c717` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 275 | `0x82c717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 276 | `0x82c717` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 277 | `0x82c717` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x82c717` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x82c717` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 285 | `0x82c717` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 286 | `0x82c717` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x82c71b` | **CBRANCH** | `` | `(ram, 0x82c723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x82c720` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x82c720` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 290 | `0x82c720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 291 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x82c720` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x82c720` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x82c723` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x82c726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x82c726` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x82c729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x82c729` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x82c72c` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 309 | `0x82c72c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 310 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x82c72c` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x82c72c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x82c732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x82c732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x82c735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x82c735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x82c738` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 322 | `0x82c738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 323 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x82c738` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x82c738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x82c743` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x82c743` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x82c743` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000021a, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x82c743` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x82c743` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x82c743` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x82c747` | **CBRANCH** | `` | `(ram, 0x82c751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x82c749` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x82c74b` | **CBRANCH** | `` | `(ram, 0x82c7d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x82c754` | **INT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x1000029a, 4), (const, 0x2, 4)` | Integer multiplication |
| 345 | `0x82c754` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001ad, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 346 | `0x82c754` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x82c757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x82c757` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x82c75a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 350 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x82c75a` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x82c75a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x82c75a` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x82c75d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x82c75d` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x82c75d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x82c760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 367 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x82c760` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x82c760` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x82c760` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x82c763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x82c763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x82c766` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 378 | `0x82c766` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 379 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x82c766` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x82c766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x82c769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x82c769` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x82c76c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x82c76c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 390 | `0x82c76c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x82c76f` | **CBRANCH** | `` | `(ram, 0x82c7d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x82c771` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100001d1, 4)` | Integer addition |
| 393 | `0x82c771` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 394 | `0x82c771` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x82c771` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 396 | `0x82c771` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x82c778` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 398 | `0x82c77a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 399 | `0x82c77d` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100001d5, 4)` | Integer addition |
| 400 | `0x82c77d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 401 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x82c77d` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x82c77d` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 408 | `0x82c77d` | **CAST** | `(unique, 0x100002b2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 409 | `0x82c77d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x82c781` | **CBRANCH** | `` | `(ram, 0x82c7a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 411 | `0x82c781` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 412 | `0x82c783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x82c787` | **CBRANCH** | `` | `(ram, 0x82c797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x82c790` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 415 | `0x82c790` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 416 | `0x82c795` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 417 | `0x82c795` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 418 | `0x82c795` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 419 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x82c795` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x82c797` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x82c79e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 432 | `0x82c79e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 433 | `0x82c7a0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 434 | `0x82c7a0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 435 | `0x82c7a0` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 436 | `0x82c7a0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x82c7a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 438 | `0x82c7a4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 439 | `0x82c7a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 440 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x82c7a4` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x82c7a6` | **BRANCH** | `` | `(ram, 0x82c7d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x82c7a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x82c7ac` | **CBRANCH** | `` | `(ram, 0x82c7be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x82c7ae` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 450 | `0x82c7b6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 451 | `0x82c7b6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 452 | `0x82c7bb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x82c7bb` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 454 | `0x82c7bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 455 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x82c7bb` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x82c7bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x82c7be` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 463 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x82c7be` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x82c7c6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 470 | `0x82c7c6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 471 | `0x82c7c8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 472 | `0x82c7c8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 473 | `0x82c7c8` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 474 | `0x82c7c8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x82c7cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 476 | `0x82c7cf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 477 | `0x82c7cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 478 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x82c7cf` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x82c7d1` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x82c7d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 491 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x82c7d4` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x82c7d6` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 498 | `0x82c7d6` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x7100, 4), (unique, 0x100002c2, 4)` | Integer addition |
| 499 | `0x82c7d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 500 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x82c7d6` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x82c7d6` | **CAST** | `(unique, 0x100002c2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 507 | `0x82c7d6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x82c7dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 509 | `0x82c7dd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 510 | `0x82c7dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 511 | `0x82c7dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 512 | `0x82c7dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x82c7dd` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x82c7df` | **CBRANCH** | `` | `(ram, 0x82c8dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 520 | `0x82c7df` | **COPY** | `(unique, 0x10000222, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x82c7ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x82c7ec` | **CBRANCH** | `` | `(ram, 0x82c8ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x82c803` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 524 | `0x82c806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x82c806` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 526 | `0x82c806` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x82c806` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x82c810` | **CALL** | `` | `(ram, 0x8581a8, 8), (register, 0x4, 4), (const, 0x8000, 4...` | Direct function call |
| 529 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x82c810` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x82c822` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 536 | `0x82c822` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 537 | `0x82c822` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xc9c2f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 538 | `0x82c824` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x82c824` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 540 | `0x82c824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 541 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x82c824` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x82c824` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x82c82c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x82c82c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x82c835` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 551 | `0x82c835` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4, 4)` | Integer multiplication |
| 552 | `0x82c835` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 553 | `0x82c835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x82c835` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x82c835` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x82c842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x82c842` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x82c845` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 564 | `0x82c845` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x82c845` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 566 | `0x82c845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 567 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x82c845` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x82c845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x82c84d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x82c84d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x82c850` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 577 | `0x82c850` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x82c850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 579 | `0x82c850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x82c854` | **CBRANCH** | `` | `(ram, 0x82c85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x82c856` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x82c856` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 583 | `0x82c856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 584 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x82c856` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x82c856` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x82c85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x82c85f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 593 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (ram, 0xc9c2f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x82c85f` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x82c85f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x82c863` | **CBRANCH** | `` | `(ram, 0x82c8ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x82c868` | **LOAD** | `(unique, 0x100002da, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x82c868` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x82c868` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x82c86b` | **CALL** | `` | `(ram, 0x8581a8, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 605 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x82c86b` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x82c872` | **LOAD** | `(unique, 0x100002de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x82c872` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x82c872` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x82c87d` | **CALL** | `` | `(ram, 0x8581fc, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 615 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x82c87d` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x82c891` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 622 | `0x82c89b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x100002e2, 4)` | Integer subtraction |
| 623 | `0x82c89b` | **CAST** | `(unique, 0x100002e2, 4)` | `(ram, 0xc9c2d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x82c89d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 625 | `0x82c89d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100002e6, 4)` | Integer addition |
| 626 | `0x82c89d` | **CAST** | `(unique, 0x100002e6, 4)` | `(ram, 0xc9c2e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x82c8a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x82c8a7` | **CALL** | `` | `(ram, 0x822a20, 8), (ram, 0xc9c2d8, 4), (unique, 0x6600, ...` | Direct function call |
| 629 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x82c8a7` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x82c8b2` | **INT_ADD** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 636 | `0x82c8be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc9c2d8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 637 | `0x82c8be` | **CBRANCH** | `` | `(ram, 0x82c8c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x82c8c0` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x82c8c4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x82c8c9` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x82c8ce` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x82c8ce` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x82c8ce` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x82c8ce` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x82c8ce` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x82c8d1` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x82c8d6` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4), (ram, 0xc9c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4), (ram, 0xc9c2e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2f0, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x82c8dd` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x82c8e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 655 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 656 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 657 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 658 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 659 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2f0, 4)` | `(ram, 0xc9c2f0, 4)` | Direct copy/assignment of a value |
| 660 | `0x82c8e0` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |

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
| **CALL** | Direct function call |
| **RETURN** | Return from current function |