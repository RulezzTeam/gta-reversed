# P-code Listing: `FUN_00731a00`

> **Function:** `FUN_00731a00` | **Entry:** `0x731a00` | **Total ops:** 29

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
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x731a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x731a0d` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 3 | `0x731a0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x731a0d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x731a0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x731a11` | **CBRANCH** | `` | `(ram, 0x731a1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x731a13` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x731a15` | **INT_ADD** | `(unique, 0xa200, 2)` | `(ram, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x731a15` | **COPY** | `(ram, 0x4, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x731a19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x731a19` | **COPY** | `(ram, 0x4, 2)` | `(ram, 0x4, 2)` | Direct copy/assignment of a value |
| 12 | `0x731a19` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x731a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x731a1f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x731a1f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 16 | `0x731a1f` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 17 | `0x731a1f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x731a1f` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 19 | `0x731a1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 20 | `0x731a1f` | **INDIRECT** | `(ram, 0x4, 2)` | `(ram, 0x4, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x731a1f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x731a1f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x731a24` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 24 | `0x731a24` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x731a24` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x731a27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x731a27` | **COPY** | `(ram, 0x4, 2)` | `(ram, 0x4, 2)` | Direct copy/assignment of a value |
| 28 | `0x731a27` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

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