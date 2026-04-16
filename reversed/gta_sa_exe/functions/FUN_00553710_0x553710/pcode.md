# P-code Listing: `FUN_00553710`

> **Function:** `FUN_00553710` | **Entry:** `0x553710` | **Total ops:** 9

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

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb745d0` | `DAT_00b745d0` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b745d0/code.c) | [references.md](../../data/globals/DAT_00b745d0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55371d` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb745d0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x55371d` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x553725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 3 | `0x553725` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x553725` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb745d0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x55372d` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x553730` | **COPY** | `(ram, 0xb745d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x553735` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x553735` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |