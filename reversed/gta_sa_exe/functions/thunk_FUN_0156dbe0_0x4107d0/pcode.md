# P-code Listing: `thunk_FUN_0156dbe0`

> **Function:** `thunk_FUN_0156dbe0` | **Entry:** `0x4107d0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156dbe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x156dbe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156dbed` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x156dbed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x156dbed` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x156dbed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156dbf1` | **CBRANCH** | `` | `(ram, 0x156dbfa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156dbf5` | **INT_ADD** | `(unique, 0xa200, 2)` | `(ram, 0x26, 2), (const, 0xffff, 2)` | Integer addition |
| 8 | `0x156dbf5` | **COPY** | `(ram, 0x26, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156dbf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x156dbf9` | **COPY** | `(ram, 0x26, 2)` | `(ram, 0x26, 2)` | Direct copy/assignment of a value |
| 11 | `0x156dbf9` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156dbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x156dbfc` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x156dbff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 15 | `0x156dc01` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Integer addition |
| 16 | `0x156dc01` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x156dc01` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 18 | `0x156dc01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 19 | `0x156dc01` | **INDIRECT** | `(ram, 0x26, 2)` | `(ram, 0x26, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156dc01` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156dc01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156dc05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x156dc05` | **COPY** | `(ram, 0x26, 2)` | `(ram, 0x26, 2)` | Direct copy/assignment of a value |
| 24 | `0x156dc05` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |