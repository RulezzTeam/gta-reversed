# P-code Listing: `FUN_007fb480`

> **Function:** `FUN_007fb480` | **Entry:** `0x7fb480` | **Total ops:** 222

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
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_007fac10` | `0x7fac10` | — | [method.md](../FUN_007fac10_0x7fac10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc980e8` | `DAT_00c980e8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c980e8/code.c) | [references.md](../../data/globals/DAT_00c980e8/references.md) |
| `0xc980f0` | `DAT_00c980f0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c980f0/code.c) | [references.md](../../data/globals/DAT_00c980f0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb48c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fb48e` | **INT_AND** | `(unique, 0xad800, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2 | `0x7fb48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7fb493` | **COPY** | `(ram, 0xc980e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7fb499` | **CBRANCH** | `` | `(ram, 0x7fb4de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7fb4a0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7fb4a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7fb4a3` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x7fb4a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7fb4a3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x7fb4a6, 4)` | Direct copy/assignment of a value |
| 10 | `0x7fb4a3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fb4a3` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fb4a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fb4a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fb4a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7fb4ab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x800000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 23 | `0x7fb4ab` | **CBRANCH** | `` | `(ram, 0x7fb4de, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7fb4b2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7fb4b3` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4), (const, 0xc980e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7fb4b8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7fb4b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7fb4bb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7fb4bc` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7fb4c7` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 31 | `0x7fb4c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7fb4c7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x40000...` | Indirect (virtual/computed) function call |
| 33 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7fb4c7` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fb4c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7fb4c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fb4c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fb4c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fb4c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fb4c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7fb4ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7fb4cc` | **CBRANCH** | `` | `(ram, 0x7fb4de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7fb4ce` | **COPY** | `(ram, 0xc980e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7fb4d8` | **COPY** | `(ram, 0xc980e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4), (ram, 0xc980e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4), (ram, 0xc980e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4), (ram, 0xc980e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4), (ram, 0xc980f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4), (ram, 0xc980f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7fb4de` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7fb4e3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7fb4e4` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4), (const, 0xc980f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x7fb4e9` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7fb4ea` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7fb4ec` | **COPY** | `(ram, 0xc980ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7fb4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7fb4f4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7fb4ff` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 66 | `0x7fb4ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7fb4ff` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x4e20, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fb4ff` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fb4ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7fb502` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7fb504` | **CBRANCH** | `` | `(ram, 0x7fb59e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7fb50a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x7fb514` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7fb51e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7fb531` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x90003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7fb53a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7fb54f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xa0004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7fb558` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x140000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7fb58e` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 92 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7fb58e` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7fb58e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7fb58e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7fb58e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7fb58e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7fb58e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7fb58e` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0xc980f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x7fb596` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fb596` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (ram, 0xc980ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7fb596` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x7fb59d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x7fb59d` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fb59d` | **COPY** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4)` | Direct copy/assignment of a value |
| 119 | `0x7fb59d` | **COPY** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4)` | Direct copy/assignment of a value |
| 120 | `0x7fb59d` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 121 | `0x7fb59d` | **COPY** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4)` | Direct copy/assignment of a value |
| 122 | `0x7fb59d` | **COPY** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7fb59d` | **COPY** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4)` | Direct copy/assignment of a value |
| 124 | `0x7fb59d` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7fb5a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980f4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7fb5a5` | **CBRANCH** | `` | `(ram, 0x7fb5b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7fb5a8` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc980f4, 4)` | Direct function call |
| 128 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fb5a8` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fb5a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fb5a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7fb5a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7fb5a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7fb5a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x7fb5b0` | **COPY** | `(ram, 0xc980f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7fb5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (ram, 0xc980ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7fb5b6` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7fb5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7fb5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7fb5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7fb5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7fb5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x7fb5bc` | **CBRANCH** | `` | `(ram, 0x7fb5d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7fb5c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x7fb5c5` | **CBRANCH** | `` | `(ram, 0x7fb5d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7fb5c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980e8, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x7fb5ca` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x7fb5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7fb5ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980e8, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7fb5ca` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7fb5ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7fb5ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7fb5ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7fb5ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7fb5ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fb5ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7fb5cd` | **COPY** | `(ram, 0xc980e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (ram, 0xc980ec, 4), (ram, 0xc980ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (ram, 0xc980f0, 4), (ram, 0xc980f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7fb5d3` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7fb5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7fb5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7fb5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7fb5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7fb5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7fb5d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x7fb5da` | **CBRANCH** | `` | `(ram, 0x7fb596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7fb5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980f0, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x7fb5df` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 195 | `0x7fb5df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7fb5df` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980f0, 4)` | Indirect (virtual/computed) function call |
| 197 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7fb5df` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7fb5df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7fb5df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7fb5df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7fb5df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7fb5df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7fb5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7fb5e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7fb5e4` | **COPY** | `(ram, 0xc980f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7fb5ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x7fb5ef` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 215 | `0x7fb5ef` | **COPY** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4)` | Direct copy/assignment of a value |
| 216 | `0x7fb5ef` | **COPY** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4)` | Direct copy/assignment of a value |
| 217 | `0x7fb5ef` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 218 | `0x7fb5ef` | **COPY** | `(ram, 0xc980ec, 4)` | `(ram, 0xc980ec, 4)` | Direct copy/assignment of a value |
| 219 | `0x7fb5ef` | **COPY** | `(ram, 0xc980f0, 4)` | `(ram, 0xc980f0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7fb5ef` | **COPY** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4)` | Direct copy/assignment of a value |
| 221 | `0x7fb5ef` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |