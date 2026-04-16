# P-code Listing: `FUN_0076d9f0`

> **Function:** `FUN_0076d9f0` | **Entry:** `0x76d9f0` | **Total ops:** 603

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076ba82` | `0x76ba82` | — | [method.md](../FUN_0076ba82_0x76ba82/method.md) | No |
| `FUN_0076d5a5` | `0x76d5a5` | — | [method.md](../FUN_0076d5a5_0x76d5a5/method.md) | No |
| `FUN_0076bdb4` | `0x76bdb4` | — | [method.md](../FUN_0076bdb4_0x76bdb4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc95840` | `DAT_00c95840` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c95840/code.c) | [references.md](../../data/globals/DAT_00c95840/references.md) |
| `0xc95844` | `DAT_00c95844` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c95844/code.c) | [references.md](../../data/globals/DAT_00c95844/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d9f4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76d9f8` | **COPY** | `(ram, 0xc95850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76d9fe` | **COPY** | `(ram, 0xc9584c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x76da04` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4), (const, 0xc95450, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x76da04` | **CAST** | `(ram, 0xc95844, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76da0e` | **PTRSUB** | `(unique, 0x100002ee, 4)` | `(const, 0x0, 4), (const, 0xc94c80, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x76da0e` | **CAST** | `(ram, 0xc95840, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76da18` | **COPY** | `(ram, 0xc95450, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x76da20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x76da20` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x76da23` | **COPY** | `(ram, 0xc95848, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76da28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 19 | `0x76da28` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100002f2, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x76da28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2), (ram, 0xc95450, 2...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4), (ram, 0xc95838, 4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4), (ram, 0xc9583c, 4...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4), (ram, 0xc95840, 4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4), (ram, 0xc95844, 4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4), (ram, 0xc95848, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4), (ram, 0xc9584c, 4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4), (ram, 0xc95850, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76da28` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76da28` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0x8d7790, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x76da28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000024b, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 32 | `0x76da28` | **CAST** | `(unique, 0x100002f2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76da30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x76da32` | **CBRANCH** | `` | `(ram, 0x76db0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76da38` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc95848, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x76da3a` | **CBRANCH** | `` | `(ram, 0x76da57, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x76da42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76ba82, 8)` | Direct function call |
| 38 | `0x76da42` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x76da42` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x76da42` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x76da42` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76da42` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76da42` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x76da42` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x76da42` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76da42` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x76da47` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x76da4e` | **CBRANCH** | `` | `(ram, 0x76da57, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x76da52` | **COPY** | `(ram, 0xc95848, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x76da57` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 51 | `0x76da57` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100002f4, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (register, 0x0, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x76da57` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x76da57` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0x8d7850, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x76da57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000253, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 63 | `0x76da57` | **CAST** | `(unique, 0x100002f4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x76da5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x76da61` | **CBRANCH** | `` | `(ram, 0x76dad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x76da63` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xc95848, 4)` | Integer addition |
| 67 | `0x76da63` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 68 | `0x76da65` | **CBRANCH** | `` | `(ram, 0x76dad2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x76da6e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x172, 4)` | Signed integer less-than (<) |
| 70 | `0x76da6e` | **CBRANCH** | `` | `(ram, 0x76dad7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x76da70` | **INT_MULT** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x76da72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000035, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 73 | `0x76da72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002f6, 4)` | Load value from memory address |
| 74 | `0x76da72` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x76da72` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x8d7c98, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x76da72` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x76da79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xc95848, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x76da7b` | **CBRANCH** | `` | `(ram, 0x76dad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x76da82` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100002dd, 4), (ram, 0xc95844, 4)` | Unsigned integer less-than-or-equal (<=) |
| 80 | `0x76da82` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0xc95836, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x76da87` | **CBRANCH** | `` | `(ram, 0x76de2d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x76da8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000035, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 83 | `0x76da8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4)` | Load value from memory address |
| 84 | `0x76da8d` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x76da8d` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x8d79b0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x76da8d` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x76da94` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc95844, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x76da9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 89 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x76da9b` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x76da9b` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x76da9b` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x76da9e` | **PTRADD** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x76dab0` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc95840, 4), (ram, 0xc95838, 4)` | Store value to memory address |
| 99 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x76dab0` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x76dab0` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x76dab0` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x76dabc` | **COPY** | `(ram, 0xc95848, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x76dac1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc9584c, 4)` | Signed integer less-than (<) |
| 109 | `0x76dac1` | **CBRANCH** | `` | `(ram, 0x76da28, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x76dac7` | **INT_ADD** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 111 | `0x76dacd` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x76dad7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x76dad7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100002fe, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x76dad7` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0x8d78f0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x76dad7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025b, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 116 | `0x76dad7` | **CAST** | `(unique, 0x100002fe, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x76dadf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x76dae1` | **CBRANCH** | `` | `(ram, 0x76dd6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x76dae7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xc95848, 4)` | Integer addition |
| 120 | `0x76dae7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 121 | `0x76dae9` | **CBRANCH** | `` | `(ram, 0x76dd6b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x76daf1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x172, 4)` | Signed integer less-than (<) |
| 123 | `0x76daf1` | **CBRANCH** | `` | `(ram, 0x76dd6b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x76daf7` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x76daf9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 126 | `0x76daf9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000300, 4)` | Load value from memory address |
| 127 | `0x76daf9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x76daf9` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x8d7c98, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x76daf9` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x76db00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xc95848, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x76db02` | **CBRANCH** | `` | `(ram, 0x76dd6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x76db08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 133 | `0x76db08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000304, 4)` | Load value from memory address |
| 134 | `0x76db08` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x76db08` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x8d79b0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x76db08` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x76db0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x76db0f` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x76db14` | **INT_MULT** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x76db17` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4), (unique, 0x10000223, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 148 | `0x76db17` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000308, 4)` | Load value from memory address |
| 149 | `0x76db17` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x76db17` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0x8d7730, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x76db17` | **CAST** | `(unique, 0x10000308, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x76db25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x76db25` | **INT_SUB** | `(unique, 0x1000029f, 4)` | `(const, 0x1, 4), (register, 0x18, 4)` | Integer subtraction |
| 154 | `0x76db25` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc95840, 4), (unique, 0x1000029f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x76db39` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 156 | `0x76db40` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x76db42` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x76db44` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x76db49` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x76db4b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x76db4d` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x76db52` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x76db54` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x76db55` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x76db5a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x76db5b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x76db5d` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x76db62` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x76db64` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x76db66` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x76db6b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x76db6d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x76db6f` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x76db74` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x76db76` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x76db78` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x76db7d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x76db7f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x76db81` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x76db86` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x76db88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x76db8a` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x76db8f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x76db91` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x76db93` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x76db98` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x76db9a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x76db9c` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x76dba1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x76dba3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x76dba5` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x76dbaa` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x76dbac` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x76dbae` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x76dbb3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76dbb5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x76dbb7` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x76dbbc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x76dbbe` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x76dbc0` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x76dbc5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x76dbc7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x76dbc9` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x76dbce` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x76dbd0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x76dbd2` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x76dbd7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x76dbd9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x76dbdb` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x76dbe0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x76dbe2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x76dbe4` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x76dbe9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x76dbeb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x76dbed` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x76dbf2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x76dbf4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x76dbf6` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x76dbfb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x76dbfd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x76dbff` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x76dc04` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x76dc06` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x76dc08` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x76dc0d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x76dc0f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x76dc11` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x76dc13` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x76dc14` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x76dc16` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x76dc18` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x76dc19` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x76dc1b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x76dc1d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x76dc1f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x76dc21` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x76dc23` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x76dc24` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x76dc26` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x76dc28` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x76dc29` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x76dc2b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x76dc2d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x76dc2f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x76dc31` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x76dc33` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x76dc34` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x76dc36` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x76dc38` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x76dc39` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x76dc3b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x76dc3d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x76dc3e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x76dc40` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x76dc42` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x76dc43` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x76dc45` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x76dc47` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x76dc49` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x76dc4b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x76dc4d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x76dc4e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x76dc50` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x76dc52` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x76dc53` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x76dc55` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x76dc57` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x76dc59` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x76dc5b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x76dc5d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x76dc5e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x76dc60` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x76dc62` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x76dc64` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x76dc66` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x76dc68` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x76dc69` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x76dc6b` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x76dc6d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x76dc6f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x76dc71` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x76dc73` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x76dc75` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x76dc77` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x76dc79` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x76dc7b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x76dc7d` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x76dc7f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x76dc81` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x76dc83` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x76dc85` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x76dc87` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x76dc89` | **BRANCH** | `` | `(ram, 0x76dc8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x76dc8b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x76dc8d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x76dc8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x76dc8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x76dc95` | **CALL** | `` | `(ram, 0x76d5a5, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 299 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x76dc95` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(unique, 0x17200, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x76dc95` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x76dc95` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(unique, 0x17200, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x76dc9a` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x76dc9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000223, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 318 | `0x76dc9f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000030c, 4)` | Load value from memory address |
| 319 | `0x76dc9f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x76dc9f` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(const, 0x0, 4), (const, 0x8d76d0, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x76dc9f` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x76dca8` | **INT_2COMP** | `(unique, 0x100002a7, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| 323 | `0x76dca8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc95844, 4), (unique, 0x100002a7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x76dcb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 325 | `0x76dcb0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 326 | `0x76dcb3` | **INT_2COMP** | `(unique, 0x100002af, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| 327 | `0x76dcb3` | **PTRADD** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (unique, 0x100002af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x76dcb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x76dcbb` | **CBRANCH** | `` | `(ram, 0x76dd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x76dcbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x76dcbf` | **CBRANCH** | `` | `(ram, 0x76dd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x76dcc1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x76dcc3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x76dccb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xf, 2)` | Store value to memory address |
| 335 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x76dccb` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(register, 0x0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x76dccb` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x76dccb` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x76dcce` | **PTRADD** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x76dce0` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc95840, 4), (ram, 0xc9583c, 4)` | Store value to memory address |
| 346 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x76dce0` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x76dce0` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x76dce0` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x76dce7` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc95848, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 356 | `0x76dce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc95848, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x76dce9` | **CBRANCH** | `` | `(ram, 0x76dd08, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x76dcf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76ba82, 8)` | Direct function call |
| 359 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x76dcf1` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x76dcf6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 369 | `0x76dcf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x76dcfd` | **CBRANCH** | `` | `(ram, 0x76dd08, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x76dd01` | **COPY** | `(ram, 0xc95848, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x76dd06` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x76dd08` | **CBRANCH** | `` | `(ram, 0x76da28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x76dd08` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (register, 0x0, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x76dd08` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x76dd15` | **INT_MULT** | `(unique, 0x10000227, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 385 | `0x76dd18` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000227, 4)` | Integer addition |
| 386 | `0x76dd18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x76dd18` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 388 | `0x76dd18` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0x8d7990, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x76dd18` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| 390 | `0x76dd18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x76dd1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x76dd21` | **CBRANCH** | `` | `(ram, 0x76dd45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x76dd23` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 394 | `0x76dd23` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 395 | `0x76dd25` | **CBRANCH** | `` | `(ram, 0x76dd45, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x76dd2d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x171, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 397 | `0x76dd2d` | **CBRANCH** | `` | `(ram, 0x76dd45, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x76dd2f` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 399 | `0x76dd31` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 400 | `0x76dd31` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000318, 4)` | Load value from memory address |
| 401 | `0x76dd31` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 402 | `0x76dd31` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x8d7c98, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x76dd31` | **CAST** | `(unique, 0x10000318, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x76dd38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x76dd3a` | **CBRANCH** | `` | `(ram, 0x76dd45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x76dd3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 407 | `0x76dd3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000320, 4)` | Load value from memory address |
| 408 | `0x76dd3c` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 409 | `0x76dd3c` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x8d79b0, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x76dd3c` | **CAST** | `(unique, 0x10000320, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x76dd43` | **BRANCH** | `` | `(ram, 0x76dd4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x76dd45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000227, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 413 | `0x76dd45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000031c, 4)` | Load value from memory address |
| 414 | `0x76dd45` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(const, 0x0, 4), (const, 0x8d7830, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x76dd45` | **CAST** | `(unique, 0x1000031c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x76dd4c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc95835, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 417 | `0x76dd4c` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x76dd51` | **CBRANCH** | `` | `(ram, 0x76de2d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x76dd57` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x76dd5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 421 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(register, 0x0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x76dd5e` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x76dd66` | **BRANCH** | `` | `(ram, 0x76de0b, 1)` | Unconditional jump to target address |
| 431 | `0x76dd66` | **COPY** | `(unique, 0x100002e6, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x76dd6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9584c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x76dd72` | **CBRANCH** | `` | `(ram, 0x76dd91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x76dd7f` | **CALL** | `` | `(ram, 0x76bdb4, 8), (ram, 0xc95858, 4), (unique, 0x100002...` | Direct function call |
| 435 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x76dd7f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x76dd7f` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0x877804, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x76dd84` | **INT_ADD** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 446 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x76dd91` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x76dd9a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2, 4), (ram, 0xc9584c, 4)` | Signed integer less-than (<) |
| 456 | `0x76dd9a` | **CBRANCH** | `` | `(ram, 0x76de24, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x76dda0` | **COPY** | `(ram, 0xc9584c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x76ddb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0xc95844, 4)` | Load value from memory address |
| 459 | `0x76ddb1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 460 | `0x76ddb1` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x76ddb1` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x76ddb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 463 | `0x76ddb4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000324, 2)` | Sign-extend integer to a larger bit-width |
| 464 | `0x76ddb4` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0x8d7850, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x76ddb4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000257, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x76ddb4` | **CAST** | `(unique, 0x10000324, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x76ddbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x76ddbe` | **CBRANCH** | `` | `(ram, 0x76ddd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x76ddc0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 470 | `0x76ddc0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 471 | `0x76ddc2` | **CBRANCH** | `` | `(ram, 0x76ddd2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x76ddc6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x171, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 473 | `0x76ddc6` | **CBRANCH** | `` | `(ram, 0x76ddd2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x76ddc8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 475 | `0x76ddc8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 476 | `0x76ddc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000326, 4)` | Load value from memory address |
| 477 | `0x76ddc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Integer inequality comparison (!=) |
| 478 | `0x76ddc8` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x8d7c98, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x76ddc8` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x76ddd0` | **CBRANCH** | `` | `(ram, 0x76ddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x76ddd8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc95844, 4), (const, 0xc95451, 4)` | Unsigned integer less-than (<) |
| 482 | `0x76ddd8` | **CBRANCH** | `` | `(ram, 0x76de3f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x76ddda` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0xc95844, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x76dddc` | **PTRADD** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x76dde9` | **BRANCH** | `` | `(ram, 0x76ddb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 486 | `0x76ddeb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc95835, 4), (ram, 0xc95844, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 487 | `0x76ddf1` | **CBRANCH** | `` | `(ram, 0x76de2d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x76ddf3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 489 | `0x76ddf3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 490 | `0x76ddf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4)` | Load value from memory address |
| 491 | `0x76ddf3` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x8d79b0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x76ddf3` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x76ddfb` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0xc95844, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x76de03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 495 | `0x76de03` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x76de03` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x76de03` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x76de03` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x76de03` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(register, 0x4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x76de03` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x76de03` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x76de03` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x76de03` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x76de06` | **COPY** | `(unique, 0x100002e2, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x76de0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002e6, 4), (unique, 0x100002e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x76de0b` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x76de0b` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x76de0b` | **PTRADD** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x76de18` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc95840, 4), (register, 0x0, 4)` | Store value to memory address |
| 518 | `0x76de18` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x76de18` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x76de18` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x76de18` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x76de18` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x76de18` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x76de18` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x76de18` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x76de18` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x76de1f` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| | | | | | |
| 528 | `0x76de24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc95848, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x76de26` | **CBRANCH** | `` | `(ram, 0x76de3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (ram, 0xc95450, 2), (ram, 0xc95450, 2)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (ram, 0xc95838, 4), (ram, 0xc95838, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (ram, 0xc9583c, 4), (ram, 0xc9583c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (ram, 0xc95840, 4), (ram, 0xc95840, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (unique, 0x6c00, 4), (ram, 0xc95844, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (ram, 0xc95848, 4), (ram, 0xc95848, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (ram, 0xc9584c, 4), (ram, 0xc9584c, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (ram, 0xc95850, 4), (ram, 0xc95850, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x76de2d` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 539 | `0x76de38` | **CALL** | `` | `(ram, 0x76bdb4, 8), (ram, 0xc95858, 4), (unique, 0x100002...` | Direct function call |
| 540 | `0x76de38` | **INDIRECT** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x76de38` | **INDIRECT** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x76de38` | **INDIRECT** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x76de38` | **INDIRECT** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x76de38` | **INDIRECT** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x76de38` | **INDIRECT** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x76de38` | **INDIRECT** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x76de38` | **INDIRECT** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x76de38` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x76de38` | **COPY** | `(unique, 0x1000023f, 4)` | `(const, 0x877afc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x76de42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 551 | `0x76de42` | **COPY** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2)` | Direct copy/assignment of a value |
| 552 | `0x76de42` | **COPY** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| 553 | `0x76de42` | **COPY** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| 554 | `0x76de42` | **COPY** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4)` | Direct copy/assignment of a value |
| 555 | `0x76de42` | **COPY** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4)` | Direct copy/assignment of a value |
| 556 | `0x76de42` | **COPY** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4)` | Direct copy/assignment of a value |
| 557 | `0x76de42` | **COPY** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4)` | Direct copy/assignment of a value |
| 558 | `0x76de42` | **COPY** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4)` | Direct copy/assignment of a value |
| 559 | `0x76de42` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 560 | `0x76de42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x76de42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 562 | `0x76de42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x76de46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 564 | `0x76de46` | **COPY** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2)` | Direct copy/assignment of a value |
| 565 | `0x76de46` | **COPY** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| 566 | `0x76de46` | **COPY** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| 567 | `0x76de46` | **COPY** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4)` | Direct copy/assignment of a value |
| 568 | `0x76de46` | **COPY** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4)` | Direct copy/assignment of a value |
| 569 | `0x76de46` | **COPY** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4)` | Direct copy/assignment of a value |
| 570 | `0x76de46` | **COPY** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4)` | Direct copy/assignment of a value |
| 571 | `0x76de46` | **COPY** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4)` | Direct copy/assignment of a value |
| 572 | `0x76de46` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 573 | `0x76de46` | **COPY** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2)` | Direct copy/assignment of a value |
| 574 | `0x76de46` | **COPY** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| 575 | `0x76de46` | **COPY** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| 576 | `0x76de46` | **COPY** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4)` | Direct copy/assignment of a value |
| 577 | `0x76de46` | **COPY** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4)` | Direct copy/assignment of a value |
| 578 | `0x76de46` | **COPY** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4)` | Direct copy/assignment of a value |
| 579 | `0x76de46` | **COPY** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4)` | Direct copy/assignment of a value |
| 580 | `0x76de46` | **COPY** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4)` | Direct copy/assignment of a value |
| 581 | `0x76de46` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 582 | `0x76de46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 583 | `0x76de46` | **COPY** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2)` | Direct copy/assignment of a value |
| 584 | `0x76de46` | **COPY** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| 585 | `0x76de46` | **COPY** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| 586 | `0x76de46` | **COPY** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4)` | Direct copy/assignment of a value |
| 587 | `0x76de46` | **COPY** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4)` | Direct copy/assignment of a value |
| 588 | `0x76de46` | **COPY** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4)` | Direct copy/assignment of a value |
| 589 | `0x76de46` | **COPY** | `(ram, 0xc9584c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 590 | `0x76de46` | **COPY** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4)` | Direct copy/assignment of a value |
| 591 | `0x76de46` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 592 | `0x76de46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x76de46` | **COPY** | `(ram, 0xc95450, 2)` | `(ram, 0xc95450, 2)` | Direct copy/assignment of a value |
| 594 | `0x76de46` | **COPY** | `(ram, 0xc95838, 4)` | `(ram, 0xc95838, 4)` | Direct copy/assignment of a value |
| 595 | `0x76de46` | **COPY** | `(ram, 0xc9583c, 4)` | `(ram, 0xc9583c, 4)` | Direct copy/assignment of a value |
| 596 | `0x76de46` | **COPY** | `(ram, 0xc95840, 4)` | `(ram, 0xc95840, 4)` | Direct copy/assignment of a value |
| 597 | `0x76de46` | **COPY** | `(ram, 0xc95844, 4)` | `(ram, 0xc95844, 4)` | Direct copy/assignment of a value |
| 598 | `0x76de46` | **COPY** | `(ram, 0xc95848, 4)` | `(ram, 0xc95848, 4)` | Direct copy/assignment of a value |
| 599 | `0x76de46` | **COPY** | `(ram, 0xc9584c, 4)` | `(ram, 0xc9584c, 4)` | Direct copy/assignment of a value |
| 600 | `0x76de46` | **COPY** | `(ram, 0xc95850, 4)` | `(ram, 0xc95850, 4)` | Direct copy/assignment of a value |
| 601 | `0x76de46` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 602 | `0x76de46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |