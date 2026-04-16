# P-code Listing: `FUN_006f3e90`

> **Function:** `FUN_006f3e90` | **Entry:** `0x6f3e90` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f2f40` | `0x6f2f40` | — | [method.md](../FUN_006f2f40_0x6f2f40/method.md) | No |
| `FUN_006f34d0` | `0x6f34d0` | — | [method.md](../FUN_006f34d0_0x6f34d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3e93` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6f3e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2 | `0x6f3e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f3e98` | **CBRANCH** | `` | `(ram, 0x6f3ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6f3e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc279d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6f3ea1` | **CBRANCH** | `` | `(ram, 0x6f3ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f3ea8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 7 | `0x6f3ea8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x6f3ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f3ea8` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6f3eab` | **CBRANCH** | `` | `(ram, 0x6f3ec6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f3ead` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6f3ead` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x6f3ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6f3eb2` | **CBRANCH** | `` | `(ram, 0x6f3ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6f3eb6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f2f40, 8)` | Direct function call |
| 16 | `0x6f3eb6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f3eb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f3eb6` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x6f3ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x6f3ebd` | **CBRANCH** | `` | `(ram, 0x6f3ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6f3ec1` | **CALL** | `` | `(ram, 0x6f34d0, 8)` | Direct function call |
| 22 | `0x6f3ec1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f3ec1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f3ec1` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6f3ec6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6f3ec6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6f3ec6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6f3ec6` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6f3ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6f3eca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6f3ece` | **CBRANCH** | `` | `(ram, 0x6f3f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6f3ed6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x6f3edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6f3edc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6f3edf` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 36 | `0x6f3ee2` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 37 | `0x6f3ee2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x6f3ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 39 | `0x6f3ee2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x6f3ee2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6f3ee5` | **CBRANCH** | `` | `(ram, 0x6f3f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6f3ee7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x6f3ee9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x6f3eef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 45 | `0x6f3ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6f3ef3` | **CBRANCH** | `` | `(ram, 0x6f3f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6f3ef5` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 48 | `0x6f3ef5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6f3ef5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 50 | `0x6f3ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x6f3ef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6f3ef9` | **CBRANCH** | `` | `(ram, 0x6f3f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6f3efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 54 | `0x6f3efb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6f3efb` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6f3efe` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (const, 0xd, 4)` | Integer addition |
| 57 | `0x6f3efe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6f3efe` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x6f3efe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6f3f01` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xea60, 4)` | Integer addition |
| | | | | | |
| 61 | `0x6f3f07` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 62 | `0x6f3f0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (register, 0x...` | Store value to memory address |
| 63 | `0x6f3f0a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f3f0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f3f0a` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f3f0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6f3f0a` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6f3f0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 69 | `0x6f3f0d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f3f0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f3f0d` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f3f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x6f3f13` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (const, 0xd, 4)` | Integer addition |
| 74 | `0x6f3f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 75 | `0x6f3f13` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f3f13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f3f13` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6f3f13` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 79 | `0x6f3f13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6f3f16` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (const, 0x4a6, 4)` | Integer addition |
| 81 | `0x6f3f16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x6f3f16` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6f3f16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f3f16` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f3f16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6f3f1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 87 | `0x6f3f1f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x6f3f23` | **CBRANCH** | `` | `(ram, 0x6f3f33, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6f3f26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffff, 2)` | Store value to memory address |
| 90 | `0x6f3f26` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f3f26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f3f26` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x6f3f2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x6f3f2c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 95 | `0x6f3f2c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 96 | `0x6f3f2c` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6f3f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 98 | `0x6f3f2d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f3f2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f3f2d` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6f3f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x6f3f34` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6f3f34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6f3f34` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x6f3f35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x6f3f35` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 107 | `0x6f3f35` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 108 | `0x6f3f35` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |