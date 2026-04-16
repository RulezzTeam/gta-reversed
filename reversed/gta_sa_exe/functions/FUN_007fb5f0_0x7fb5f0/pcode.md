# P-code Listing: `FUN_007fb5f0`

> **Function:** `FUN_007fb5f0` | **Entry:** `0x7fb5f0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fac10` | `0x7fac10` | — | [method.md](../FUN_007fac10_0x7fac10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc980e8` | `DAT_00c980e8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c980e8/code.c) | [references.md](../../data/globals/DAT_00c980e8/references.md) |
| `0xc980f0` | `DAT_00c980f0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c980f0/code.c) | [references.md](../../data/globals/DAT_00c980f0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb5f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980f4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fb5f7` | **CBRANCH** | `` | `(ram, 0x7fb60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fb5fa` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc980f4, 4)` | Direct function call |
| 3 | `0x7fb5fa` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7fb5fa` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7fb5fa` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7fb5fa` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7fb602` | **COPY** | `(ram, 0xc980f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7fb60c` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7fb60c` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7fb60c` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7fb60c` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7fb611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7fb613` | **CBRANCH** | `` | `(ram, 0x7fb62e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7fb61a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7fb61c` | **CBRANCH** | `` | `(ram, 0x7fb62e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7fb61e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980e8, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7fb621` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x7fb621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7fb621` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980e8, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x7fb621` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fb621` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fb621` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fb621` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fb621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7fb624` | **COPY** | `(ram, 0xc980e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7fb62e` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7fb62e` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7fb62e` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7fb62e` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7fb633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7fb635` | **CBRANCH** | `` | `(ram, 0x7fb647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fb637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980f0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x7fb63a` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x7fb63a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7fb63a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980f0, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x7fb63a` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fb63a` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fb63a` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fb63a` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7fb63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7fb63d` | **COPY** | `(ram, 0xc980f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7fb647` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x7fb647` | **COPY** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7fb647` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7fb647` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 46 | `0x7fb647` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7fb647` | **COPY** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fb647` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7fb647` | **COPY** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4)` | Direct copy/assignment of a value |
| 50 | `0x7fb647` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |