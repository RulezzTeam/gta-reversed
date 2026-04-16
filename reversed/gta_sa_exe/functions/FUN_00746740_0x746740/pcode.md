# P-code Listing: `FUN_00746740`

> **Function:** `FUN_00746740` | **Entry:** `0x746740` | **Total ops:** 92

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

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc920d4` | `ppv_00c920d4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/ppv_00c920d4/code.c) | [references.md](../../data/globals/ppv_00c920d4/references.md) |
| `0xc920d8` | `DAT_00c920d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920d8/code.c) | [references.md](../../data/globals/DAT_00c920d8/references.md) |
| `0xc920dc` | `DAT_00c920dc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920dc/code.c) | [references.md](../../data/globals/DAT_00c920dc/references.md) |
| `0xc920e0` | `DAT_00c920e0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920e0/code.c) | [references.md](../../data/globals/DAT_00c920e0/references.md) |
| `0xc920e4` | `DAT_00c920e4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920e4/code.c) | [references.md](../../data/globals/DAT_00c920e4/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x74674a` | **CBRANCH** | `` | `(ram, 0x746752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x74674c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920dc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x74674f` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x74674f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x74674f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920dc, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x74674f` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74674f` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74674f` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74674f` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74674f` | **INDIRECT** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74674f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x746752` | **MULTIEQUAL** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (ram, 0xc920d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x746752` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x746752` | **MULTIEQUAL** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (ram, 0xc920e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x746752` | **MULTIEQUAL** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (ram, 0xc920e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x746757` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x746759` | **COPY** | `(ram, 0xc920dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x74675f` | **CBRANCH** | `` | `(ram, 0x746767, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x746761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920e4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x746764` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x746764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x746764` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920e4, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x746764` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x746764` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x746764` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x746764` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x746764` | **INDIRECT** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x746764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x746767` | **MULTIEQUAL** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (ram, 0xc920d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x746767` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x746767` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x746767` | **MULTIEQUAL** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (ram, 0xc920e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x74676c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x74676e` | **COPY** | `(ram, 0xc920e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x746774` | **CBRANCH** | `` | `(ram, 0x74677c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x746776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d8, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x746779` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x746779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x746779` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920d8, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x746779` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x746779` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x746779` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x746779` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x746779` | **INDIRECT** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x746779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x74677c` | **MULTIEQUAL** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (ram, 0xc920d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x74677c` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x74677c` | **MULTIEQUAL** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (ram, 0xc920e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x74677c` | **MULTIEQUAL** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (ram, 0xc920e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x746781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x746783` | **COPY** | `(ram, 0xc920d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x746789` | **CBRANCH** | `` | `(ram, 0x746791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x74678b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920e0, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x74678e` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 55 | `0x74678e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x74678e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920e0, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x74678e` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74678e` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74678e` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74678e` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74678e` | **INDIRECT** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74678e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x746791` | **MULTIEQUAL** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (ram, 0xc920d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x746791` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x746791` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x746791` | **MULTIEQUAL** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (ram, 0xc920e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x746796` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x746798` | **COPY** | `(ram, 0xc920e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x74679e` | **CBRANCH** | `` | `(ram, 0x7467a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7467a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x7467a3` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x8, 4)` | Integer addition |
| 72 | `0x7467a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7467a3` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x7467a3` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7467a3` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7467a3` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7467a3` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7467a3` | **INDIRECT** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7467a3` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x7467a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7467a6` | **COPY** | `(ram, 0xc920d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x7467a6` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7467a6` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7467a6` | **MULTIEQUAL** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (ram, 0xc920e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7467a6` | **MULTIEQUAL** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4), (ram, 0xc920e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x7467ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x7467ad` | **COPY** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7467ad` | **COPY** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4)` | Direct copy/assignment of a value |
| 89 | `0x7467ad` | **COPY** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4)` | Direct copy/assignment of a value |
| 90 | `0x7467ad` | **COPY** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7467ad` | **COPY** | `(ram, 0xc920e4, 4)` | `(ram, 0xc920e4, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |