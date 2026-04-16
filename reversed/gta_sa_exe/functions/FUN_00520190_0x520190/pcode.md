_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00520190`

> **Function:** `FUN_00520190` | **Entry:** `0x520190` | **Total ops:** 800

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0051a5d0` | `0x51a5d0` | — | [method.md](../FUN_0051a5d0_0x51a5d0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short * | short | — |
| int | int | — |
| bool | bool | — |
| undefined1 | undefined1 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb6fe88` | `DAT_00b6fe88` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b6fe88/code.c) | [references.md](../../data/globals/DAT_00b6fe88/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x520190` | **COPY** | `(unique, 0x10000479, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1 | `0x520190` | **COPY** | `(unique, 0x1000047d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x520199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5201a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4 | `0x5201a1` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5201af` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 1), (ram, 0x8ccb80, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x5201bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5201bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5201be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5201be` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x5201be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5201c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5201c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5201c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5201c8` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x5201c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5201cf` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5201d7` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000003e, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x5201db` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001af, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x5201e1` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5201e5` | **FLOAT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001b3, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x5201e7` | **FLOAT_SQRT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4)` | Floating-point square root |
| | | | | | |
| 22 | `0x5201e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (ram, 0xb6fe88, 4)` | Load value from memory address |
| 23 | `0x5201e9` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x5201eb` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (ram, 0x8ccb90, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5201f5` | **CBRANCH** | `` | `(ram, 0x5203ef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5201f5` | **COPY** | `(unique, 0x10000485, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x520202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x520204` | **CBRANCH** | `` | `(ram, 0x5203ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x520204` | **COPY** | `(unique, 0x10000489, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x52020a` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36, 4)` | Integer addition |
| 31 | `0x52020a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x52020a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x52020d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x52020f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x520211` | **CBRANCH** | `` | `(ram, 0x52034b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x520217` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(ram, 0xb7cd68, 4), (const, 0x594, 4)` | Integer addition |
| 37 | `0x520217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x520217` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x52021d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x52021f` | **CBRANCH** | `` | `(ram, 0x52034b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x520225` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(ram, 0xb7cd68, 4), (const, 0x22, 4)` | Integer addition |
| 42 | `0x520225` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x520225` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x520225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x520229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb700f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x52022f` | **CBRANCH** | `` | `(ram, 0x520298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x520233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 48 | `0x520233` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x520233` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x520233` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x520233` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x520233` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x520233` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x520233` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x520233` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x520233` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x520233` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x520233` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x520233` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x520233` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x520233` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x520233` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x520233` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x520233` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x520233` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x520233` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x520233` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x520233` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x520233` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x520233` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x520233` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000002e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x520233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000003e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x520233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001ab, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x520233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x520233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x520233` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x520238` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 78 | `0x520238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x520238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x52023b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x52023d` | **COPY** | `(ram, 0xb700ec, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x520247` | **CBRANCH** | `` | `(ram, 0x520282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x520249` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 84 | `0x520249` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x52024e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 86 | `0x52024e` | **CBRANCH** | `` | `(ram, 0x520282, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x520250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004dd, 4)` | Load value from memory address |
| 88 | `0x520250` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x520250` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x520253` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x520253` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x520256` | **BRANCH** | `` | `(ram, 0x520260, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x520260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x520260` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x520260` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x520260` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x520260` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x520263` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 99 | `0x520263` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x520265` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f7, 4), (ram, 0xb700ec, 4)` | Floating-point less-than |
| | | | | | |
| 101 | `0x520270` | **CBRANCH** | `` | `(ram, 0x52027a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x520278` | **BRANCH** | `` | `(ram, 0x52027c, 1)` | Unconditional jump to target address |
| 103 | `0x520278` | **COPY** | `(unique, 0x10000481, 4)` | `(unique, 0x100001f7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x52027c` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(unique, 0x10000481, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x52027c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x52027f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x52027f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x520280` | **CBRANCH** | `` | `(ram, 0x520260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x520282` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x10000479, 4), (const, 0x22, 4)` | Integer addition |
| 110 | `0x520282` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x520282` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x520282` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x520282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x520298` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x10000479, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x520298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (ram, 0x8cce00, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (ram, 0x8cce04, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (ram, 0x8cce10, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (ram, 0x8cce14, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x520298` | **MULTIEQUAL** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (ram, 0x8cce18, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x520298` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x520298` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x520298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x520298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000002e, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x520298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000003e, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x520298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001ab, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x520298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x520298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x520298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x520298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x52029b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x52029d` | **CBRANCH** | `` | `(ram, 0x5202be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5202a1` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 149 | `0x5202a1` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5202a1` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5202a1` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5202a1` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5202a1` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5202a1` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5202a1` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5202a1` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5202a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5202a1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5202a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5202a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5202a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5202a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5202a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5202a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5202a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5202a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x5202a6` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x10000479, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x5202a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5202a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5202ad` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 182 | `0x5202ad` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5202ad` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5202ad` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5202ad` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5202ad` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5202ad` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5202ad` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5202ad` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5202ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5202ad` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5202ad` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5202ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5202ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5202ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5202ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5202ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5202ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5202ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5202be` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000479, 4), (const, 0x14, 4)` | Integer addition |
| 212 | `0x5202be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (ram, 0x8cce00, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (ram, 0x8cce04, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (ram, 0x8cce10, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (ram, 0x8cce14, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5202be` | **MULTIEQUAL** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (ram, 0x8cce18, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (ram, 0xb700f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5202be` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5202be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5202be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5202c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x5202c3` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 244 | `0x5202c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5202c6` | **CBRANCH** | `` | `(ram, 0x5202cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x5202c8` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x10000479, 4), (const, 0x4, 4)` | Integer addition |
| 247 | `0x5202c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5202cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 249 | `0x5202cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x5202cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 251 | `0x5202cd` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x5202cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x5202cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x5202d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5202d2` | **FLOAT_SUB** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 256 | `0x5202d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5202d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x5202d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5202d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x5202d8` | **FLOAT_SUB** | `(unique, 0x10000265, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 261 | `0x5202d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x5202db` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 263 | `0x5202db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x5202db` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 265 | `0x5202db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5202e0` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 267 | `0x5202e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x5202e0` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(unique, 0x10000279, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 269 | `0x5202e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5202e3` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000271, 4), (unique, 0x1000025d, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x5202e7` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 272 | `0x5202e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x5202e7` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 274 | `0x5202e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x5202ea` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000259, 4)` | Floating-point addition |
| | | | | | |
| 276 | `0x5202ec` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (ram, 0xb700ec, 4)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x5202fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000215, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 278 | `0x5202ff` | **CBRANCH** | `` | `(ram, 0x520309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x520303` | **COPY** | `(unique, 0x10000251, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x520309` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x520309` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x520309` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x52030e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000219, 4)` | Floating-point less-than |
| | | | | | |
| 284 | `0x520311` | **CBRANCH** | `` | `(ram, 0x520333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x520315` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x520315` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x520318` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100001c3, 4)` | Floating-point less-than |
| | | | | | |
| 288 | `0x520321` | **CBRANCH** | `` | `(ram, 0x5203ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x520321` | **COPY** | `(unique, 0x1000048d, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x520327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x520327` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x52032e` | **BRANCH** | `` | `(ram, 0x5203ee, 1)` | Unconditional jump to target address |
| 293 | `0x52032e` | **COPY** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x520333` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000221, 4), (unique, 0x100001c3, 4)` | Floating-point less-than |
| 295 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (ram, 0x8cce00, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (ram, 0x8cce04, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (ram, 0x8cce10, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (ram, 0x8cce14, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x520333` | **MULTIEQUAL** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (ram, 0x8cce18, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (ram, 0xb700f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x520333` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x520333` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x520333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x520333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x520333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x520333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x520333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x520333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x520333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x520333` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x52033c` | **CBRANCH** | `` | `(ram, 0x5203ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x52033c` | **COPY** | `(unique, 0x100004a1, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x520346` | **BRANCH** | `` | `(ram, 0x5203ee, 1)` | Unconditional jump to target address |
| 327 | `0x520346` | **COPY** | `(unique, 0x10000495, 4)` | `(unique, 0x10000221, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x52034b` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(ram, 0xb7cd68, 4), (const, 0x22, 4)` | Integer addition |
| 329 | `0x52034b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x52034b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 331 | `0x52034b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x52034f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 333 | `0x52034f` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x52034f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003c1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x520356` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 336 | `0x520356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x520356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x520359` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x520359` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x52035c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 341 | `0x52035c` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 342 | `0x52035e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x52035e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x520361` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x520361` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 346 | `0x520361` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x520364` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x520364` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x520367` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x520367` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 351 | `0x520367` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x520370` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000077, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x52037a` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000009b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x520388` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x100000c3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x520392` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b3, 4), (unique, 0x1000008b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 356 | `0x52039b` | **CBRANCH** | `` | `(ram, 0x5203b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x5203a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008b, 4), (unique, 0x1000023d, 4)` | Floating-point less-than |
| | | | | | |
| 358 | `0x5203a8` | **CBRANCH** | `` | `(ram, 0x5203c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5203a8` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x1000023d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x5203b0` | **BRANCH** | `` | `(ram, 0x5203c5, 1)` | Unconditional jump to target address |
| 361 | `0x5203b0` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x1000008b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x5203b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b3, 4), (unique, 0x1000023d, 4)` | Floating-point less-than |
| | | | | | |
| 363 | `0x5203bd` | **CBRANCH** | `` | `(ram, 0x5203c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x5203c1` | **COPY** | `(unique, 0x100004a9, 4)` | `(unique, 0x100000b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5203c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x5203c5` | **MULTIEQUAL** | `(unique, 0x1000022d, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100004b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5203c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5203ca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000022d, 4)` | Floating-point less-than |
| | | | | | |
| 369 | `0x5203cd` | **CBRANCH** | `` | `(ram, 0x520333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x5203d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x5203d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x5203d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100001c3, 4)` | Floating-point less-than |
| | | | | | |
| 373 | `0x5203e1` | **CBRANCH** | `` | `(ram, 0x5203ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5203e1` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x5203e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x5203e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5203ea` | **BRANCH** | `` | `(ram, 0x5203ee, 1)` | Unconditional jump to target address |
| 378 | `0x5203ea` | **COPY** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (ram, 0x8cce00, 4), (ram, 0x8cce00, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (ram, 0x8cce04, 4), (ram, 0x8cce04, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4), (ram, 0x8cce08, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (ram, 0x8cce10, 4), (ram, 0x8cce10, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (ram, 0x8cce14, 4), (ram, 0x8cce14, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (ram, 0x8cce18, 4), (ram, 0x8cce18, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4), (ram, 0xb700dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4), (ram, 0xb700e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4), (ram, 0xb700e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4), (ram, 0xb700e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4), (ram, 0xb700ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (ram, 0xb700f0, 4), (ram, 0xb700f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5203ef` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5203ef` | **MULTIEQUAL** | `(unique, 0x100004a5, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000489, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000003e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5203ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5203ef` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000509, 4)` | Direct copy/assignment of a value |
| 409 | `0x5203ef` | **CAST** | `(unique, 0x10000509, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x5203f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x5203f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x5203f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000050d, 4)` | Floating-point less-than |
| 413 | `0x5203f8` | **CAST** | `(unique, 0x1000050d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5203fb` | **CBRANCH** | `` | `(ram, 0x520404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5203fd` | **LOAD** | `(unique, 0x10000511, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x5203fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 417 | `0x5203fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x520404` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x520408` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000515, 4), (ram, 0x8cce18, 4)` | Floating-point less-than |
| 420 | `0x520408` | **CAST** | `(unique, 0x10000515, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x520413` | **CBRANCH** | `` | `(ram, 0x52041e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x52041a` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000519, 4)` | Direct copy/assignment of a value |
| 423 | `0x52041a` | **CAST** | `(unique, 0x10000519, 4)` | `(ram, 0x8cce18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x52041e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x520421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x520421` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x520428` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x8ccb80, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 428 | `0x520428` | **CBRANCH** | `` | `(ram, 0x52046e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x520433` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x8ccb80, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 430 | `0x520433` | **CBRANCH** | `` | `(ram, 0x52043d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 431 | `0x520433` | **COPY** | `(unique, 0x100004b9, 4)` | `(ram, 0x8cce14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x520437` | **COPY** | `(unique, 0x100004b5, 4)` | `(ram, 0x8cce10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x52043d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 434 | `0x52043d` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(unique, 0x100004b9, 4), (unique, 0x100004b5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x520440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000047d, 4)` | Load value from memory address |
| 436 | `0x520440` | **FLOAT_SUB** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 437 | `0x520442` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x520442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x520445` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x520445` | **FLOAT_SUB** | `(unique, 0x100002c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 441 | `0x520445` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x520448` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x520448` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x52044b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x52044b` | **FLOAT_SUB** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 446 | `0x52044b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x520450` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002b9, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x520454` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002c9, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x520456` | **FLOAT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002b5, 4)` | Floating-point addition |
| | | | | | |
| 450 | `0x52045a` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002d9, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x52045c` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002b1, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x52045e` | **FLOAT_SQRT** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002ad, 4)` | Floating-point square root |
| | | | | | |
| 453 | `0x520466` | **FLOAT_DIV** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a9, 4)` | Floating-point division |
| | | | | | |
| 454 | `0x52046e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 1), (ram, 0x8ccb80, 1)` | Unsigned integer less-than (<) |
| 455 | `0x52046e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x520471` | **COPY** | `(unique, 0x10000478, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x520476` | **CBRANCH** | `` | `(ram, 0x5204a3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x52047d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x52047f` | **CBRANCH** | `` | `(ram, 0x5204a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x520481` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36, 4)` | Integer addition |
| 461 | `0x520481` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x520481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x520484` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 464 | `0x520487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x52048a` | **CBRANCH** | `` | `(ram, 0x5204a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x52048c` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(ram, 0xb7cd68, 4), (const, 0x590, 4)` | Integer addition |
| 467 | `0x52048c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x52048c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 469 | `0x52048c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x520493` | **CBRANCH** | `` | `(ram, 0x5204a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x52049a` | **COPY** | `(unique, 0x10000477, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x52049f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0x8cce0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x5204a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5204a3` | **MULTIEQUAL** | `(unique, 0x10000476, 1)` | `(unique, 0x10000478, 1), (unique, 0x10000478, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x5204ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x5204b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x5204b8` | **COPY** | `(ram, 0xb6ec6c, 4)` | `(unique, 0x10000525, 4)` | Direct copy/assignment of a value |
| 478 | `0x5204b8` | **CAST** | `(unique, 0x10000525, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x5204c4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51a5d0, 8), (stack, 0x4, 4), (unique, 0x1000047d,...` | Direct function call |
| 480 | `0x5204c4` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5204c4` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5204c4` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5204c4` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5204c4` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5204c4` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5204c4` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5204c4` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5204c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5204c4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5204c4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5204c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5204c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5204c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5204c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5204c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5204c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5204c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5204c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x5204c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x5204cb` | **CBRANCH** | `` | `(ram, 0x5204f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x5204d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x5204d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 514 | `0x5204d7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 515 | `0x5204d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x5204da` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x5204de` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x5204e1` | **CBRANCH** | `` | `(ram, 0x5204fc, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x5204e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x5204e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x5204ee` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x17200, 4)` | Direct function call |
| 522 | `0x5204ee` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5204ee` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5204ee` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5204ee` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5204ee` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5204ee` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5204ee` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5204ee` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5204ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5204ee` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5204ee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5204ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5204ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5204ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5204ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5204ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5204ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5204ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5204ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x5204f6` | **BRANCH** | `` | `(ram, 0x5204fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 553 | `0x5204f8` | **COPY** | `(unique, 0x17000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x5204fc` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4), (ram, 0x8ccb90, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4), (ram, 0x8ccdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (ram, 0x8cce00, 4), (ram, 0x8cce00, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (ram, 0x8cce04, 4), (ram, 0x8cce04, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4), (ram, 0x8cce08, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4), (ram, 0x8cce0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (ram, 0x8cce10, 4), (ram, 0x8cce10, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (ram, 0x8cce14, 4), (ram, 0x8cce14, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (ram, 0x8cce18, 4), (ram, 0x8cce18, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4), (ram, 0xb6fe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4), (ram, 0xb700dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4), (ram, 0xb700e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4), (ram, 0xb700e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (ram, 0xb700ec, 4), (ram, 0xb700ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (ram, 0xb700f0, 4), (ram, 0xb700f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5204fc` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5204fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5204fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5204fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5204fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5204fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x520500` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccb84, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 583 | `0x52050b` | **CBRANCH** | `` | `(ram, 0x52051c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x520511` | **COPY** | `(ram, 0x8ccb84, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x520517` | **BRANCH** | `` | `(ram, 0x5205e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 586 | `0x52051c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ff, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 587 | `0x52051c` | **INT_AND** | `(unique, 0x100002ff, 4)` | `(ram, 0xb700e8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 588 | `0x520523` | **CBRANCH** | `` | `(ram, 0x52054a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x520525` | **INT_OR** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 590 | `0x52052c` | **COPY** | `(ram, 0xb700dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x520536` | **COPY** | `(ram, 0xb700e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x520540` | **COPY** | `(ram, 0xb700e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x52054a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 594 | `0x52054a` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (ram, 0xb700dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x52054a` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (ram, 0xb700e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x52054a` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (ram, 0xb700e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x52054a` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x52054d` | **FLOAT_SUB** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (ram, 0xb700dc, 4)` | Floating-point subtraction |
| | | | | | |
| 599 | `0x520553` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x520553` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 601 | `0x520556` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(unique, 0xa900, 4), (ram, 0xb700e0, 4)` | Floating-point subtraction |
| | | | | | |
| 602 | `0x52055c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x52055c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x52055f` | **FLOAT_SUB** | `(unique, 0x10000328, 4)` | `(unique, 0xa900, 4), (ram, 0xb700e4, 4)` | Floating-point subtraction |
| | | | | | |
| 605 | `0x520567` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x52056b` | **FLOAT_MULT** | `(unique, 0x10000334, 4)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x52056d` | **FLOAT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000324, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x520571` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000308, 4)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x520573` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000320, 4)` | Floating-point addition |
| | | | | | |
| 610 | `0x52057b` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(ram, 0x8cce08, 4), (ram, 0x8cce08, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x520581` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000314, 4), (unique, 0x10000310, 4)` | Floating-point less-than |
| | | | | | |
| 612 | `0x52058e` | **CBRANCH** | `` | `(ram, 0x5205cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x52059b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x52059b` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 615 | `0x52059b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6fe88, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x5205a2` | **FLOAT_SUB** | `(unique, 0x10000369, 4)` | `(stack, 0xffffffffffffffe0, 4), (ram, 0x8ccb84, 4)` | Floating-point subtraction |
| | | | | | |
| 617 | `0x5205a8` | **FLOAT_MULT** | `(unique, 0x10000351, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000034d, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x5205b2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cce04, 4), (unique, 0x10000351, 4)` | Floating-point less-than |
| | | | | | |
| 619 | `0x5205b5` | **CBRANCH** | `` | `(ram, 0x5205bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x5205b5` | **COPY** | `(unique, 0x100004bd, 4)` | `(unique, 0x10000351, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x5205b9` | **COPY** | `(unique, 0x100004c1, 4)` | `(ram, 0x8cce04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x5205bf` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5205bf` | **FLOAT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000355, 4), (ram, 0x8ccb84, 4)` | Floating-point addition |
| | | | | | |
| 624 | `0x5205cb` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (unique, 0x1000035d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 625 | `0x5205cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 626 | `0x5205d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x5205d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x5205dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x5205dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x5205e6` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5205e6` | **MULTIEQUAL** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5205e6` | **MULTIEQUAL** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5205e6` | **MULTIEQUAL** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5205e6` | **MULTIEQUAL** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (ram, 0xb700e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x5205f4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (ram, 0x8ccb84, 4)` | Floating-point less-than |
| | | | | | |
| 636 | `0x5205f7` | **CBRANCH** | `` | `(ram, 0x520603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x5205f9` | **COPY** | `(ram, 0x8ccb84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x520603` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x520607` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(stack, 0xffffffffffffffe8, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| | | | | | |
| 640 | `0x520611` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffffec, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| | | | | | |
| 641 | `0x52061b` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(stack, 0xfffffffffffffff0, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| | | | | | |
| 642 | `0x520627` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000047d, 4)` | Load value from memory address |
| 643 | `0x520627` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 644 | `0x520631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x520631` | **FLOAT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000039b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 646 | `0x520631` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x520640` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x520640` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x100003af, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 649 | `0x520640` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x520643` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000038b, 4)` | Store value to memory address |
| 651 | `0x520643` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x520643` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x520643` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x520643` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x520643` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x520643` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x520643` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x520643` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x520643` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x520643` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x520643` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x520643` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x520643` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x520643` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x520643` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x520643` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x520643` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x520643` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x520643` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x520643` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x520643` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x520643` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x520646` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 674 | `0x520646` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x520646` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x520646` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x520646` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x520646` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x520646` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x520646` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x520646` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x520646` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x520646` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x520646` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x520646` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x520646` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x520646` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x520646` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x520646` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x520646` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x520646` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x520646` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x520646` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x520646` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x520646` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x520646` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x520657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 698 | `0x520657` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x520657` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x520657` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x520657` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x520657` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x520657` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x520657` | **INDIRECT** | `(ram, 0x8cce08, 4)` | `(ram, 0x8cce08, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x520657` | **INDIRECT** | `(ram, 0x8cce0c, 4)` | `(ram, 0x8cce0c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x520657` | **INDIRECT** | `(ram, 0x8cce10, 4)` | `(ram, 0x8cce10, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x520657` | **INDIRECT** | `(ram, 0x8cce14, 4)` | `(ram, 0x8cce14, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x520657` | **INDIRECT** | `(ram, 0x8cce18, 4)` | `(ram, 0x8cce18, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x520657` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x520657` | **INDIRECT** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x520657` | **INDIRECT** | `(ram, 0xb700dc, 4)` | `(ram, 0xb700dc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x520657` | **INDIRECT** | `(ram, 0xb700e0, 4)` | `(ram, 0xb700e0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x520657` | **INDIRECT** | `(ram, 0xb700e4, 4)` | `(ram, 0xb700e4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x520657` | **INDIRECT** | `(ram, 0xb700e8, 4)` | `(ram, 0xb700e8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x520657` | **INDIRECT** | `(ram, 0xb700ec, 4)` | `(ram, 0xb700ec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x520657` | **INDIRECT** | `(ram, 0xb700f0, 4)` | `(ram, 0xb700f0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x520657` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x520657` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x520657` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x520657` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x52065a` | **CBRANCH** | `` | `(ram, 0x520684, 1), (unique, 0x10000476, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x520662` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccb84, 4), (ram, 0x8cce00, 4)` | Floating-point less-than |
| | | | | | |
| 723 | `0x52066d` | **CBRANCH** | `` | `(ram, 0x520684, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x52067c` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (ram, 0x8ccdfc, 4)` | Direct function call |
| 725 | `0x52067c` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x52067c` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x52067c` | **INDIRECT** | `(ram, 0x8ccb90, 4)` | `(ram, 0x8ccb90, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x52067c` | **INDIRECT** | `(ram, 0x8ccdfc, 4)` | `(ram, 0x8ccdfc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x52067c` | **INDIRECT** | `(ram, 0x8cce00, 4)` | `(ram, 0x8cce00, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x52067c` | **INDIRECT** | `(ram, 0x8cce04, 4)` | `(ram, 0x8cce04, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)