# P-code Listing: `FUN_005d9730`

> **Function:** `FUN_005d9730` | **Entry:** `0x5d9730` | **Total ops:** 33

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
| `0xc02d2c` | `DAT_00c02d2c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c02d2c/code.c) | [references.md](../../data/globals/DAT_00c02d2c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9730` | **COPY** | `(unique, 0x1000002a, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d973a` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 2 | `0x5d973a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x5d973a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d973d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5d973f` | **CBRANCH** | `` | `(ram, 0x5d9772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d9747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc02d2c, 4)` | Load value from memory address |
| 7 | `0x5d9747` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x5d9752` | **INT_SDIV** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 9 | `0x5d975b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5d975b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc02d2c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5d975e` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (unique, 0x10000010, 4)` | Integer addition |
| 12 | `0x5d975e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d9760` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x5d9760` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 15 | `0x5d9760` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 16 | `0x5d9760` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5d9763` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5d9763` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5d9766` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000010, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 20 | `0x5d9766` | **CBRANCH** | `` | `(ram, 0x5d976b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5d9768` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x5d9768` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d9768` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5d976b` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 25 | `0x5d976b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5d976b` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d976b` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d976b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5d9772` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5d9773` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5d9776` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x5d9776` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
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