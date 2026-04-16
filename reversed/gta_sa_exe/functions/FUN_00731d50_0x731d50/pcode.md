# P-code Listing: `FUN_00731d50`

> **Function:** `FUN_00731d50` | **Entry:** `0x731d50` | **Total ops:** 83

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
| undefined4 * | undefined4 | — |
| ushort | ushort | — |
| short * | short | — |
| uint | uint | — |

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
| 0 | `0x731d5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x731d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x731d5e` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 3 | `0x731d5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x731d5e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x731d5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x731d62` | **CBRANCH** | `` | `(ram, 0x731d68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x731d64` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x731d66` | **BRANCH** | `` | `(ram, 0x731d70, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x731d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x731d6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 11 | `0x731d6d` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x731d6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x731d70` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4), (const, 0x6, 4)` | Integer addition |
| 14 | `0x731d70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x731d70` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x731d70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x731d70` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x731d70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x731d74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x731d78` | **CBRANCH** | `` | `(ram, 0x731dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x731d7a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x731d7a` | **CAST** | `(unique, 0x1000002f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x731d7d` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 24 | `0x731d7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x731d7d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 26 | `0x731d7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x731d81` | **CBRANCH** | `` | `(ram, 0x731d87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x731d83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x731d85` | **BRANCH** | `` | `(ram, 0x731d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x731d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x731d8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 32 | `0x731d8c` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x731d8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x731d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 35 | `0x731d8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x731d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x731d99` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(ram, 0xc88018, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x731d99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x731d99` | **INDIRECT** | `(ram, 0x4, 2)` | `(ram, 0x4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x731d99` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x731d99` | **INDIRECT** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x731d99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x731d9c` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x6, 4)` | Integer addition |
| 44 | `0x731d9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x731d9c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x731d9c` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x731d9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x731da6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x731da6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x731da9` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 51 | `0x731da9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x731da9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 53 | `0x731da9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x731dad` | **CBRANCH** | `` | `(ram, 0x731db7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x731daf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x731db1` | **INT_ADD** | `(unique, 0xa200, 2)` | `(ram, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| 57 | `0x731db1` | **COPY** | `(ram, 0x4, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x731db6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x731db6` | **COPY** | `(ram, 0x4, 2)` | `(ram, 0x4, 2)` | Direct copy/assignment of a value |
| 60 | `0x731db6` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 61 | `0x731db6` | **COPY** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x731db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x731dbc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x731dbc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 65 | `0x731dbc` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 66 | `0x731dbc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x731dbc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 68 | `0x731dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 69 | `0x731dbc` | **INDIRECT** | `(ram, 0x4, 2)` | `(ram, 0x4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x731dbc` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x731dbc` | **INDIRECT** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x731dbc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x731dc1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 74 | `0x731dc1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 75 | `0x731dc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x731dc4` | **MULTIEQUAL** | `(ram, 0x4, 2)` | `(ram, 0x4, 2), (ram, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x731dc4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x731dc4` | **MULTIEQUAL** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4), (ram, 0xc88018, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x731dc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x731dc5` | **COPY** | `(ram, 0x4, 2)` | `(ram, 0x4, 2)` | Direct copy/assignment of a value |
| 81 | `0x731dc5` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 82 | `0x731dc5` | **COPY** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4)` | Direct copy/assignment of a value |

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
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |