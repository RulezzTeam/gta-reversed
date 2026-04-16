# P-code Listing: `FUN_00725c00`

> **Function:** `FUN_00725c00` | **Entry:** `0x725c00` | **Total ops:** 578

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0070d000` | `0x70d000` | — | [method.md](../FUN_0070d000_0x70d000/method.md) | No |
| `FUN_00725120` | `0x725120` | — | [method.md](../FUN_00725120_0x725120/method.md) | No |
| `FUN_00721140` | `0x721140` | — | [method.md](../FUN_00721140_0x721140/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| short * | short | — |
| bool | bool | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc7c718` | `DAT_00c7c718` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c7c718/code.c) | [references.md](../../data/globals/DAT_00c7c718/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725c08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x725c15` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x725c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000066f, 4)` | Load value from memory address |
| 3 | `0x725c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x725c1c` | **CAST** | `(unique, 0x1000066f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x725c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000673, 4)` | Load value from memory address |
| 6 | `0x725c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x725c1f` | **CAST** | `(unique, 0x10000673, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x725c26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x725c2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000677, 4)` | Load value from memory address |
| 10 | `0x725c2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x725c2b` | **CAST** | `(unique, 0x10000677, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x725c2f` | **PTRADD** | `(unique, 0x1000067b, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x725c2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x725c34` | **SUBPIECE** | `(stack, 0xffffffffffffffb1, 3)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x725c34` | **PIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0x725c39` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 17 | `0x725c39` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x725c39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x725c39` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x725c41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x725c43` | **CBRANCH** | `` | `(ram, 0x725c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x725c49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000067f, 4)` | Load value from memory address |
| 29 | `0x725c49` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than-or-equal |
| 30 | `0x725c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x725c49` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x725c51` | **CBRANCH** | `` | `(ram, 0x725c5f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x725c57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000683, 4), (stack, 0xfff...` | Store value to memory address |
| 34 | `0x725c57` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x725c57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x725c57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x725c57` | **CAST** | `(unique, 0x10000683, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x725c5a` | **INT_AND** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x725c5f` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x10000687, 4), (const, 0x9, 4)` | Integer addition |
| 40 | `0x725c5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x725c5f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x725c5f` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x725c5f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x725c5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x725c5f` | **CAST** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x725c5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x725c63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000068f, 4)` | Load value from memory address |
| 48 | `0x725c63` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x725c63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x725c63` | **CAST** | `(unique, 0x1000068f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x725c67` | **LOAD** | `(unique, 0x1000059d, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x725c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x725c67` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000059d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x725c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x725c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000693, 4)` | Load value from memory address |
| 56 | `0x725c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x725c77` | **CAST** | `(unique, 0x10000693, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x725c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000697, 4)` | Load value from memory address |
| 59 | `0x725c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x725c7a` | **CAST** | `(unique, 0x10000697, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x725c81` | **COPY** | `(unique, 0x1000046d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x725c83` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 63 | `0x725c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x725c8b` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x725c9d` | **CBRANCH** | `` | `(ram, 0x725db0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x725ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc7c718, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x725cb4` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 68 | `0x725cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x725cb4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x725cb4` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x725cb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000a8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x725cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x725cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x725cc1` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 85 | `0x725cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x725cc1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x725cc1` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x725cc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x725cc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x725cc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x725ccd` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 102 | `0x725ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x725ccd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 104 | `0x725ccd` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x725ccd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x725ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x725ccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x725cda` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 119 | `0x725cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x725cda` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x725cda` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x725cda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x725cda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x725cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x725ce7` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 136 | `0x725ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x725ce7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x725ce7` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x725ce7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x725ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x725ce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x725cee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x725cf3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x725cf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x725cfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x725d02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 157 | `0x725d02` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x725d02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x725d02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x725d0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x725d0c` | **CBRANCH** | `` | `(ram, 0x725d78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x725d16` | **FLOAT_DIV** | `(unique, 0x1000010c, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point division |
| | | | | | |
| 173 | `0x725d1a` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x100006af, 4), (const, 0xb, 4)` | Integer addition |
| 174 | `0x725d1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x725d1a` | **CAST** | `(unique, 0x100006af, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 176 | `0x725d1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x725d23` | **LOAD** | `(unique, 0x1000059f, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x725d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x725d23` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000059f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 180 | `0x725d28` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x100006b7, 4), (const, 0x9, 4)` | Integer addition |
| 181 | `0x725d28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x725d28` | **CAST** | `(unique, 0x100006b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 183 | `0x725d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x725d2f` | **LOAD** | `(unique, 0x100005a1, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x725d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x725d2f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005a1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 187 | `0x725d39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006bf, 4)` | Load value from memory address |
| 188 | `0x725d39` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x725d39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x725d39` | **CAST** | `(unique, 0x100006bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x725d4b` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x725d61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c3, 4)` | Load value from memory address |
| 193 | `0x725d61` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 194 | `0x725d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x725d61` | **CAST** | `(unique, 0x100006c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x725d64` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x725d70` | **CALL** | `` | `(ram, 0x70d000, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 198 | `0x725d70` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x725d70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x725d70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x725d78` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x725d78` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x725d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x725d82` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 215 | `0x725d82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x725d82` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x725d82` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x725d82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x725d82` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x725d82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x725d8e` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 227 | `0x725d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x725d8e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 229 | `0x725d8e` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x725d8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x725d8e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x725d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x725d9b` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 239 | `0x725d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x725d9b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 241 | `0x725d9b` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x725d9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x725d9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x725d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x725da8` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 251 | `0x725da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x725da8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 253 | `0x725da8` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x725da8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x725da8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x725da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x725dae` | **BRANCH** | `` | `(ram, 0x725db2, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x725db0` | **COPY** | `(unique, 0x1000046c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x725db2` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x725db2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x725db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x725db2` | **MULTIEQUAL** | `(unique, 0x1000046a, 1)` | `(unique, 0x1000046d, 1), (unique, 0x1000046c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x725db6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d7, 4)` | Load value from memory address |
| 274 | `0x725db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x725db6` | **CAST** | `(unique, 0x100006d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x725db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006db, 4)` | Load value from memory address |
| 277 | `0x725db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x725db9` | **CAST** | `(unique, 0x100006db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x725dbc` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x725dd6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x725dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x725ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006df, 4)` | Load value from memory address |
| 283 | `0x725ddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x725ddb` | **CAST** | `(unique, 0x100006df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x725dee` | **CALL** | `` | `(ram, 0x725120, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 286 | `0x725dee` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x725dee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x725dee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x725df9` | **CBRANCH** | `` | `(ram, 0x72602f, 1), (unique, 0x1000046a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x725dff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 296 | `0x725dff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x725e03` | **CBRANCH** | `` | `(ram, 0x72602f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x725e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e3, 4)` | Load value from memory address |
| 299 | `0x725e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x725e09` | **CAST** | `(unique, 0x100006e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x725e0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x725e0e` | **FLOAT_NEG** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 303 | `0x725e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e7, 4)` | Load value from memory address |
| 304 | `0x725e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x725e10` | **CAST** | `(unique, 0x100006e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x725e1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006eb, 4)` | Load value from memory address |
| 307 | `0x725e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x725e1a` | **CAST** | `(unique, 0x100006eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x725e1d` | **FLOAT_NEG** | `(unique, 0x100001ff, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 310 | `0x725e23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ef, 4)` | Load value from memory address |
| 311 | `0x725e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x725e23` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x725e26` | **FLOAT_NEG** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 314 | `0x725e30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f3, 4)` | Load value from memory address |
| 315 | `0x725e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x725e30` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x725e35` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x725e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f7, 4)` | Load value from memory address |
| 319 | `0x725e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x725e4d` | **CAST** | `(unique, 0x100006f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x725e56` | **CALL** | `` | `(ram, 0x721140, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 322 | `0x725e56` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x725e56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x725e56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x725e65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 331 | `0x725e65` | **COPY** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4)` | Direct copy/assignment of a value |
| 332 | `0x725e65` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x725e66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x725e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x725e70` | **CALL** | `(unique, 0x10000633, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 336 | `0x725e70` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x725e70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x725e70` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x725e75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x725e77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000637, 4)` | Load value from memory address |
| 341 | `0x725e77` | **FLOAT_SUB** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 342 | `0x725e77` | **CAST** | `(unique, 0x10000637, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x725e7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x725e7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x725e7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000063b, 4)` | Load value from memory address |
| 346 | `0x725e7f` | **FLOAT_SUB** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 347 | `0x725e7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x725e7f` | **CAST** | `(unique, 0x1000063b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x725e82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x725e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x725e85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000063f, 4)` | Load value from memory address |
| 352 | `0x725e85` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 353 | `0x725e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x725e85` | **CAST** | `(unique, 0x1000063f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x725e8a` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a3, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x725e8e` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cb, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x725e90` | **FLOAT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x100002b7, 4), (unique, 0x1000029b, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x725e94` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000023f, 4), (unique, 0x1000023f, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x725e96` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000293, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x725e98` | **FLOAT_SQRT** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000263, 4)` | Floating-point square root |
| | | | | | |
| 361 | `0x725ea0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000643, 4)` | Load value from memory address |
| 362 | `0x725ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x725ea0` | **CAST** | `(unique, 0x10000643, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x725ea3` | **FLOAT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x725ea5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000283, 4), (unique, 0x1000026b, 4)` | Floating-point less-than |
| 366 | `0x725ea5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000283, 4), (unique, 0x1000026b, 4)` | Floating-point equality comparison |
| | | | | | |
| 367 | `0x725ea9` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x725eac` | **CBRANCH** | `` | `(ram, 0x72602f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x725eb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000647, 4)` | Load value from memory address |
| 370 | `0x725eb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0x725eb2` | **CAST** | `(unique, 0x10000647, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x725eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064b, 4)` | Load value from memory address |
| 373 | `0x725eb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x725eb5` | **CAST** | `(unique, 0x1000064b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x725eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064f, 4)` | Load value from memory address |
| 376 | `0x725eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x725eb8` | **CAST** | `(unique, 0x1000064f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x725ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000653, 4)` | Load value from memory address |
| 379 | `0x725ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x725ebf` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x725ec5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x725ec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x725ecb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x725ecb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x725ed4` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000657, 4), (const, 0xb, 4)` | Integer addition |
| 386 | `0x725ed4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x725ed4` | **CAST** | `(unique, 0x10000657, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 388 | `0x725ed4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x725ed9` | **LOAD** | `(unique, 0x100005a3, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x725ed9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x725ed9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005a3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 392 | `0x725ede` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (const, 0x9, 4)` | Integer addition |
| 393 | `0x725ede` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x725ede` | **CAST** | `(unique, 0x1000065f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 395 | `0x725ede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x725ee4` | **LOAD** | `(unique, 0x100005a5, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x725ee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x725ee4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005a5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 399 | `0x725ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000667, 4)` | Load value from memory address |
| 400 | `0x725ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 401 | `0x725ee8` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x725eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000066b, 4)` | Load value from memory address |
| 403 | `0x725eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x725eec` | **CAST** | `(unique, 0x1000066b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x725ef5` | **CALL** | `` | `(ram, 0x725120, 8), (unique, 0x17200, 4), (const, 0x4, 4)...` | Direct function call |
| 406 | `0x725ef5` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x725ef5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x725f04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 409 | `0x725f04` | **COPY** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4)` | Direct copy/assignment of a value |
| 410 | `0x725f04` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x725f0a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x725f10` | **INT2FLOAT** | `(unique, 0x10000367, 4)` | `(unique, 0x100005bf, 4)` | P-code operation |
| 413 | `0x725f10` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x725f10` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x725f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x725f10` | **COPY** | `(unique, 0x100005af, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 417 | `0x725f10` | **CAST** | `(unique, 0x100005bf, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x725f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4)` | Load value from memory address |
| 419 | `0x725f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x725f14` | **CAST** | `(unique, 0x100005c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x725f1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c7, 4)` | Load value from memory address |
| 422 | `0x725f1f` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000367, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 423 | `0x725f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x725f1f` | **CAST** | `(unique, 0x100005c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x725f24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005cb, 4)` | Load value from memory address |
| 426 | `0x725f24` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(unique, 0x10000367, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 427 | `0x725f24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x725f24` | **CAST** | `(unique, 0x100005cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x725f2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4)` | Load value from memory address |
| 430 | `0x725f2d` | **FLOAT_MULT** | `(unique, 0x10000383, 4)` | `(unique, 0x10000367, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 431 | `0x725f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x725f2d` | **CAST** | `(unique, 0x100005cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x725f34` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x1000032b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x725f3c` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(unique, 0x1000038f, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x725f44` | **FLOAT_MULT** | `(unique, 0x100003c3, 4)` | `(unique, 0x10000383, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x725f4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d3, 4)` | Load value from memory address |
| 437 | `0x725f4e` | **FLOAT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x10000343, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 438 | `0x725f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x725f4e` | **CAST** | `(unique, 0x100005d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x725f5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d7, 4)` | Load value from memory address |
| 441 | `0x725f5d` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x1000039b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 442 | `0x725f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x725f5d` | **CAST** | `(unique, 0x100005d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x725f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005db, 4)` | Load value from memory address |
| 445 | `0x725f60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x725f60` | **CAST** | `(unique, 0x100005db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x725f66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x725f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x725f76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005df, 4)` | Load value from memory address |
| 450 | `0x725f76` | **FLOAT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003c3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 451 | `0x725f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x725f76` | **CAST** | `(unique, 0x100005df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x725f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4)` | Load value from memory address |
| 454 | `0x725f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x725f7d` | **CAST** | `(unique, 0x100005e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x725f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e7, 4)` | Load value from memory address |
| 457 | `0x725f81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 458 | `0x725f81` | **CAST** | `(unique, 0x100005e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x725f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005eb, 4)` | Load value from memory address |
| 460 | `0x725f90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x725f90` | **CAST** | `(unique, 0x100005eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x725f98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x725f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x725f9e` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005ef, 4), (const, 0xb, 4)` | Integer addition |
| 465 | `0x725f9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x725f9e` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 467 | `0x725f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x725fa1` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 469 | `0x725fa6` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x100003eb, 1)` | Integer addition |
| 470 | `0x725fa6` | **INT_MULT** | `(unique, 0x100003eb, 1)` | `(register, 0xc, 1), (const, 0xf0, 1)` | Integer multiplication |
| | | | | | |
| 471 | `0x725faa` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005f7, 4), (const, 0x9, 4)` | Integer addition |
| 472 | `0x725faa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x725faa` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 474 | `0x725faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x725fb0` | **LOAD** | `(unique, 0x100005a7, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x725fb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x725fb0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005a7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 478 | `0x725fb6` | **LOAD** | `(unique, 0x100005a9, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x725fb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x725fb6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005a9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 481 | `0x725fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ff, 4)` | Load value from memory address |
| 482 | `0x725fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x725fba` | **CAST** | `(unique, 0x100005ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x725fbe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x725fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000603, 4)` | Load value from memory address |
| 486 | `0x725fc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 487 | `0x725fc3` | **CAST** | `(unique, 0x10000603, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x725fcb` | **CALL** | `` | `(ram, 0x725120, 8), (unique, 0x17200, 4), (const, 0x4, 4)...` | Direct function call |
| 489 | `0x725fcb` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x725fcb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000357, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003b3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003d3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000038f, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000383, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100005b7, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x725fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005bb, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x725fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003c3, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x725fcb` | **COPY** | `(unique, 0x100005b3, 4)` | `(unique, 0x10000357, 4)` | Direct copy/assignment of a value |
| 503 | `0x725fcb` | **COPY** | `(unique, 0x100005b7, 4)` | `(unique, 0x100003b3, 4)` | Direct copy/assignment of a value |
| 504 | `0x725fcb` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x100003d3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x725fd3` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100005af, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 506 | `0x725fdb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000607, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 507 | `0x725fdb` | **CBRANCH** | `` | `(ram, 0x725f10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 508 | `0x725fdb` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x725fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060b, 4)` | Load value from memory address |
| 510 | `0x725fe1` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x725fe1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x725fe1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x725fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x725fe1` | **CAST** | `(unique, 0x1000060b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x725fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060f, 4)` | Load value from memory address |
| 526 | `0x725fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x725fe4` | **CAST** | `(unique, 0x1000060f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x725fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000613, 4)` | Load value from memory address |
| 529 | `0x725fe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x725fe7` | **CAST** | `(unique, 0x10000613, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x725fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000617, 4)` | Load value from memory address |
| 532 | `0x725fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x725fee` | **CAST** | `(unique, 0x10000617, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x725ff4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x725ff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x725ffa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x725ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x726002` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000061b, 4), (const, 0xb, 4)` | Integer addition |
| 539 | `0x726002` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x726002` | **CAST** | `(unique, 0x1000061b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 541 | `0x726002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x726008` | **LOAD** | `(unique, 0x100005ab, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x726008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x726008` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005ab, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 545 | `0x72600d` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x10000623, 4), (const, 0x9, 4)` | Integer addition |
| 546 | `0x72600d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x72600d` | **CAST** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 548 | `0x72600d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x726013` | **LOAD** | `(unique, 0x100005ad, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x726013` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x726013` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005ad, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 552 | `0x726017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062b, 4)` | Load value from memory address |
| 553 | `0x726017` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 554 | `0x726017` | **CAST** | `(unique, 0x1000062b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x72601b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x72601f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062f, 4)` | Load value from memory address |
| 557 | `0x72601f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x72601f` | **CAST** | `(unique, 0x1000062f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x726027` | **CALL** | `` | `(ram, 0x725120, 8), (unique, 0x17200, 4), (const, 0x4, 4)...` | Direct function call |
| 560 | `0x726027` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x726027` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x726027` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x726027` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x72602f` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4), (ram, 0xc7c718, 4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x72602f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x726036` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 576 | `0x726036` | **COPY** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4)` | Direct copy/assignment of a value |
| 577 | `0x726036` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |