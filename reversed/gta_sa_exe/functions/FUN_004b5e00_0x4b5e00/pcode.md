# P-code Listing: `FUN_004b5e00`

> **Function:** `FUN_004b5e00` | **Entry:** `0x4b5e00` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004adf70` | `0x4adf70` | — | [method.md](../FUN_004adf70_0x4adf70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb744ac` | `DAT_00b744ac` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744ac/code.c) | [references.md](../../data/globals/DAT_00b744ac/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5e04` | **CALL** | `` | `(ram, 0x4adf70, 8)` | Direct function call |
| 1 | `0x4b5e04` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4b5e04` | **COPY** | `(unique, 0x10000033, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4b5e09` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x4b5e09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4b5e0e` | **CBRANCH** | `` | `(ram, 0x4b5e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b5e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb744ac, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4b5e1a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x4b5e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b5e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744ac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4b5e26` | **INT_SDIV** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Signed integer division |
| | | | | | |
| 11 | `0x4b5e30` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (unique, 0x10000019, 4)` | Integer addition |
| 12 | `0x4b5e30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4b5e33` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x4b5e33` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 15 | `0x4b5e33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 16 | `0x4b5e33` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4b5e36` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4b5e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4b5e3b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000019, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 20 | `0x4b5e3b` | **CBRANCH** | `` | `(ram, 0x4b5e47, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b5e3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x4b5e3e` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4b5e3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4b5e42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x4b5e42` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4b5e47` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4b5e49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4b5e49` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |