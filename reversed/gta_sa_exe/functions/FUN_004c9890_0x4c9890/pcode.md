# P-code Listing: `FUN_004c9890`

> **Function:** `FUN_004c9890` | **Entry:** `0x4c9890` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c7410` | `0x4c7410` | — | [method.md](../FUN_004c7410_0x4c7410/method.md) | No |
| `FUN_004c4e70` | `0x4c4e70` | — | [method.md](../FUN_004c4e70_0x4c4e70/method.md) | No |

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
| `0xb4e680` | `DAT_00b4e680` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b4e680/code.c) | [references.md](../../data/globals/DAT_00b4e680/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9894` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x4c9894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c9894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c9897` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4c9899` | **CBRANCH** | `` | `(ram, 0x4c98d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c989e` | **CALL** | `` | `(ram, 0x4c7410, 8)` | Direct function call |
| 6 | `0x4c989e` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4c989e` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xb4e680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4c98a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e680, 4)` | Load value from memory address |
| 9 | `0x4c98a9` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x4c98b2` | **INT_SDIV** | `(unique, 0x10000022, 4)` | `(register, 0x18, 4), (const, 0x314, 4)` | Signed integer division |
| | | | | | |
| 11 | `0x4c98bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4c98bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e680, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4c98bf` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Integer addition |
| 14 | `0x4c98bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x4c98bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c98c2` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Integer addition |
| 17 | `0x4c98c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c98c4` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 19 | `0x4c98c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 20 | `0x4c98c7` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4c98c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4c98c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4c98cd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000022, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 24 | `0x4c98cd` | **CBRANCH** | `` | `(ram, 0x4c98d2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c98cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x4c98cf` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c98cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4c98d2` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 29 | `0x4c98d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4c98d2` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4c98d2` | **MULTIEQUAL** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (ram, 0xb4e680, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4c98d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4c98d9` | **MULTIEQUAL** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (ram, 0xb4e680, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4c98dd` | **CALL** | `` | `(ram, 0x4c4e70, 8)` | Direct function call |
| 35 | `0x4c98dd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x4c98dd` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4c98dd` | **COPY** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |