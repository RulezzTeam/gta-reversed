# P-code Listing: `thunk_FUN_007f9c30`

> **Function:** `thunk_FUN_007f9c30` | **Entry:** `0x745530` | **Total ops:** 71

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
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7f9c58` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x7f9c58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7f9c58` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 4 | `0x7f9c58` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f9c58` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7f9c58` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f9c58` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f9c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7f9c5b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x7f9c5d` | **CBRANCH** | `` | `(ram, 0x7f9d17, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7f9c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7f9c88` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 13 | `0x7f9c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7f9c88` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 15 | `0x7f9c88` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f9c88` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f9c88` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f9c88` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f9c88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7f9c8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x7f9c8d` | **CBRANCH** | `` | `(ram, 0x7f9d17, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7f9ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7f9cb8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x7f9cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7f9cb8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 26 | `0x7f9cb8` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f9cb8` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f9cb8` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f9cb8` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f9cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f9cbb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 32 | `0x7f9cbd` | **CBRANCH** | `` | `(ram, 0x7f9d17, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7f9cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7f9ce4` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 35 | `0x7f9ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7f9ce4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 37 | `0x7f9ce4` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f9ce4` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f9ce4` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f9ce4` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f9ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7f9ce7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x7f9ce9` | **CBRANCH** | `` | `(ram, 0x7f9d17, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7f9cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7f9d10` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 46 | `0x7f9d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7f9d10` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 48 | `0x7f9d10` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f9d10` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f9d10` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f9d10` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f9d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7f9d13` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x7f9d15` | **CBRANCH** | `` | `(ram, 0x7f9d1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7f9d17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f9d17` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7f9d17` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f9d17` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f9d17` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7f9d1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x7f9d1d` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f9d1d` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 63 | `0x7f9d1d` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 64 | `0x7f9d1d` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7f9d1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7f9d21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x7f9d21` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 68 | `0x7f9d21` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 69 | `0x7f9d21` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 70 | `0x7f9d21` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |