# P-code Listing: `FUN_007fecc0`

> **Function:** `FUN_007fecc0` | **Entry:** `0x7fecc0` | **Total ops:** 20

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
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fecca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xc9a518, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7feccc` | **CBRANCH** | `` | `(ram, 0x7fecec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fecd5` | **COPY** | `(ram, 0xc9a518, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fecda` | **COPY** | `(ram, 0xc98948, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7fecdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7fece6` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 6 | `0x7fece6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7fece6` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 8 | `0x7fece6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fece6` | **INDIRECT** | `(ram, 0xc98948, 4)` | `(ram, 0xc98948, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fece6` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fece6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7fecec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x7fecec` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7fecec` | **MULTIEQUAL** | `(ram, 0xc98948, 4)` | `(ram, 0xc98948, 4), (ram, 0xc98948, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7fecec` | **MULTIEQUAL** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (ram, 0xc9a518, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7fecf1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x7fecf1` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 18 | `0x7fecf1` | **COPY** | `(ram, 0xc98948, 4)` | `(ram, 0xc98948, 4)` | Direct copy/assignment of a value |
| 19 | `0x7fecf1` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |