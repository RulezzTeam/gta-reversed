# P-code Listing: `FUN_007f9f70`

> **Function:** `FUN_007f9f70` | **Entry:** `0x7f9f70` | **Total ops:** 23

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
| 0 | `0x7f9f7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2444, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f9f7c` | **CBRANCH** | `` | `(ram, 0x7f9fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f9f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7f9f87` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4), (const, 0x15c, 4)` | Integer addition |
| 4 | `0x7f9f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f9f87` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x7f9f87` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f9f87` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f9f87` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f9f87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f9f90` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x7f9f92` | **COPY** | `(ram, 0x8e2444, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7f9f98` | **CBRANCH** | `` | `(ram, 0x7f9fa0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7f9f9a` | **COPY** | `(ram, 0x8e2444, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7f9fa0` | **COPY** | `(ram, 0x8e2440, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f9fa0` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7f9fa6` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f9fa6` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f9fa6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x7f9fa7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x7f9fa7` | **COPY** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f9fa7` | **COPY** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f9fa7` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |