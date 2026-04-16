# P-code Listing: `FUN_004cbe80`

> **Function:** `FUN_004cbe80` | **Entry:** `0x4cbe80` | **Total ops:** 33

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
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbe80` | **COPY** | `(unique, 0x1000004f, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cbe8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4cbea8` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 3 | `0x4cbea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4cbea8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 5 | `0x4cbea8` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cbea8` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4cbea8` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4cbea8` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4cbea8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4cbeab` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x4cbead` | **CBRANCH** | `` | `(ram, 0x4cbecb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4cbeba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4cbec8` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x4cbec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4cbec8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 16 | `0x4cbec8` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4cbec8` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cbec8` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cbec8` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4cbec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4cbecb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4cbecb` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4cbecb` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4cbecb` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4cbecb` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4cbecd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x4cbed4` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4cbed6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 29 | `0x4cbed6` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 30 | `0x4cbed6` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 31 | `0x4cbed6` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 32 | `0x4cbed6` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |