# P-code Listing: `FUN_00745f90`

> **Function:** `FUN_00745f90` | **Entry:** `0x745f90` | **Total ops:** 15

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
| `0xc920d8` | `DAT_00c920d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920d8/code.c) | [references.md](../../data/globals/DAT_00c920d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745f90` | **COPY** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x745f95` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x745f95` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x745f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x745f9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x745fa4` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x745fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x745fa4` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920d8, 4), (const, 0xa, 4)...` | Indirect (virtual/computed) function call |
| 8 | `0x745fa4` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x745fa4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x745fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x745fa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x745fab` | **CBRANCH** | `` | `(ram, 0x745f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x745fae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x745fae` | **COPY** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |