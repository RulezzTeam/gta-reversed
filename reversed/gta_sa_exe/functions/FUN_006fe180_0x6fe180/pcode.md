# P-code Listing: `FUN_006fe180`

> **Function:** `FUN_006fe180` | **Entry:** `0x6fe180` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007faff0` | `0x7faff0` | — | [method.md](../FUN_007faff0_0x7faff0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |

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
| `0xc3ef84` | `DAT_00c3ef84` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef84/code.c) | [references.md](../../data/globals/DAT_00c3ef84/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fe185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6fe187` | **CBRANCH** | `` | `(ram, 0x6fe1dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fe18a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef84, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x6fe191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6fe193` | **CBRANCH** | `` | `(ram, 0x6fe1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6fe196` | **COPY** | `(ram, 0xc3ef8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6fe1a0` | **CALL** | `` | `(ram, 0x7faff0, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x6fe1a0` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6fe1a0` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fe1a0` | **INDIRECT** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6fe1a8` | **MULTIEQUAL** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (ram, 0xc3ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6fe1a8` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6fe1a8` | **MULTIEQUAL** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (ram, 0xc3ef8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6fe1ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6fe1af` | **CBRANCH** | `` | `(ram, 0x6fe1c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6fe1b2` | **COPY** | `(ram, 0xc3ef88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6fe1bc` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x6fe1bc` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6fe1bc` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6fe1bc` | **INDIRECT** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6fe1c4` | **MULTIEQUAL** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (ram, 0xc3ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6fe1c4` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6fe1c4` | **MULTIEQUAL** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (ram, 0xc3ef8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x6fe1ca` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc3ef84, 4)` | Direct function call |
| 24 | `0x6fe1ca` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6fe1ca` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6fe1ca` | **INDIRECT** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6fe1d2` | **COPY** | `(ram, 0xc3ef84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6fe1dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x6fe1dd` | **COPY** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4)` | Direct copy/assignment of a value |
| 30 | `0x6fe1dd` | **MULTIEQUAL** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (ram, 0xc3ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6fe1dd` | **COPY** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4)` | Direct copy/assignment of a value |
| 32 | `0x6fe1dd` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6fe1dd` | **COPY** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4)` | Direct copy/assignment of a value |
| 34 | `0x6fe1dd` | **MULTIEQUAL** | `(ram, 0xc3ef8c, 4)` | `(ram, 0xc3ef8c, 4), (ram, 0xc3ef8c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |