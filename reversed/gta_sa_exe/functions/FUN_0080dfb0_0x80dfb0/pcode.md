# P-code Listing: `FUN_0080dfb0`

> **Function:** `FUN_0080dfb0` | **Entry:** `0x80dfb0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fac10` | `0x7fac10` | — | [method.md](../FUN_007fac10_0x7fac10/method.md) | No |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab40` | `DAT_00c9ab40` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9ab40/code.c) | [references.md](../../data/globals/DAT_00c9ab40/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80dfb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x80dfba` | **CBRANCH** | `` | `(ram, 0x80dfc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x80dfbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc9ab40, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x80dfbf` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x80dfbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80dfbf` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc9ab40, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x80dfbf` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x80dfbf` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x80dfbf` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x80dfbf` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x80dfbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x80dfc2` | **COPY** | `(ram, 0xc9ab40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x80dfc8` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x80dfc8` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x80dfc8` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80dfc8` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x80dfcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x80dfcf` | **CBRANCH** | `` | `(ram, 0x80dfe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x80dfd2` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab4c, 4)` | Direct function call |
| 19 | `0x80dfd2` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80dfd2` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80dfd2` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80dfd2` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x80dfda` | **COPY** | `(ram, 0xc9ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x80dfe0` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x80dfe0` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x80dfe0` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x80dfe0` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x80dfe5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x80dfe7` | **CBRANCH** | `` | `(ram, 0x80dff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x80dfea` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab48, 4)` | Direct function call |
| 31 | `0x80dfea` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x80dfea` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80dfea` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x80dfea` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x80dff2` | **COPY** | `(ram, 0xc9ab48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x80dff8` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80dff8` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80dff8` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80dff8` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x80dffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab44, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x80dfff` | **CBRANCH** | `` | `(ram, 0x80e010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x80e002` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab44, 4)` | Direct function call |
| 43 | `0x80e002` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80e002` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80e002` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x80e002` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x80e00a` | **COPY** | `(ram, 0xc9ab44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x80e010` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x80e010` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x80e010` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x80e010` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x80e011` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x80e011` | **COPY** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4)` | Direct copy/assignment of a value |
| 54 | `0x80e011` | **COPY** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4)` | Direct copy/assignment of a value |
| 55 | `0x80e011` | **COPY** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4)` | Direct copy/assignment of a value |
| 56 | `0x80e011` | **COPY** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |