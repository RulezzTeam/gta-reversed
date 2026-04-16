# P-code Listing: `thunk_FUN_0156de30`

> **Function:** `thunk_FUN_0156de30` | **Entry:** `0x4058d0` | **Total ops:** 32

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

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156de36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x156de36` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156de3d` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x156de3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x156de3d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x156de3d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156de41` | **CBRANCH** | `` | `(ram, 0x156de4d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156de45` | **COPY** | `(ram, 0x2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156de48` | **COPY** | `(ram, 0x30, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156de4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x156de4c` | **COPY** | `(ram, 0x2f, 1)` | `(ram, 0x2f, 1)` | Direct copy/assignment of a value |
| 11 | `0x156de4c` | **COPY** | `(ram, 0x30, 1)` | `(ram, 0x30, 1)` | Direct copy/assignment of a value |
| 12 | `0x156de4c` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156de4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x156de4f` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x156de52` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 16 | `0x156de54` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 17 | `0x156de54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x156de54` | **INDIRECT** | `(ram, 0x2f, 1)` | `(ram, 0x2f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156de54` | **INDIRECT** | `(ram, 0x30, 1)` | `(ram, 0x30, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156de54` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156de54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156de58` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x156de58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x156de58` | **INDIRECT** | `(ram, 0x2f, 1)` | `(ram, 0x2f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156de58` | **INDIRECT** | `(ram, 0x30, 1)` | `(ram, 0x30, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156de58` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156de58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156de5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x156de5c` | **COPY** | `(ram, 0x2f, 1)` | `(ram, 0x2f, 1)` | Direct copy/assignment of a value |
| 30 | `0x156de5c` | **COPY** | `(ram, 0x30, 1)` | `(ram, 0x30, 1)` | Direct copy/assignment of a value |
| 31 | `0x156de5c` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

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