# P-code Listing: `FUN_004413c5`

> **Function:** `FUN_004413c5` | **Entry:** `0x4413c5` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |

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
| `0xb7cf28` | `DAT_00b7cf28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7cf28/code.c) | [references.md](../../data/globals/DAT_00b7cf28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4413c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4413c7` | **CBRANCH** | `` | `(ram, 0x441414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4413ca` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| 3 | `0x4413ca` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4413ca` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4413ca` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4413d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4413da` | **CBRANCH** | `` | `(ram, 0x4413e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4413dc` | **LOAD** | `(unique, 0x1000002d, 4)` | `(const, 0x1a1, 4), (ram, 0xb7cf28, 4)` | Load value from memory address |
| 9 | `0x4413dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4413e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x4413e0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x4413e0` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4413e0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4413e0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4413e2` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4413e2` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4413eb` | **COPY** | `(ram, 0xb7cf28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4413f5` | **CALL** | `` | `(ram, 0x5a82c0, 8), (ram, 0xb7cd98, 4), (const, 0x0, 4)` | Direct function call |
| 19 | `0x4413f5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4413f5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4413f5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4413ff` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(ram, 0xb7cd98, 4), (const, 0x474, 4)` | Integer addition |
| 23 | `0x4413ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4413ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x441408` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe7ffffff, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x44140e` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(ram, 0xb7cd98, 4), (const, 0x474, 4)` | Integer addition |
| 27 | `0x44140e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 28 | `0x44140e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44140e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44140e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x441414` | **COPY** | `(ram, 0x8a5e50, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 32 | `0x441414` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x441414` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x44141e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x44141e` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 36 | `0x44141e` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 37 | `0x44141e` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |