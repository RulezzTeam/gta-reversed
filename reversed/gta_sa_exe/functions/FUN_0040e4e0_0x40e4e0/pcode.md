# P-code Listing: `FUN_0040e4e0`

> **Function:** `FUN_0040e4e0` | **Entry:** `0x40e4e0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_0040e460` | `0x40e460` | — | [method.md](../FUN_0040e460_0x40e460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c58` | `DAT_008e4c58` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c58/code.c) | [references.md](../../data/globals/DAT_008e4c58/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40e4e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c58, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x40e4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x40e4ec` | **CBRANCH** | `` | `(ram, 0x40e4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x40e4ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x40e4f0` | **BRANCH** | `` | `(ram, 0x40e501, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x40e4f8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x40e4fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 7 | `0x40e4fe` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x40e4fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x40e501` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0x8e4c54, 4)` | Integer inequality comparison (!=) |
| 10 | `0x40e501` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x40e507` | **CBRANCH** | `` | `(ram, 0x40e558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x40e510` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x40e510` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x40e510` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x40e510` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x40e510` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x40e513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x40e517` | **CBRANCH** | `` | `(ram, 0x40e51d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x40e519` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x40e51b` | **BRANCH** | `` | `(ram, 0x40e52c, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x40e523` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x40e529` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 23 | `0x40e529` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x40e529` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x40e52c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x40e52c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffb8d9a0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x40e539` | **INT_SDIV** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000004b, 4), (const, 0x14, 4)` | Signed integer division |
| 28 | `0x40e539` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x40e544` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x1000002e, 4)` | Direct function call |
| 30 | `0x40e544` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40e544` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40e544` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x40e551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x8e4c54, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x40e555` | **CBRANCH** | `` | `(ram, 0x40e510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x40e555` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x40e558` | **CALL** | `` | `(ram, 0x40e460, 8)` | Direct function call |
| 37 | `0x40e558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x40e558` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x40e558` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 40 | `0x40e558` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x40e558` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40e558` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 43 | `0x40e558` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x40e558` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40e558` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 46 | `0x40e558` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |