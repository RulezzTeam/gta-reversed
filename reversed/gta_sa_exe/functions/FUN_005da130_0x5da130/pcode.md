# P-code Listing: `FUN_005da130`

> **Function:** `FUN_005da130` | **Entry:** `0x5da130` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc02d28` | `DAT_00c02d28` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c02d28/code.c) | [references.md](../../data/globals/DAT_00c02d28/references.md) |
| `0xc02d2c` | `DAT_00c02d2c` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c02d2c/code.c) | [references.md](../../data/globals/DAT_00c02d2c/references.md) |
| `0xc02d30` | `DAT_00c02d30` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c02d30/code.c) | [references.md](../../data/globals/DAT_00c02d30/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da130` | **COPY** | `(unique, 0x100000db, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 1 | `0x5da130` | **COPY** | `(unique, 0x100000df, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 2 | `0x5da130` | **COPY** | `(unique, 0x100000e3, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5da139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02d28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5da13e` | **CBRANCH** | `` | `(ram, 0x5da176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5da140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5da140` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5da145` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5da148` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000ff, 4)` | Signed integer less-than (<) |
| 9 | `0x5da148` | **CBRANCH** | `` | `(ram, 0x5da16d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5da148` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5da14a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000103, 4)` | Load value from memory address |
| 12 | `0x5da14a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x5da14a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d28, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5da14a` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5da14d` | **CBRANCH** | `` | `(ram, 0x5da163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5da14f` | **LOAD** | `(unique, 0x10000107, 4)` | `(const, 0x1a1, 4), (ram, 0xc02d28, 4)` | Load value from memory address |
| 17 | `0x5da14f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5da152` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x5da152` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x5da152` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5da152` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 22 | `0x5da152` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5da152` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 24 | `0x5da152` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5da152` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 26 | `0x5da152` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5da152` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5da163` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc02d28, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x5da163` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5da163` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5da163` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5da163` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5da165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5da165` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5da165` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5da165` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5da165` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5da165` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5da168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5da168` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5da168` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5da168` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5da168` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5da16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5da16a` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5da16a` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5da16a` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5da16a` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5da16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5da16d` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5da16d` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5da16d` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5da16d` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5da16e` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100000db, 4)` | Direct function call |
| 55 | `0x5da16e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 56 | `0x5da16e` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5da16e` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 58 | `0x5da16e` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5da16e` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 60 | `0x5da16e` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5da16e` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 62 | `0x5da16e` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5da16e` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5da17b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02d2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5da17d` | **COPY** | `(ram, 0xc02d28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5da185` | **CBRANCH** | `` | `(ram, 0x5da1bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5da187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5da187` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d2c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5da18c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d2c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5da18f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000f3, 4)` | Signed integer less-than (<) |
| 71 | `0x5da18f` | **CBRANCH** | `` | `(ram, 0x5da1b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5da18f` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5da191` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 74 | `0x5da191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x5da191` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d2c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5da191` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5da194` | **CBRANCH** | `` | `(ram, 0x5da1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5da196` | **LOAD** | `(unique, 0x100000fb, 4)` | `(const, 0x1a1, 4), (ram, 0xc02d2c, 4)` | Load value from memory address |
| 79 | `0x5da196` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5da199` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 81 | `0x5da199` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 82 | `0x5da199` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5da199` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 84 | `0x5da199` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5da199` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 86 | `0x5da199` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5da199` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 88 | `0x5da199` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5da199` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5da1aa` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc02d2c, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x5da1aa` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5da1aa` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5da1aa` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5da1aa` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5da1ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x5da1ac` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5da1ac` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5da1ac` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5da1ac` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5da1ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5da1af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x5da1af` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5da1af` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5da1af` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5da1af` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5da1b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x5da1b1` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5da1b1` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5da1b1` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5da1b1` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5da1b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5da1b4` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5da1b4` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5da1b4` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5da1b4` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x5da1b5` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100000df, 4)` | Direct function call |
| 117 | `0x5da1b5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 118 | `0x5da1b5` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5da1b5` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 120 | `0x5da1b5` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5da1b5` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 122 | `0x5da1b5` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5da1b5` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 124 | `0x5da1b5` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5da1b5` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5da1c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02d30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x5da1c4` | **COPY** | `(ram, 0xc02d2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5da1cc` | **CBRANCH** | `` | `(ram, 0x5da204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5da1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5da1ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d30, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5da1d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d30, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x5da1d6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000e7, 4)` | Signed integer less-than (<) |
| 133 | `0x5da1d6` | **CBRANCH** | `` | `(ram, 0x5da1fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5da1d6` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5da1d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 136 | `0x5da1d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x5da1d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d30, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5da1d8` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5da1db` | **CBRANCH** | `` | `(ram, 0x5da1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5da1dd` | **LOAD** | `(unique, 0x100000ef, 4)` | `(const, 0x1a1, 4), (ram, 0xc02d30, 4)` | Load value from memory address |
| 141 | `0x5da1dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5da1e0` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 143 | `0x5da1e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 144 | `0x5da1e0` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5da1e0` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 146 | `0x5da1e0` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5da1e0` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 148 | `0x5da1e0` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5da1e0` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 150 | `0x5da1e0` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5da1e0` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5da1f1` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc02d30, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x5da1f1` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5da1f1` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5da1f1` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5da1f1` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5da1f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x5da1f3` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5da1f3` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5da1f3` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5da1f3` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5da1f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5da1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x5da1f6` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5da1f6` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5da1f6` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5da1f6` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x5da1f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x5da1f8` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5da1f8` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5da1f8` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5da1f8` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5da1f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x5da1fb` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5da1fb` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5da1fb` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5da1fb` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x5da1fc` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100000e3, 4)` | Direct function call |
| 179 | `0x5da1fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 180 | `0x5da1fc` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5da1fc` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 182 | `0x5da1fc` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5da1fc` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 184 | `0x5da1fc` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5da1fc` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 186 | `0x5da1fc` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5da1fc` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5da209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02d24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x5da20b` | **COPY** | `(ram, 0xc02d30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5da211` | **CBRANCH** | `` | `(ram, 0x5da222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5da214` | **CALL** | `` | `(ram, 0x805820, 8), (ram, 0xc02d24, 4)` | Direct function call |
| 192 | `0x5da214` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5da214` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5da214` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5da214` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5da21c` | **COPY** | `(ram, 0xc02d24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x5da222` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5da222` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5da222` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5da222` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x5da225` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 202 | `0x5da225` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 203 | `0x5da225` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 204 | `0x5da225` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 205 | `0x5da225` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |