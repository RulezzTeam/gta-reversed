# P-code Listing: `FUN_007fdcd0`

> **Function:** `FUN_007fdcd0` | **Entry:** `0x7fdcd0` | **Total ops:** 231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fdcd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7fdcd9` | **CBRANCH** | `` | `(ram, 0x7fdce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fdce0` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(ram, 0xb4e9e0, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x7fdce0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7fdce3` | **BRANCH** | `` | `(ram, 0x7fdce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x7fdce5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7fdce7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7fdcf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7fdcf2` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7fdcf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7fdcfa` | **CBRANCH** | `` | `(ram, 0x7fdd68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7fdcfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000094, 4)` | Load value from memory address |
| 12 | `0x7fdcfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7fdcfc` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7fdcff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7fdd01` | **CBRANCH** | `` | `(ram, 0x7fdd68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7fdd08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7fdd0a` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7fdd15` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7fdd1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7fdd1d` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7fdd28` | **COPY** | `(ram, 0xc992a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7fdd2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7fdd30` | **CBRANCH** | `` | `(ram, 0x7fdd4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7fdd37` | **COPY** | `(ram, 0xc992ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7fdd3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1b, 4)` | Store value to memory address |
| 26 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7fdd3d` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fdd3d` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fdd3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000058, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7fdd48` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7fdd4e` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7fdd59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99248, 4), (ram, 0xc9a5d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x7fdd5b` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7fdd61` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7fdd66` | **BRANCH** | `` | `(ram, 0x7fddc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7fdd6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7fdd6f` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7fdd76` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7fdd80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7fdd82` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7fdd89` | **COPY** | `(ram, 0xc992a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7fdd93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7fdd95` | **CBRANCH** | `` | `(ram, 0x7fddb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7fdd9c` | **COPY** | `(ram, 0xc992ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7fdda2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1b, 4)` | Store value to memory address |
| 62 | `0x7fdda2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fdda2` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fdda2` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7fdda2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7fddad` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fddb3` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7fddb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99248, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x7fddba` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7fddbc` | **COPY** | `(ram, 0xc99248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7fddc6` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7fddcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9924c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x7fddcd` | **CBRANCH** | `` | `(ram, 0x7fddeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7fddd4` | **COPY** | `(ram, 0xc9924c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7fddda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xf, 4)` | Store value to memory address |
| 101 | `0x7fddda` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7fddda` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7fddda` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7fddda` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7fddda` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7fddda` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7fddda` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7fddda` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7fddda` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7fddda` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fddda` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7fdde5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4), (ram, 0xc99248, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4), (ram, 0xc9924c, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4), (ram, 0xc992ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7fddeb` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7fddee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 124 | `0x7fddee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 125 | `0x7fddee` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc9a508, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fddee` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 127 | `0x7fddee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7fddf5` | **CBRANCH** | `` | `(ram, 0x7fde41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7fddf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 130 | `0x7fddf7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7fddf7` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7fddf7` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc9a508, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x7fddf7` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 142 | `0x7fddf7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7fde03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7fde05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7fde07` | **CBRANCH** | `` | `(ram, 0x7fde37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7fde09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x7fde0e` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 148 | `0x7fde0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x7fde0e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 150 | `0x7fde0e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7fde0e` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7fde0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7fde14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7fde14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7fde17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x7fde19` | **CBRANCH** | `` | `(ram, 0x7fde41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7fde21` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Integer addition |
| 166 | `0x7fde21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x7fde21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7fde29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x7fde2b` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x124, 4)` | Integer addition |
| 170 | `0x7fde2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x7fde2b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 172 | `0x7fde2b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fde2b` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7fde2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7fde31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7fde36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x7fde36` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7fde36` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 187 | `0x7fde36` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 188 | `0x7fde36` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 189 | `0x7fde36` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 190 | `0x7fde36` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 191 | `0x7fde36` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 192 | `0x7fde36` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 193 | `0x7fde36` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 194 | `0x7fde36` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7fde3b` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 196 | `0x7fde3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x7fde3b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 198 | `0x7fde3b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7fde3b` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7fde3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7fde41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 210 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7fde41` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x7fde46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x7fde46` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 222 | `0x7fde46` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 223 | `0x7fde46` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 224 | `0x7fde46` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 225 | `0x7fde46` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 226 | `0x7fde46` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 227 | `0x7fde46` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 228 | `0x7fde46` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 229 | `0x7fde46` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 230 | `0x7fde46` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |