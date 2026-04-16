# P-code Listing: `FUN_007f7100`

> **Function:** `FUN_007f7100` | **Entry:** `0x7f7100` | **Total ops:** 539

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
| `FUN_0085742b` | `0x85742b` | — | [method.md](../FUN_0085742b_0x85742b/method.md) | No |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |
| `FUN_004cc170` | `0x4cc170` | — | [method.md](../FUN_004cc170_0x4cc170/method.md) | No |
| `FUN_007f5d20` | `0x7f5d20` | — | [method.md](../FUN_007f5d20_0x7f5d20/method.md) | No |
| `FUN_007fb5f0` | `0x7fb5f0` | — | [method.md](../FUN_007fb5f0_0x7fb5f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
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
| 0 | `0x7f7109` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f710b` | **COPY** | `(ram, 0xc97c38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f7111` | **CBRANCH** | `` | `(ram, 0x7f712e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7f7119` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 4 | `0x7f7119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f7119` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c48, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x7f7119` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f7119` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f7119` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f7119` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f7119` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f7119` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f7119` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7f7122` | **COPY** | `(ram, 0xc97c48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7f7128` | **COPY** | `(ram, 0xc97c40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7f712e` | **CALL** | `` | `(ram, 0x85742b, 8)` | Direct function call |
| 23 | `0x7f712e` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f712e` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7f712e` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f712e` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7f712e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f712e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f712e` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f712e` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7f7133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x7f7139` | **CBRANCH** | `` | `(ram, 0x7f7152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7f7144` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x7f7152` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7f7154` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f7156` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (register, 0x18, 4)` | Integer addition |
| 55 | `0x7f7156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x7f7156` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7f7156` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f7156` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f7156` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f7156` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| 72 | `0x7f7156` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7f715c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7f715e` | **CBRANCH** | `` | `(ram, 0x7f717d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7f716e` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 76 | `0x7f716e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x7f716e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 78 | `0x7f716e` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f716e` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f716e` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f716e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f716e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f716e` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f716e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f7177` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (register, 0x18, 4)` | Integer addition |
| 93 | `0x7f7177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f7177` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f7177` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f7177` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f7177` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f7177` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f7177` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f7177` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 108 | `0x7f7177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7f717d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x7f717d` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7f717d` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7f7180` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x410, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 124 | `0x7f7186` | **CBRANCH** | `` | `(ram, 0x7f7156, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7f718e` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xc98080, 4)` | Direct function call |
| 126 | `0x7f718e` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f718e` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f718e` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f718e` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f718e` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f718e` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x7f719b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7f719d` | **COPY** | `(ram, 0xc98080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7f71a3` | **COPY** | `(ram, 0xc98084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7f71a9` | **CBRANCH** | `` | `(ram, 0x7f71c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7f71b2` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 144 | `0x7f71b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x7f71b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc98088, 4)` | Indirect (virtual/computed) function call |
| 146 | `0x7f71b2` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f71b2` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f71b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7f71bb` | **COPY** | `(ram, 0xc98088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7f71c1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x7f71c1` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7f71c1` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x7f71c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7f71c3` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7f71c3` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x7f71cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x7f71cd` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 191 | `0x7f71cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x7f71cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 193 | `0x7f71cd` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f71cd` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f71cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7f71d3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 208 | `0x7f71d4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 209 | `0x7f71d7` | **CBRANCH** | `` | `(ram, 0x7f71c3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7f71e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7f71e2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 212 | `0x7f71e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x7f71e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x7f71e2` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f71e2` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f71e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7f71e8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7f71ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7f71ea` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7f71ea` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7f71f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x7f71f6` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 245 | `0x7f71f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7f71f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 247 | `0x7f71f6` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f71f6` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f71f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7f71fc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 262 | `0x7f71fd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 263 | `0x7f7200` | **CBRANCH** | `` | `(ram, 0x7f71ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7f7209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x7f720b` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 266 | `0x7f720b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x7f720b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x7f720b` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f720b` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f720b` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7f720b` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f720b` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7f720b` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f720b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7f7218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x7f721a` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x15c, 4)` | Integer addition |
| 284 | `0x7f721a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x7f721a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 286 | `0x7f721a` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7f721a` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f721a` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f721a` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f721a` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f721a` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f721a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7f7227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x7f7229` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 302 | `0x7f7229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x7f7229` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 304 | `0x7f7229` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7f7229` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7f7229` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7f7229` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7f7229` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7f7229` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7f7229` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7f7234` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7f7238` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xc97c58, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x7f7238` | **CBRANCH** | `` | `(ram, 0x7f7283, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7f723a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x7f723c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7f723c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7f723c` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7f723c` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x7f7242` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x18, 4), (ram, 0xc97c60, 4)` | Integer addition |
| 338 | `0x7f7242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 339 | `0x7f7242` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 340 | `0x7f7242` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7f7245` | **CBRANCH** | `` | `(ram, 0x7f7259, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 342 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000165, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7f7245` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x7f724c` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x18, 4), (unique, 0x10000161, 4)` | Integer addition |
| 357 | `0x7f724c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 358 | `0x7f724c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7f7250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 360 | `0x7f7252` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 361 | `0x7f7252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x7f7252` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 363 | `0x7f7252` | **INDIRECT** | `(register, 0x1094, 4)` | `(unique, 0x10000141, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000145, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(unique, 0x10000149, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(unique, 0x1000014d, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(unique, 0x10000151, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(unique, 0x10000155, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(unique, 0x10000159, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(unique, 0x1000015d, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f7252` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(unique, 0x10000161, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f7252` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(unique, 0x10000165, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f7252` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x10000169, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f7252` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(unique, 0x1000016d, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f7252` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(unique, 0x10000171, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f7252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7f725f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 378 | `0x7f725f` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x7100, 4), (unique, 0x10000161, 4)` | Integer addition |
| 379 | `0x7f725f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 380 | `0x7f725f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7f7263` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x7f7265` | **CBRANCH** | `` | `(ram, 0x7f7276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7f726d` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000145, 4), (const, 0x138, 4)` | Integer addition |
| 384 | `0x7f726d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x7f726d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 386 | `0x7f726d` | **INDIRECT** | `(register, 0x1094, 4)` | `(unique, 0x10000141, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000145, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(unique, 0x10000149, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(unique, 0x1000014d, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(unique, 0x10000151, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(unique, 0x10000155, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(unique, 0x10000159, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(unique, 0x1000015d, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7f726d` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(unique, 0x10000161, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7f726d` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(unique, 0x10000165, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f726d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(unique, 0x10000169, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f726d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(unique, 0x1000016d, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f726d` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(unique, 0x10000171, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f726d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7f7276` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(unique, 0x10000141, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000145, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(unique, 0x10000149, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(unique, 0x1000014d, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(unique, 0x10000151, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(unique, 0x10000155, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(unique, 0x10000159, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(unique, 0x1000015d, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(unique, 0x10000161, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(unique, 0x10000165, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(unique, 0x10000169, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(unique, 0x1000016d, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7f7276` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(unique, 0x10000171, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x7f727b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 414 | `0x7f727c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 415 | `0x7f727f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (ram, 0xc97c58, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 416 | `0x7f7281` | **CBRANCH** | `` | `(ram, 0x7f723c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7f7283` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7f7283` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x7f7289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c60, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x7f728c` | **CBRANCH** | `` | `(ram, 0x7f72a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7f7295` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 433 | `0x7f7295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x7f7295` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c60, 4)` | Indirect (virtual/computed) function call |
| 435 | `0x7f7295` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7f7295` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7f7295` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7f7295` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7f7295` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7f7295` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7f7295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7f729e` | **COPY** | `(ram, 0xc97c60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x7f72a4` | **COPY** | `(ram, 0xc97c58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 451 | `0x7f72a4` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (ram, 0xc97c38, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (ram, 0xc97c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (ram, 0xc97c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7f72a4` | **MULTIEQUAL** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (ram, 0xc980a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x7f72aa` | **COPY** | `(ram, 0xc97c5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x7f72b0` | **CALL** | `` | `(ram, 0x4cc170, 8)` | Direct function call |
| 464 | `0x7f72b0` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7f72b0` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x7f72b5` | **CALL** | `` | `(ram, 0x7f5d20, 8)` | Direct function call |
| 478 | `0x7f72b5` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7f72b5` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x7f72ba` | **CALL** | `` | `(ram, 0x7fb5f0, 8)` | Direct function call |
| 492 | `0x7f72ba` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7f72ba` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x7f72c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 506 | `0x7f72c7` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 507 | `0x7f72c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x7f72c7` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 509 | `0x7f72c7` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7f72c7` | **INDIRECT** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7f72c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7f72ca` | **COPY** | `(ram, 0xc97c28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7f72d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7f72d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 526 | `0x7f72d7` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 527 | `0x7f72d7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 528 | `0x7f72d7` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 529 | `0x7f72d7` | **COPY** | `(ram, 0xc97c38, 4)` | `(ram, 0xc97c38, 4)` | Direct copy/assignment of a value |
| 530 | `0x7f72d7` | **COPY** | `(ram, 0xc97c40, 4)` | `(ram, 0xc97c40, 4)` | Direct copy/assignment of a value |
| 531 | `0x7f72d7` | **COPY** | `(ram, 0xc97c48, 4)` | `(ram, 0xc97c48, 4)` | Direct copy/assignment of a value |
| 532 | `0x7f72d7` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 533 | `0x7f72d7` | **COPY** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4)` | Direct copy/assignment of a value |
| 534 | `0x7f72d7` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |
| 535 | `0x7f72d7` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 536 | `0x7f72d7` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 537 | `0x7f72d7` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 538 | `0x7f72d7` | **COPY** | `(ram, 0xc980a4, 4)` | `(ram, 0xc980a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |