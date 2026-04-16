# P-code Listing: `thunk_FUN_01567550`

> **Function:** `thunk_FUN_01567550` | **Entry:** `0x440c40` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552a40` | `0x552a40` | — | [method.md](../FUN_00552a40_0x552a40/method.md) | No |
| `thunk_FUN_0156c6d0` | `0x43f180` | — | [method.md](../thunk_FUN_0156c6d0_0x43f180/method.md) | No |
| `thunk_FUN_015678a0` | `0x43ed80` | — | [method.md](../thunk_FUN_015678a0_0x43ed80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1567558` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156755d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x156755f` | **CBRANCH** | `` | `(ram, 0x15675ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1567568` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x156756b` | **BRANCH** | `` | `(ram, 0x1567570, 1)` | Unconditional jump to target address |
| 6 | `0x156756b` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1567570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1567570` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000aa, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1567570` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1567570` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1567570` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1567570` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1567570` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1567570` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1567570` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1567570` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x1567573` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x1567573` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 19 | `0x1567573` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x1567573` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1567577` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x1567578` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x156757b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x156757d` | **CBRANCH** | `` | `(ram, 0x15675e3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 25 | `0x156757d` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156757f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x1567581` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 28 | `0x1567581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1567583` | **CBRANCH** | `` | `(ram, 0x15675e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x1567583` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1567585` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Integer addition |
| 32 | `0x1567585` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1567585` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 34 | `0x1567585` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 35 | `0x1567585` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1567585` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1567585` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1567585` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1567585` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1567585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1567589` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x1567589` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x1567589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x156758d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x156758f` | **CBRANCH** | `` | `(ram, 0x15675dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 46 | `0x156758f` | **COPY** | `(unique, 0x1000009e, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1567597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x1567597` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x156759a` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 50 | `0x156759a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x156759a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x156759d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x156759f` | **CBRANCH** | `` | `(ram, 0x15675e3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x15675a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x15675a9` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 56 | `0x15675ac` | **CALL** | `` | `(ram, 0x552a40, 8), (register, 0x18, 4)` | Direct function call |
| 57 | `0x15675ac` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x15675ac` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x15675ac` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x15675ac` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x15675ac` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15675ac` | **COPY** | `(unique, 0x1000008e, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x15675b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 64 | `0x15675b7` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x15675c2` | **INT_SDIV** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 66 | `0x15675cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x15675cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x15675cf` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x10000063, 4), (unique, 0x17200, 4)` | Integer addition |
| 69 | `0x15675cf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x15675cf` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 71 | `0x15675cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 72 | `0x15675cf` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x15675cf` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x15675cf` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x15675cf` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x15675cf` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x15675cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x15675d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x15675d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x15675d8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000063, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 81 | `0x15675d8` | **CBRANCH** | `` | `(ram, 0x15675dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 82 | `0x15675d8` | **COPY** | `(unique, 0x100000a2, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x15675da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x15675da` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x15675da` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x15675da` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x15675da` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15675da` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x15675da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x15675da` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x15675e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x15675e3` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x15675e3` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x15675e3` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x15675e3` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x15675e3` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x15675e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x15675e7` | **CBRANCH** | `` | `(ram, 0x1567570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x15675ea` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x15675ea` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x15675ea` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x15675ea` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x15675ea` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x15675eb` | **CALL** | `` | `(ram, 0x43f180, 8), (const, 0x0, 4)` | Direct function call |
| 105 | `0x15675eb` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x15675eb` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x15675eb` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x15675eb` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x15675eb` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x15675f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x15675fa` | **CBRANCH** | `` | `(ram, 0x156760d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x15675fc` | **CALL** | `` | `(ram, 0x43ed80, 8)` | Direct function call |
| 113 | `0x15675fc` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x15675fc` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x15675fc` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x15675fc` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x15675fc` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x1567601` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1567607` | **COPY** | `(ram, 0x96a7d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x156760d` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x156760d` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x156760d` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x156760e` | **COPY** | `(ram, 0x96a7c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1567614` | **COPY** | `(ram, 0x96a7c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x156761c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x156761c` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 127 | `0x156761c` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 128 | `0x156761c` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 129 | `0x156761c` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 130 | `0x156761c` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |