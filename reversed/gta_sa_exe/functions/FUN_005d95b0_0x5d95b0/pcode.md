# P-code Listing: `FUN_005d95b0`

> **Function:** `FUN_005d95b0` | **Entry:** `0x5d95b0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc02d28` | `DAT_00c02d28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c02d28/code.c) | [references.md](../../data/globals/DAT_00c02d28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d95b0` | **COPY** | `(unique, 0x10000033, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d95ba` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 2 | `0x5d95ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x5d95ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d95bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000023, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5d95bd` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xc02d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d95c2` | **CBRANCH** | `` | `(ram, 0x5d95f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d95c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5d95c6` | **CBRANCH** | `` | `(ram, 0x5d95f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5d95ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc02d28, 4)` | Load value from memory address |
| 10 | `0x5d95ce` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 11 | `0x5d95ce` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d95d9` | **INT_SDIV** | `(unique, 0x10000014, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x5d95e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5d95e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5d95e5` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000014, 4)` | Integer addition |
| 16 | `0x5d95e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5d95e7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x5d95e7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 19 | `0x5d95e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 20 | `0x5d95e7` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5d95ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5d95ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5d95ed` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000014, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 24 | `0x5d95ed` | **CBRANCH** | `` | `(ram, 0x5d95f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5d95ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x5d95ef` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d95ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5d95f2` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 29 | `0x5d95f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5d95f2` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d95f2` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d95f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5d95f9` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5d95fa` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5d95fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x5d95fd` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |