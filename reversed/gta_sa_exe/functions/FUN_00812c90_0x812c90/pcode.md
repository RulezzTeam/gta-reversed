# P-code Listing: `FUN_00812c90`

> **Function:** `FUN_00812c90` | **Entry:** `0x812c90` | **Total ops:** 95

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
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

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
| 0 | `0x812c95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e244c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x812c97` | **CBRANCH** | `` | `(ram, 0x812cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x812c9e` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x812cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x812cad` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 5 | `0x812cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x812cad` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x812cad` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x812cad` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x812cad` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x812cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x812cb3` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x812cb3` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x812cb3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x812cbf` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x812cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x812cbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x812cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2448, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x812cc4` | **CBRANCH** | `` | `(ram, 0x812cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x812cd0` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x812cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x812cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x812cd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x812cd7` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 24 | `0x812cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x812cd7` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 26 | `0x812cd7` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(unique, 0x10000081, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x812cd7` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x812cd7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x812cd7` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x812cd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x812cdd` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x812cdd` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x812cdd` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x812ce1` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x812ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x812ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x812ce4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x812ce6` | **CBRANCH** | `` | `(ram, 0x812d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x812ce8` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 40 | `0x812ce8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x812ce8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x812ce8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x812ced` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x812ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x812ced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x812cf6` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 47 | `0x812cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x812cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x812cfa` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x812cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x812cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x812cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x812d00` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x812d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x812d00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x812d06` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x812d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x812d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x812d0b` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 60 | `0x812d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x812d0b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 62 | `0x812d0b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x812d0b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x812d0b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x812d0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x812d13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x812d13` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 68 | `0x812d13` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 69 | `0x812d13` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x812d14` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 71 | `0x812d14` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x812d14` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x812d14` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x812d19` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x812d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x812d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x812d22` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x812d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x812d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x812d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x812d28` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x812d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x812d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x812d2d` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 85 | `0x812d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x812d2d` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 87 | `0x812d2d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x812d2d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x812d2d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x812d2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x812d35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x812d35` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 93 | `0x812d35` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 94 | `0x812d35` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |