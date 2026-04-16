# P-code Listing: `FUN_007468e0`

> **Function:** `FUN_007468e0` | **Entry:** `0x7468e0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85812c` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `?` | `0x8582b4` | — | — | No |
| `?` | `0x8582b8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7468ec` | **CALL** | `` | `(ram, 0x85812c, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1 | `0x7468ec` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7468ec` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7468ec` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x7468f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 5 | `0x7468f2` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7468f2` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7468f2` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7468f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7468fd` | **CBRANCH** | `` | `(ram, 0x746938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x74690d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582b4, 8), (ram, 0x8d6224, 4), (ram, 0xc17040, 4)` | Direct function call |
| 11 | `0x74690d` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74690d` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74690d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x746913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x746915` | **CBRANCH** | `` | `(ram, 0x746924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x746918` | **CALL** | `` | `(ram, 0x8582b8, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x746918` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x746918` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x746918` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x74691e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x746923` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x746923` | **COPY** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4)` | Direct copy/assignment of a value |
| 23 | `0x746923` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |
| 24 | `0x746923` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x746929` | **LOAD** | `(unique, 0x10000092, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 26 | `0x746929` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x74692c` | **CALL** | `` | `(ram, 0x8582b8, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x74692c` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74692c` | **INDIRECT** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74692c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x746932` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x746937` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x746937` | **COPY** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4)` | Direct copy/assignment of a value |
| 34 | `0x746937` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |
| 35 | `0x746937` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x746938` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x74693a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x74693a` | **COPY** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4)` | Direct copy/assignment of a value |
| 39 | `0x74693a` | **COPY** | `(ram, 0xc17040, 4)` | `(ram, 0xc17040, 4)` | Direct copy/assignment of a value |
| 40 | `0x74693a` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |