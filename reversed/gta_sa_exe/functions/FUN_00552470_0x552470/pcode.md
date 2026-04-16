# P-code Listing: `FUN_00552470`

> **Function:** `FUN_00552470` | **Entry:** `0x552470` | **Total ops:** 62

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

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74488` | `DAT_00b74488` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74488/code.c) | [references.md](../../data/globals/DAT_00b74488/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x552473` | **INT_NOTEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x552475` | **CBRANCH** | `` | `(ram, 0x5524de, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 3 | `0x552475` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x552475` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x552475` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x552480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x552484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000035, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x552486` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000035, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x552486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x552489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x55248b` | **CBRANCH** | `` | `(ram, 0x552491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x55248f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x55248f` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(unique, 0x1000003a, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x552491` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x10000035, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x552491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x552491` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(unique, 0x1000003a, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x552491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x552494` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x552496` | **CBRANCH** | `` | `(ram, 0x55249d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x552498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x55249a` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x55249a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x55249a` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55249a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x55249d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x55249d` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x55249f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5524a1` | **CBRANCH** | `` | `(ram, 0x5524a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5524a3` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000035, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x5524a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5524a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5524a6` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x5524a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x5524a6` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5524a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5524a9` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5524a9` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5524af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74488, 4)` | Load value from memory address |
| 39 | `0x5524af` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000035, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 40 | `0x5524ba` | **INT_SDIV** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 41 | `0x5524c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5524c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74488, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5524c6` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (unique, 0x10000018, 4)` | Integer addition |
| 44 | `0x5524c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x5524c6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5524c9` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (unique, 0x10000018, 4)` | Integer addition |
| 47 | `0x5524c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5524cb` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 49 | `0x5524ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 50 | `0x5524ce` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5524d0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5524d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5524d3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000018, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 54 | `0x5524d3` | **CBRANCH** | `` | `(ram, 0x5524d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5524d3` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5524d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x5524d5` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5524d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5524de` | **COPY** | `(ram, 0xb74488, 4)` | `(unique, 0x1000003a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5524df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x5524df` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |