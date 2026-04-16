# P-code Listing: `FUN_005e46d0`

> **Function:** `FUN_005e46d0` | **Entry:** `0x5e46d0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc88244` | `DAT_00c88244` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c88244/code.c) | [references.md](../../data/globals/DAT_00c88244/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e46d0` | **COPY** | `(unique, 0x10000029, 4)` | `(ram, 0xc88244, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e46d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc88244, 4), (unique, 0x1000002d, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5e46d5` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0xc88248, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e46d5` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e46da` | **CBRANCH** | `` | `(ram, 0x5e4712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e46dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5e46dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88244, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5e46e3` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xc88244, 4), (stack, 0x4, 4)` | Store value to memory address |
| 8 | `0x5e46e3` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5e46e3` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5e46e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5e46e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5e46e8` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x5e46e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x5e46e8` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5e46e8` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5e46e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e46eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5e46eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5e46ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5e46ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5e46f1` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x5e46f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x5e46f1` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5e46f1` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5e46f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5e46fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc8822c, 4)` | Store value to memory address |
| 27 | `0x5e46fa` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5e46fa` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e46fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5e4703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x5e4703` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e4703` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8822c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5e4706` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x5e4706` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e4706` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0xc88224, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e4706` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5e470d` | **COPY** | `(ram, 0xc8822c, 4)` | `(unique, 0x10000029, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5e4712` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x5e4712` | **COPY** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4)` | Direct copy/assignment of a value |
| 40 | `0x5e4712` | **MULTIEQUAL** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (ram, 0xc8822c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5e4712` | **COPY** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4)` | Direct copy/assignment of a value |
| 42 | `0x5e4712` | **MULTIEQUAL** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (ram, 0xc88244, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |