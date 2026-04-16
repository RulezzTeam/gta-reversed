# P-code Listing: `FUN_007336f0`

> **Function:** `FUN_007336f0` | **Entry:** `0x7336f0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_00732a40` | `0x732a40` | — | [method.md](../FUN_00732a40_0x732a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc88050` | `DAT_00c88050` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c88050/code.c) | [references.md](../../data/globals/DAT_00c88050/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7336f5` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7336f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7336f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7336f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x7336f9` | **INDIRECT** | `(ram, 0xc8803c, 4)` | `(ram, 0xc8803c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7336f9` | **INDIRECT** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7336fe` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x7336fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7336fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x733707` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (ram, 0xc88050, 4)` | Load value from memory address |
| 10 | `0x733707` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x73370c` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 12 | `0x73370c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x73370c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x733712` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x733712` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 16 | `0x733712` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x733715` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x733715` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x733715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x733718` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x733718` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x733718` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x73371d` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x733721` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x733723` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x733727` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x733729` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x733737` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xc8803c, 4), (unique, 0x10000044, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x73373c` | **CBRANCH** | `` | `(ram, 0x733742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x73373e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x733741` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x733741` | **COPY** | `(ram, 0xc8803c, 4)` | `(ram, 0xc8803c, 4)` | Direct copy/assignment of a value |
| 33 | `0x733741` | **COPY** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x733743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732a40, 8), (stack, 0x4, 4)` | Direct function call |
| 35 | `0x733743` | **INDIRECT** | `(ram, 0xc8803c, 4)` | `(ram, 0xc8803c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x733743` | **INDIRECT** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x73374c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x73374c` | **COPY** | `(ram, 0xc8803c, 4)` | `(ram, 0xc8803c, 4)` | Direct copy/assignment of a value |
| 39 | `0x73374c` | **COPY** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |