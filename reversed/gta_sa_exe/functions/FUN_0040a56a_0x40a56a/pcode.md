_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040a56a`

> **Function:** `FUN_0040a56a` | **Entry:** `0x40a56a` | **Total ops:** 869

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563a60` | `0x407410` | — | [method.md](../thunk_FUN_01563a60_0x407410/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_0060ffd0` | `0x60ffd0` | — | [method.md](../FUN_0060ffd0_0x60ffd0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| ushort | ushort | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c60` | `DAT_008e4c60` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c60/code.c) | [references.md](../../data/globals/DAT_008e4c60/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a56b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40a56d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x40a56f` | **CBRANCH** | `` | `(ram, 0x40aa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x40a575` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407410, 8)` | Direct function call |
| 4 | `0x40a575` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40a575` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40a575` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40a575` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40a575` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40a575` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40a575` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40a575` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x40a575` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40a575` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40a575` | **COPY** | `(unique, 0x100002dc, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x40a57a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x40a57a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x40a57c` | **CBRANCH** | `` | `(ram, 0x40aa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x40a58a` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 19 | `0x40a58a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x40a58a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x40a58a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x40a58e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x40a591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x8e4c20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x40a593` | **CBRANCH** | `` | `(ram, 0x40a6ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x40a59f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x40a5a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x40a5a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x40a5a4` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x40a5a6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x40a5a8` | **CBRANCH** | `` | `(ram, 0x40a5d1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x40a5ab` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x40a5ab` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40a5ab` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40a5ab` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40a5ab` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40a5ab` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40a5ab` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40a5ab` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40a5ab` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40a5ab` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40a5ab` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x40a5b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x40a5b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x40a5b2` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x40a5b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000250, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x40a5b9` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 56 | `0x40a5b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x40a5b9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x40a5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x40a5bd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 60 | `0x40a5c3` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x40a5c3` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40a5c3` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40a5c3` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40a5c3` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40a5c3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40a5c3` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40a5c3` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40a5c3` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40a5c3` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40a5c3` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x40a5cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 72 | `0x40a5cb` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40a5cb` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40a5cb` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40a5cb` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40a5cb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40a5cb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40a5cb` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40a5cb` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40a5cb` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40a5cb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40a5d1` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40a5d1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x40a5da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000340, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 94 | `0x40a5da` | **CBRANCH** | `` | `(ram, 0x40a5a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x40a5da` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x40a5e4` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 97 | `0x40a5e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x40a5e4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x40a5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x40a5e7` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x40a5ed` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x40a5f9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100002dc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 103 | `0x40a5f9` | **CBRANCH** | `` | `(ram, 0x40a600, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x40a5fb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x40a600` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002dc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x40a602` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 107 | `0x40a602` | **CBRANCH** | `` | `(ram, 0x40a655, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x40a604` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60ffd0, 8)` | Direct function call |
| 109 | `0x40a604` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x40a604` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x40a604` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x40a604` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x40a604` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(register, 0x8, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x40a604` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x40a604` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x40a604` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x40a604` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x40a604` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40a604` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x40a604` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x40a604` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x40a60b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 131 | `0x40a60d` | **CBRANCH** | `` | `(ram, 0x40a645, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x40a612` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0xa, 4)` | Direct function call |
| 133 | `0x40a612` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x40a612` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x40a612` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40a612` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40a612` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40a612` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40a612` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40a612` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40a612` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40a612` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x40a61a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 144 | `0x40a61a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000220, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 145 | `0x40a61a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 146 | `0x40a61a` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x40a621` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 148 | `0x40a628` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 149 | `0x40a62b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 150 | `0x40a62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 151 | `0x40a62b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40a62b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40a62b` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40a62b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x40a62b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x40a62b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40a62b` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40a62b` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x40a62b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40a62b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x40a62b` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x40a636` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x40a637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 164 | `0x40a637` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x40a637` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x40a637` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x40a637` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40a637` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40a637` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40a637` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x40a637` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x40a637` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40a637` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x40a637` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f8, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x40a643` | **BRANCH** | `` | `(ram, 0x40a650, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x40a645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 177 | `0x40a645` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x40a645` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40a645` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40a645` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40a645` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40a645` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40a645` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x40a645` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x40a645` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x40a645` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40a645` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x40a645` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fc, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x40a650` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(register, 0x0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x40a650` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x40a650` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x40a653` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 201 | `0x40a653` | **CBRANCH** | `` | `(ram, 0x40a604, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x40a655` | **COPY** | `(register, 0x0, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 203 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(register, 0x8, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x40a655` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x40a655` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x40a65a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 213 | `0x40a65a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x40a65a` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(register, 0x0, 4), (ram, 0x9654cc, 4), (ram, 0x9654cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4), (ram, 0x9654d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x40a660` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x40a660` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x40a660` | **COPY** | `(unique, 0x100002f0, 4)` | `(ram, 0x9654d0, 4)` | Direct copy/assignment of a value |
| 234 | `0x40a660` | **COPY** | `(unique, 0x100002f4, 4)` | `(ram, 0x9654d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x40a665` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000348, 4)` | Signed integer less-than (<) |
| 236 | `0x40a665` | **CAST** | `(unique, 0x10000348, 4)` | `(ram, 0x9654d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x40a667` | **CBRANCH** | `` | `(ram, 0x40a9ff, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x40a673` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x9654d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x40a682` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x15, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 240 | `0x40a68b` | **COPY** | `(ram, 0x9654d0, 4)` | `(const, 0x226, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x40a699` | **COPY** | `(unique, 0x100001f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x40a69d` | **PTRSUB** | `(stack, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x40a6a9` | **BRANCH** | `` | `(ram, 0x40a7a0, 1)` | Unconditional jump to target address |
| 244 | `0x40a6a9` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x40a6b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x9654cc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 246 | `0x40a6b5` | **CBRANCH** | `` | `(ram, 0x40a65a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x40a6b7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x40a6c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 249 | `0x40a6c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x40a6c0` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x40a6c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000200, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x40a6c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x40a6ca` | **CBRANCH** | `` | `(ram, 0x40a6df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x40a6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 255 | `0x40a6cc` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x40a6cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000258, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x40a6d3` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x40a6d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x40a6d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 260 | `0x40a6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x40a6d7` | **CBRANCH** | `` | `(ram, 0x40a6df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x40a6d9` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x40a6dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 264 | `0x40a6dd` | **CBRANCH** | `` | `(ram, 0x40a6c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x40a6df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 266 | `0x40a6df` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x40a6e2` | **CBRANCH** | `` | `(ram, 0x40a660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x40a6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60ffd0, 8)` | Direct function call |
| 269 | `0x40a6e8` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x40a6e8` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x40a6e8` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x40a6e8` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x40a6e8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x40a6e8` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x40a6e8` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x40a6e8` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x40a6e8` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x40a6e8` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x40a6ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x40a6f1` | **CBRANCH** | `` | `(ram, 0x40a660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x40a6f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 282 | `0x40a6f9` | **CBRANCH** | `` | `(ram, 0x40a660, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x40a702` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0xa, 4)` | Direct function call |
| 284 | `0x40a702` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x40a702` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x40a702` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x40a702` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x40a702` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x40a702` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x40a702` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x40a702` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40a702` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x40a702` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x40a70a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 295 | `0x40a70a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000234, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 296 | `0x40a70a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 297 | `0x40a70a` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x40a711` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 299 | `0x40a718` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 300 | `0x40a71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 301 | `0x40a71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 302 | `0x40a71b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x40a71b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40a71b` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40a71b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40a71b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40a71b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x40a71b` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x40a71b` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x40a71b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x40a71b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x40a71b` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x40a726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4bb0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x40a729` | **CBRANCH** | `` | `(ram, 0x40a758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x40a72c` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x17200, 4)` | Direct function call |
| 316 | `0x40a72c` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x40a72c` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x40a72c` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x40a72c` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x40a72c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x40a72c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x40a72c` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x40a72c` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x40a72c` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x40a72c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x40a731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 327 | `0x40a731` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x40a731` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025c, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x40a738` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 330 | `0x40a738` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x40a738` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x40a738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x40a73c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 334 | `0x40a743` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 335 | `0x40a743` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x40a743` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x40a743` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x40a743` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40a743` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x40a743` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x40a743` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x40a743` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40a743` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x40a743` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x40a74b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 346 | `0x40a74b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x40a74b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x40a74b` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x40a74b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x40a74b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x40a74b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x40a74b` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x40a74b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x40a74b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x40a74b` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x40a74b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000204, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x40a756` | **BRANCH** | `` | `(ram, 0x40a75e, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x40a758` | **INT_ADD** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 359 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x40a75e` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x40a764` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x40a766` | **INT_SLESS** | `(unique, 0x100002a4, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002a5, 4)` | Signed integer less-than (<) |
| | | | | | |
| 370 | `0x40a768` | **CBRANCH** | `` | `(ram, 0x40a77c, 1), (unique, 0x100002a4, 1)` | Conditional branch based on boolean condition |
| 371 | `0x40a768` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x40a768` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000328, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x40a768` | **COPY** | `(unique, 0x10000328, 4)` | `(ram, 0x8e4c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x40a770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 375 | `0x40a770` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x8e4c04, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x40a770` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020c, 4), (unique, 0x100002a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x40a777` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 378 | `0x40a77c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 379 | `0x40a77c` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x40a77c` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x40a77c` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x40a77c` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x40a77c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x40a77c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x40a77c` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x40a77c` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x40a77c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x40a77c` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x40a77c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000208, 4), (unique, 0x100002a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x40a783` | **COPY** | `(ram, 0x9654cc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x40a78d` | **BRANCH** | `` | `(ram, 0x40a660, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x40a7a0` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8e4bac, 2)` | Sign-extend integer to a larger bit-width |
| 393 | `0x40a7a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(unique, 0x10000324, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x40a7a0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x40a7a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x40a7a0` | **MULTIEQUAL** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001f7, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x40a7ac` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x100001f6, 1), (const, 0x1f, 1)` | Bitwise AND |
| 407 | `0x40a7ac` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 408 | `0x40a7ae` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| 409 | `0x40a7ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x40a7b0` | **CBRANCH** | `` | `(ram, 0x40a9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 411 | `0x40a7b0` | **COPY** | `(unique, 0x10000318, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x40a7b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x40a7b8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 414 | `0x40a7b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000260, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 415 | `0x40a7b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000034c, 4)` | Load value from memory address |
| 416 | `0x40a7b8` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 417 | `0x40a7b8` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x40a7b8` | **CAST** | `(unique, 0x1000034c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x40a7c5` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100002f4, 4), (register, 0x1c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 420 | `0x40a7c9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x40a7d4` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 422 | `0x40a7dd` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 423 | `0x40a7df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 424 | `0x40a7e5` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | Signed integer division |
| 425 | `0x40a7e5` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 426 | `0x40a7f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 427 | `0x40a7f1` | **CBRANCH** | `` | `(ram, 0x40a9db, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x40a7f1` | **COPY** | `(unique, 0x1000031c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x40a801` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x40a801` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x40a801` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x40a805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x40a807` | **CBRANCH** | `` | `(ram, 0x40a813, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 442 | `0x40a807` | **COPY** | `(unique, 0x1000032c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x40a809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x40a80d` | **CBRANCH** | `` | `(ram, 0x40a9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x40a813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x40a815` | **CBRANCH** | `` | `(ram, 0x40a9a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x40a81b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x40a81d` | **CBRANCH** | `` | `(ram, 0x40a9a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x40a823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x40a825` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 451 | `0x40a828` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 452 | `0x40a82a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 453 | `0x40a82a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000264, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 454 | `0x40a82a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000350, 4)` | Load value from memory address |
| 455 | `0x40a82a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 456 | `0x40a82a` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x40a82a` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x40a835` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 459 | `0x40a838` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x40a838` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x40a838` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x40a83e` | **PTRADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000210, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x40a83e` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x40a83e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x40a844` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 466 | `0x40a847` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x40a847` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 468 | `0x40a847` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x40a847` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x40a847` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x40a847` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x40a847` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x40a847` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x40a847` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x40a847` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x40a847` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x40a847` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x40a847` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x40a847` | **COPY** | `(unique, 0x100002e0, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 480 | `0x40a847` | **COPY** | `(unique, 0x100002e8, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x40a84a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x40a84a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x40a84a` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x40a850` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 485 | `0x40a850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x40a853` | **CBRANCH** | `` | `(ram, 0x40a8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x40a859` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 488 | `0x40a859` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x40a859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 490 | `0x40a859` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x40a860` | **CBRANCH** | `` | `(ram, 0x40a8c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x40a862` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x40a862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x40a866` | **CBRANCH** | `` | `(ram, 0x40a8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x40a876` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000358, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 496 | `0x40a876` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x40a87d` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 498 | `0x40a87d` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 499 | `0x40a87f` | **INT_ADD** | `(unique, 0x1000018e, 2)` | `(unique, 0x100001be, 2), (unique, 0x100001c0, 2)` | Integer addition |
| 500 | `0x40a87f` | **INT_SDIV** | `(unique, 0x100001a8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 501 | `0x40a887` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x1000018e, 2), (unique, 0x10000194, 2)` | Integer subtraction |
| | | | | | |
| 502 | `0x40a88b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 503 | `0x40a88e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 504 | `0x40a88e` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x40a88e` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x40a88e` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x40a88e` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x40a88e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x40a88e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x40a88e` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x40a88e` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x40a88e` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x40a88e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x40a893` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x1000035c, 4), (unique, 0x100002e8, 4)` | Integer subtraction |
| 515 | `0x40a893` | **CAST** | `(unique, 0x1000035c, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x40a89e` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 517 | `0x40a89e` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 518 | `0x40a8a0` | **INT_ADD** | `(unique, 0x10000119, 2)` | `(unique, 0x100001b8, 2), (unique, 0x100001ba, 2)` | Integer addition |
| 519 | `0x40a8a0` | **INT_SDIV** | `(unique, 0x100001b0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 520 | `0x40a8a8` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000119, 2), (unique, 0x1000018a, 2)` | Integer subtraction |
| | | | | | |
| 521 | `0x40a8aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x40a8aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000360, 4), (register, 0x...` | Store value to memory address |
| 523 | `0x40a8aa` | **SUBPIECE** | `(unique, 0x1000018a, 2)` | `(unique, 0x100002ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 524 | `0x40a8aa` | **SUBPIECE** | `(unique, 0x100001b8, 2)` | `(unique, 0x100001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 525 | `0x40a8aa` | **SUBPIECE** | `(unique, 0x100001ba, 2)` | `(unique, 0x100002b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 526 | `0x40a8aa` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x40a8aa` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x40a8aa` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x40a8aa` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x40a8aa` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x40a8aa` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x40a8aa` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x40a8aa` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x40a8aa` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x40a8aa` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x40a8aa` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0x40a8aa` | **INT_SRIGHT** | `(unique, 0x100002ac, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 538 | `0x40a8aa` | **INT_SRIGHT** | `(unique, 0x100002b4, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 539 | `0x40a8aa` | **CAST** | `(unique, 0x10000360, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x40a8ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4), (register, 0x...` | Store value to memory address |
| 541 | `0x40a8ae` | **SUBPIECE** | `(unique, 0x10000194, 2)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 542 | `0x40a8ae` | **SUBPIECE** | `(unique, 0x100001be, 2)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 543 | `0x40a8ae` | **SUBPIECE** | `(unique, 0x100001c0, 2)` | `(unique, 0x100002c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 544 | `0x40a8ae` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x40a8ae` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x40a8ae` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x40a8ae` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x40a8ae` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x40a8ae` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x40a8ae` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x40a8ae` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x40a8ae` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x40a8ae` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x40a8ae` | **INT_SRIGHT** | `(unique, 0x100002b8, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 555 | `0x40a8ae` | **INT_SRIGHT** | `(unique, 0x100002c0, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 556 | `0x40a8b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 557 | `0x40a8b1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 558 | `0x40a8c1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 559 | `0x40a8c1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 560 | `0x40a8c1` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 561 | `0x40a8c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 562 | `0x40a8c1` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x40a8c1` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x40a8c1` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x40a8c1` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x40a8c1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x40a8c1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x40a8c1` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x40a8c1` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x40a8c1` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x40a8c1` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x40a8c1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x40a8c6` | **BRANCH** | `` | `(ram, 0x40a8d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 574 | `0x40a8c8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 575 | `0x40a8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x40a8cb` | **CBRANCH** | `` | `(ram, 0x40a8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x40a8ce` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 578 | `0x40a8ce` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x40a8ce` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x40a8ce` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40a8ce` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40a8ce` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40a8ce` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40a8ce` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x40a8ce` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x40a8ce` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x40a8ce` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x40a8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 589 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4), (ram, 0x8e4c00, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (ram, 0x9654cc, 4), (ram, 0x9654cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (ram, 0x9654d0, 4), (ram, 0x9654d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x40a8d6` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 599 | `0x40a8d8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 600 | `0x40a8db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 601 | `0x40a8dd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 602 | `0x40a8dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000268, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 603 | `0x40a8dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000368, 4)` | Load value from memory address |
| 604 | `0x40a8dd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 605 | `0x40a8dd` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x40a8dd` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x40a8e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 608 | `0x40a8e5` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x40a8e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000254, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x40a8ec` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 611 | `0x40a8ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x40a8ec` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 613 | `0x40a8ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x40a8f0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 615 | `0x40a8f9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 616 | `0x40a8fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x40a8fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x40a8fc` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 619 | `0x40a902` | **PTRADD** | `(unique, 0x10000370, 4)` | `(unique, 0x10000214, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 620 | `0x40a902` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x40a902` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x40a908` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 623 | `0x40a90b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 624 | `0x40a90b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 625 | `0x40a90b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x40a90b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x40a90b` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x40a90b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x40a90b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x40a90b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x40a90b` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x40a90b` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x40a90b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x40a90b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x40a90b` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x40a90b` | **COPY** | `(unique, 0x100002e4, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 637 | `0x40a90b` | **COPY** | `(unique, 0x100002ec, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x40a90e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 639 | `0x40a90e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 640 | `0x40a90e` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x40a914` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 642 | `0x40a914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x40a917` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 644 | `0x40a917` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x40a91d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 646 | `0x40a91d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 647 | `0x40a91d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 648 | `0x40a91d` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x40a924` | **CBRANCH** | `` | `(ram, 0x40a990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x40a926` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 651 | `0x40a926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x40a92a` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 653 | `0x40a92a` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x40a93e` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000374, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 655 | `0x40a93e` | **CAST** | `(unique, 0x10000374, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x40a945` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 657 | `0x40a945` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 658 | `0x40a947` | **INT_ADD** | `(unique, 0x1000019e, 2)` | `(unique, 0x100001da, 2), (unique, 0x100001dc, 2)` | Integer addition |
| 659 | `0x40a947` | **INT_SDIV** | `(unique, 0x100001c4, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 660 | `0x40a94f` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a4, 2)` | Integer subtraction |
| | | | | | |
| 661 | `0x40a953` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 662 | `0x40a956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 663 | `0x40a956` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x40a956` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x40a956` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x40a956` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x40a956` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x40a956` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x40a956` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x40a956` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x40a956` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x40a956` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x40a95b` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000378, 4), (unique, 0x100002ec, 4)` | Integer subtraction |
| 674 | `0x40a95b` | **CAST** | `(unique, 0x10000378, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x40a966` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 676 | `0x40a966` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 677 | `0x40a968` | **INT_ADD** | `(unique, 0x10000140, 2)` | `(unique, 0x100001d4, 2), (unique, 0x100001d6, 2)` | Integer addition |
| 678 | `0x40a968` | **INT_SDIV** | `(unique, 0x100001cc, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 679 | `0x40a970` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000140, 2), (unique, 0x1000019a, 2)` | Integer subtraction |
| | | | | | |
| 680 | `0x40a972` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x40a972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037c, 4), (register, 0x...` | Store value to memory address |
| 682 | `0x40a972` | **SUBPIECE** | `(unique, 0x1000019a, 2)` | `(unique, 0x100002c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 683 | `0x40a972` | **SUBPIECE** | `(unique, 0x100001d4, 2)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 684 | `0x40a972` | **SUBPIECE** | `(unique, 0x100001d6, 2)` | `(unique, 0x100002cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 685 | `0x40a972` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x40a972` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x40a972` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x40a972` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x40a972` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x40a972` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x40a972` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x40a972` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x40a972` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x40a972` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x40a972` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 696 | `0x40a972` | **INT_SRIGHT** | `(unique, 0x100002c4, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 697 | `0x40a972` | **INT_SRIGHT** | `(unique, 0x100002cc, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 698 | `0x40a972` | **CAST** | `(unique, 0x1000037c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x40a976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e4, 4), (register, 0x...` | Store value to memory address |
| 700 | `0x40a976` | **SUBPIECE** | `(unique, 0x100001a4, 2)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 701 | `0x40a976` | **SUBPIECE** | `(unique, 0x100001da, 2)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 702 | `0x40a976` | **SUBPIECE** | `(unique, 0x100001dc, 2)` | `(unique, 0x100002d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 703 | `0x40a976` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x40a976` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x40a976` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x40a976` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x40a976` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x40a976` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x40a976` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x40a976` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x40a976` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x40a976` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x40a976` | **INT_SRIGHT** | `(unique, 0x100002d0, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 714 | `0x40a976` | **INT_SRIGHT** | `(unique, 0x100002d8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 715 | `0x40a979` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 716 | `0x40a979` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 717 | `0x40a989` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 718 | `0x40a989` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 719 | `0x40a989` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 720 | `0x40a989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 721 | `0x40a989` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x40a989` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x40a989` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x40a989` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x40a989` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x40a989` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x40a989` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x40a989` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x40a989` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x40a989` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x40a989` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x40a98e` | **BRANCH** | `` | `(ram, 0x40a9cc, 1)` | Unconditional jump to target address |
| 733 | `0x40a98e` | **COPY** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x40a990` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 735 | `0x40a990` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 736 | `0x40a993` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 737 | `0x40a993` | **COPY** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x40a996` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 739 | `0x40a996` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x40a996` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x40a996` | **INDIRECT** | `(ram, 0x8e4c00, 4)` | `(ram, 0x8e4c00, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x40a996` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x40a996` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x40a996` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x40a996` | **INDIRECT** | `(ram, 0x9654cc, 4)` | `(ram, 0x9654cc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x40a996` | **INDIRECT** | `(ram, 0x9654d0, 4)` | `(ram, 0x9654d0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x40a996` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x40a996` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 749 | `0x40a99e` | **BRANCH** | `` | `(ram, 0x40a9cc, 1)` | Unconditional jump to target address |
| 750 | `0x40a99e` | **COPY** | `(unique, 0x10000308, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x40a9a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x40a9a2` | **CBRANCH** | `` | `(ram, 0x40a9a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x40a9a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x40a9a6` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x40a9a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 756 | `0x40a9aa` | **CBRANCH** | `` | `(ram, 0x40a9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)