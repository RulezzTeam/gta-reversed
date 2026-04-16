# P-code Listing: `FUN_0082fe68`

> **Function:** `FUN_0082fe68` | **Entry:** `0x82fe68` | **Total ops:** 554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `_calloc` | `0x824416` | — | [method.md](../calloc_0x824416/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00835996` | `0x835996` | — | [method.md](../FUN_00835996_0x835996/method.md) | No |
| `FUN_0082fe09` | `0x82fe09` | — | [method.md](../FUN_0082fe09_0x82fe09/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined * * | undefined | — |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9c2cc` | `DAT_00c9c2cc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9c2cc/code.c) | [references.md](../../data/globals/DAT_00c9c2cc/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82fe71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82fe78` | **CBRANCH** | `` | `(ram, 0x82fec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82fe7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82fe80` | **CBRANCH** | `` | `(ram, 0x82fec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82fe87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x82fe89` | **CBRANCH** | `` | `(ram, 0x82fead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82fe8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc9c2cc, 4)` | Load value from memory address |
| 7 | `0x82fe8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x82fe8d` | **CBRANCH** | `` | `(ram, 0x82fead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82fe95` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e2f14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x82fe95` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4)` | Load value from memory address |
| 11 | `0x82fe95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2cc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 12 | `0x82fe95` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82fe98` | **CBRANCH** | `` | `(ram, 0x82fead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82fe9b` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9c2cc, 4)` | Direct function call |
| 15 | `0x82fe9b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 16 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x82fe9b` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 18 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82fe9b` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 20 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82fe9b` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 22 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82fe9b` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 24 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82fe9b` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 26 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x82fe9b` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 28 | `0x82fe9b` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82fe9b` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 30 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x82fe9b` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 32 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82fe9b` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 34 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82fe9b` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 36 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82fe9b` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 38 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82fe9b` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 40 | `0x82fe9b` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82fe9b` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x82fead` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82feb3` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x82feb9` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8e378c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x82febe` | **COPY** | `(ram, 0xc9af00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x82fec4` | **BRANCH** | `` | `(ram, 0x830015, 1)` | Unconditional jump to target address |
| 47 | `0x82fec4` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 48 | `0x82fec4` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x82fecd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824416, 8), (const, 0x1, 4), (const, 0x30, 4)` | Direct function call |
| 50 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82fecd` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x82fecd` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x82fed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x82fed8` | **CBRANCH** | `` | `(ram, 0x82feff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82fee2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x82fee5` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| 67 | `0x82fee5` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x82fee5` | **CAST** | `(unique, 0x10000198, 4)` | `(ram, 0x8e37bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x82fee7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x82fee7` | **CBRANCH** | `` | `(ram, 0x82fee9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x82fee7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x82fee7` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 73 | `0x82fee7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 74 | `0x82fee7` | **BRANCH** | `` | `(ram, 0x82fee7, 1)` | Unconditional jump to target address |
| 75 | `0x82fee7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x82fee7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x82fee7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x82fee7` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x82fee7` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x82fee7` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x82fee7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x82fee7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x82fee7` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 107 | `0x82fee7` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 108 | `0x82fee7` | **CAST** | `(unique, 0x14800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x82fee9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 110 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x82fee9` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82fee9` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x82fef0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x82fef6` | **CBRANCH** | `` | `(ram, 0x82ff07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x82fef9` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 126 | `0x82fef9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 127 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82fef9` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 129 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82fef9` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 131 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82fef9` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 133 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82fef9` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 135 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x82fef9` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 137 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82fef9` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 139 | `0x82fef9` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x82fef9` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 141 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x82fef9` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 143 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82fef9` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 145 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82fef9` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 147 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x82fef9` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 149 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82fef9` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 151 | `0x82fef9` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82fef9` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x82ff07` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82ff07` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82ff07` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x82ff09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x82ff0f` | **CBRANCH** | `` | `(ram, 0x82ffbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x82ff17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 170 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x82ff17` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x82ff17` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x82ff1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x82ff24` | **CBRANCH** | `` | `(ram, 0x82ff2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x82ff2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82ff2b` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x82ff2b` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(register, 0x0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x82ff2b` | **COPY** | `(unique, 0x10000156, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x82ff3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (ram, 0xc9af66, 2), ...` | Direct function call |
| 201 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x82ff3a` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x82ff3a` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x82ff42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x82ff4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000156,...` | Direct function call |
| 216 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82ff4b` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x82ff4b` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x82ff53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x82ff5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835996, 8), (const, 0x1, 4), (unique, 0x10000156,...` | Direct function call |
| 231 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82ff5c` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x82ff5c` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x82ff64` | **INT_NOTEQUAL** | `(unique, 0x10000108, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x82ff64` | **BOOL_OR** | `(unique, 0x10000109, 1)` | `(unique, 0x1000013c, 1), (unique, 0x1000013d, 1)` | Boolean OR |
| 246 | `0x82ff64` | **INT_NOTEQUAL** | `(unique, 0x1000013c, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x82ff64` | **INT_NOTEQUAL** | `(unique, 0x1000013d, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x82ff67` | **CBRANCH** | `` | `(ram, 0x82ff8a, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 249 | `0x82ff67` | **BOOL_OR** | `(unique, 0x10000136, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000109, 1)` | Boolean OR |
| | | | | | |
| 250 | `0x82ff6a` | **CALL** | `` | `(ram, 0x82fe09, 8), (register, 0x0, 4)` | Direct function call |
| 251 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x82ff6a` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x82ff6a` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x82ff73` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x82ff74` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 278 | `0x82ff74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 279 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x82ff74` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 281 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x82ff74` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 283 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x82ff74` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 285 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x82ff74` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 287 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x82ff74` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 289 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x82ff74` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 291 | `0x82ff74` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82ff74` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 293 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82ff74` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 295 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x82ff74` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 297 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x82ff74` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 299 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x82ff74` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 301 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x82ff74` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 303 | `0x82ff74` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x82ff74` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x82ff8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x82ff8c` | **BRANCH** | `` | `(ram, 0x82ffa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 307 | `0x82ff8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x82ff93` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 309 | `0x82ff93` | **CBRANCH** | `` | `(ram, 0x82ffa7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x82ff98` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 311 | `0x82ff98` | **CBRANCH** | `` | `(ram, 0x82ffa7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x82ff9a` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xd0, 1)` | Integer addition |
| | | | | | |
| 313 | `0x82ff9d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 314 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x82ff9d` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x82ff9d` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x82ff9f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x82ff9f` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x82ffa0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 342 | `0x82ffa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 343 | `0x82ffa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x82ffa0` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x82ffa3` | **CBRANCH** | `` | `(ram, 0x82ff8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x82ffa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 359 | `0x82ffaa` | **CBRANCH** | `` | `(ram, 0x82ff9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 360 | `0x82ffaa` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x82ffae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x82ffae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x82ffae` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x82ffb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x82ffb3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 378 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x82ffb3` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x82ffb3` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x82ffb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x82ffb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x82ffba` | **CBRANCH** | `` | `(ram, 0x82ffae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 394 | `0x82ffba` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x82ffc3` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x82ffc9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (ram, 0x8e378c, 4)` | Store value to memory address |
| 397 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x82ffc9` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x82ffc9` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x82ffd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e3790, 4)` | Store value to memory address |
| 411 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x82ffd0` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x82ffd0` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x82ffd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x82ffd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e3794, 4)` | Store value to memory address |
| 426 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x82ffd8` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x82ffd8` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x82ffd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (ram, 0x8e37d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x82ffdb` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x82ffe0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x82ffe2` | **CBRANCH** | `` | `(ram, 0x830007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 455 | `0x82ffe2` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x82ffe2` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x82ffe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc9c2cc, 4)` | Load value from memory address |
| 458 | `0x82ffe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x82ffe7` | **CBRANCH** | `` | `(ram, 0x830007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 460 | `0x82ffe7` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x82ffef` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e2f14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x82ffef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 463 | `0x82ffef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2cc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 464 | `0x82ffef` | **CAST** | `(unique, 0x100001a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x82fff2` | **CBRANCH** | `` | `(ram, 0x830007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 466 | `0x82fff2` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x82fff5` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9c2cc, 4)` | Direct function call |
| 468 | `0x82fff5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 469 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x82fff5` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 471 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x82fff5` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 473 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x82fff5` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 475 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x82fff5` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 477 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x82fff5` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 479 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x82fff5` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 481 | `0x82fff5` | **INDIRECT** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x82fff5` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 483 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x82fff5` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 485 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x82fff5` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 487 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x82fff5` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 489 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x82fff5` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 491 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x82fff5` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 493 | `0x82fff5` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x82fff5` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x830015` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x830015` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x830015` | **MULTIEQUAL** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4), (ram, 0x8e378c, 4), (ram, 0x8e378c, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x830015` | **MULTIEQUAL** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4), (ram, 0x8e3790, 4), (ram, 0x8e3790, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x830015` | **MULTIEQUAL** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4), (ram, 0x8e3794, 4), (ram, 0x8e3794, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x830015` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x830015` | **MULTIEQUAL** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4), (ram, 0xc9af34, 4), (ram, 0xc9af34, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x830015` | **MULTIEQUAL** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4), (ram, 0xc9af38, 4), (ram, 0xc9af38, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x830015` | **MULTIEQUAL** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2), (ram, 0xc9af66, 2), (ram, 0xc9af66, 2...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x830015` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x830015` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x830015` | **COPY** | `(ram, 0xc9af00, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| 507 | `0x830015` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x83001b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 509 | `0x83001d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 510 | `0x830030` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x830030` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 512 | `0x830030` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 513 | `0x830030` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 514 | `0x830030` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 515 | `0x830030` | **COPY** | `(ram, 0x8e37bc, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| 516 | `0x830030` | **COPY** | `(ram, 0x8e37d4, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 517 | `0x830030` | **COPY** | `(ram, 0x8e37d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 518 | `0x830030` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 519 | `0x830030` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 520 | `0x830030` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 521 | `0x830030` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 522 | `0x830030` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 523 | `0x830030` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| 524 | `0x830030` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 525 | `0x830030` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x830034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 527 | `0x830034` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 528 | `0x830034` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 529 | `0x830034` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 530 | `0x830034` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 531 | `0x830034` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 532 | `0x830034` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 533 | `0x830034` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 534 | `0x830034` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 535 | `0x830034` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 536 | `0x830034` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 537 | `0x830034` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 538 | `0x830034` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 539 | `0x830034` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| 540 | `0x830034` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 541 | `0x830034` | **COPY** | `(ram, 0x8e378c, 4)` | `(ram, 0x8e378c, 4)` | Direct copy/assignment of a value |
| 542 | `0x830034` | **COPY** | `(ram, 0x8e3790, 4)` | `(ram, 0x8e3790, 4)` | Direct copy/assignment of a value |
| 543 | `0x830034` | **COPY** | `(ram, 0x8e3794, 4)` | `(ram, 0x8e3794, 4)` | Direct copy/assignment of a value |
| 544 | `0x830034` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 545 | `0x830034` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |
| 546 | `0x830034` | **COPY** | `(ram, 0x8e37d8, 4)` | `(ram, 0x8e37d8, 4)` | Direct copy/assignment of a value |
| 547 | `0x830034` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 548 | `0x830034` | **COPY** | `(ram, 0xc9af34, 4)` | `(ram, 0xc9af34, 4)` | Direct copy/assignment of a value |
| 549 | `0x830034` | **COPY** | `(ram, 0xc9af38, 4)` | `(ram, 0xc9af38, 4)` | Direct copy/assignment of a value |
| 550 | `0x830034` | **COPY** | `(ram, 0xc9af66, 2)` | `(ram, 0xc9af66, 2)` | Direct copy/assignment of a value |
| 551 | `0x830034` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 552 | `0x830034` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| 553 | `0x830034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_OR** | Boolean OR |
| **INT_SLESS** | Signed integer less-than (<) |