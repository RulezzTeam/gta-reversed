# P-code Listing: `thunk_FUN_0156a220`

> **Function:** `thunk_FUN_0156a220` | **Entry:** `0x41b820` | **Total ops:** 22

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
| `0xb744b4` | `DAT_00b744b4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744b4/code.c) | [references.md](../../data/globals/DAT_00b744b4/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b820` | **COPY** | `(unique, 0x10000035, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156a22b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb744b4, 4)` | Load value from memory address |
| 2 | `0x156a22b` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x156a236` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x156a236` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744b4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x156a239` | **INT_SDIV** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x156a243` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x1000001c, 4), (unique, 0x17200, 4)` | Integer addition |
| 7 | `0x156a243` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156a246` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x156a246` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 10 | `0x156a246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 11 | `0x156a246` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x156a249` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x156a249` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x156a24c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000001c, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 15 | `0x156a24c` | **CBRANCH** | `` | `(ram, 0x156a251, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x156a24e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x156a24e` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156a24e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x156a251` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x156a252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x156a252` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |