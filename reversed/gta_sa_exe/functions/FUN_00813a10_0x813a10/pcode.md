_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00813a10`

> **Function:** `FUN_00813a10` | **Entry:** `0x813a10` | **Total ops:** 3046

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
| `FUN_007fde70` | `0x7fde70` | — | [method.md](../FUN_007fde70_0x7fde70/method.md) | No |
| `FUN_004cd250` | `0x4cd250` | — | [method.md](../FUN_004cd250_0x4cd250/method.md) | No |
| `FUN_004c9ea0` | `0x4c9ea0` | — | [method.md](../FUN_004c9ea0_0x4c9ea0/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |
| `FUN_00814270` | `0x814270` | — | [method.md](../FUN_00814270_0x814270/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_007fe190` | `0x7fe190` | — | [method.md](../FUN_007fe190_0x7fe190/method.md) | No |
| `FUN_007fe0a0` | `0x7fe0a0` | — | [method.md](../FUN_007fe0a0_0x7fe0a0/method.md) | No |
| `FUN_007fdc30` | `0x7fdc30` | — | [method.md](../FUN_007fdc30_0x7fdc30/method.md) | No |
| `FUN_007fdc80` | `0x7fdc80` | — | [method.md](../FUN_007fdc80_0x7fdc80/method.md) | No |
| `FUN_007fc320` | `0x7fc320` | — | [method.md](../FUN_007fc320_0x7fc320/method.md) | No |
| `FUN_00812ac0` | `0x812ac0` | — | [method.md](../FUN_00812ac0_0x812ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float | float | — |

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
| 0 | `0x813a10` | **COPY** | `(unique, 0x100008d7, 4)` | `(unique, 0x1000090f, 4)` | Direct copy/assignment of a value |
| 1 | `0x813a10` | **COPY** | `(unique, 0x100008db, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 2 | `0x813a10` | **CAST** | `(unique, 0x1000090f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x813a28` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x10000913, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x813a28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x813a28` | **CAST** | `(unique, 0x10000913, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x813a28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x813a2b` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x813a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x813a2b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x813a2e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x813a2e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer multiplication |
| 12 | `0x813a2e` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x813a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x813a2e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x813a32` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x813a38` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer multiplication |
| 17 | `0x813a38` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x813a38` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x813a43` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000240, 4)` | P-code operation |
| 20 | `0x813a43` | **ROUND** | `(unique, 0x10000240, 4)` | `(unique, 0x10000234, 4)` | P-code operation |
| | | | | | |
| 21 | `0x813a4b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 22 | `0x813a4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x813a51` | **CBRANCH** | `` | `(ram, 0x81424c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x813a5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x813a5f` | **CBRANCH** | `` | `(ram, 0x81424c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x813a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 27 | `0x813a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x813a67` | **CBRANCH** | `` | `(ram, 0x81424c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x813a6d` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(unique, 0x10000927, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x813a6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x813a6d` | **CAST** | `(unique, 0x10000927, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x813a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x813a70` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x813a74` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x813a7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2448, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x813a80` | **CBRANCH** | `` | `(ram, 0x813a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x813a8c` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x100008d7, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x813a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x813a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x813a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x813a93` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 42 | `0x813a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x813a93` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 44 | `0x813a93` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(unique, 0x100008f7, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x813a93` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x813a93` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x813a93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x813a93` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x813a93` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x813a93` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x813a93` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x813a93` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x813a93` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x813a93` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x813a93` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x813a93` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x813a93` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x813a93` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x813a93` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x813a93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x813a93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x813a93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x813a93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x813a93` | **COPY** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 65 | `0x813a93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x813a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008db, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x813a99` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x813a99` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x813a99` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x813a99` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x813a99` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x813a99` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x813a99` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x813a99` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x813a99` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x813a99` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x813a99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x813a99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x813a99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x813a99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x813a99` | **COPY** | `(unique, 0x100008df, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x813a9b` | **CBRANCH** | `` | `(ram, 0x813fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x813a9b` | **COPY** | `(unique, 0x100008f3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x813aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000886, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x813aa9` | **INT_AND** | `(unique, 0x10000886, 4)` | `(stack, 0xc, 4), (const, 0x84, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x813aab` | **CBRANCH** | `` | `(ram, 0x813b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x813ab1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x813ab3` | **CBRANCH** | `` | `(ram, 0x813b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x813ab8` | **CALL** | `` | `(ram, 0x7fde70, 8), (stack, 0x14, 4), (const, 0x0, 4)` | Direct function call |
| 96 | `0x813ab8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x813ab8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x813ab8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x813ab8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x813ab8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x813ab8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x813ab8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x813ab8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x813ab8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x813ab8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x813ab8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x813ab8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x813ab8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x813ab8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x813ab8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x813ab8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x813ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x813ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x813ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x813ab8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x813abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008df, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x813ac4` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x813acc` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 119 | `0x813acc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x813acc` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 121 | `0x813acc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x813acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x813acf` | **CBRANCH** | `` | `(ram, 0x813ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x813ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x813ad7` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 126 | `0x813ad7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x813ad7` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 128 | `0x813ad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x813ad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x813ada` | **CBRANCH** | `` | `(ram, 0x813ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x813adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008df, 4), (stack, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x813ade` | **CBRANCH** | `` | `(ram, 0x813ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x813ae1` | **CALL** | `` | `(ram, 0x4cd250, 8), (unique, 0x17200, 4)` | Direct function call |
| 134 | `0x813ae1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x813ae1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x813ae1` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x813ae1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x813ae1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x813ae1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x813ae1` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x813ae1` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x813ae1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x813ae1` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x813ae1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x813ae1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x813ae1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x813ae1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x813ae1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x813ae1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x813ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x813ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x813ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x813ae1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x813ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x813ae9` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x813ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x813ae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x813aec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x813aee` | **CBRANCH** | `` | `(ram, 0x813b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x813af0` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(unique, 0x100008d7, 4), (const, 0xc, 4)` | Integer addition |
| 179 | `0x813af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x813af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x813af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x813af5` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x813af7` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(unique, 0x100008d7, 4), (const, 0x8, 4)` | Integer addition |
| 184 | `0x813af7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x813af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x813afa` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 187 | `0x813afa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x813afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 189 | `0x813afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x813afe` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x813b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x813b06` | **CBRANCH** | `` | `(ram, 0x813b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x813b09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9ea0, 8), (unique, 0x100008df, 4)` | Direct function call |
| 194 | `0x813b09` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x813b09` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x813b09` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x813b09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x813b09` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x813b09` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x813b09` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x813b09` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x813b09` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x813b09` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x813b09` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x813b09` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x813b09` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x813b09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x813b09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x813b09` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x813b09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x813b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x813b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x813b09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x813b11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x813b13` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x813b15` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x813b15` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x813b15` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x813b15` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x813b15` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x813b15` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x813b15` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x813b15` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x813b15` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x813b15` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x813b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x813b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x813b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x813b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x813b1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9ea0, 8), (stack, 0x18, 4)` | Direct function call |
| 237 | `0x813b1a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x813b1a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x813b1a` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x813b1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x813b1a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x813b1a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x813b1a` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x813b1a` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x813b1a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x813b1a` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x813b1a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x813b1a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x813b1a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x813b1a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x813b1a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x813b1a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x813b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x813b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x813b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x813b1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x813b22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x813b24` | **CBRANCH** | `` | `(ram, 0x813b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x813b2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x813b2d` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x813b38` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 262 | `0x813b38` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x813b38` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x813b38` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x813b38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x813b38` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x813b38` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x813b38` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x813b38` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x813b38` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x813b38` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x813b38` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x813b38` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x813b38` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x813b38` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x813b38` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x813b38` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x813b38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x813b38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x813b38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x813b38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x813b40` | **BRANCH** | `` | `(ram, 0x813ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x813b47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abb0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x813b49` | **CBRANCH** | `` | `(ram, 0x813b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x813b4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x813b51` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x813b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x813b59` | **CBRANCH** | `` | `(ram, 0x813b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x813b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x813b62` | **CBRANCH** | `` | `(ram, 0x813b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x813b69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e29c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x813b6b` | **CBRANCH** | `` | `(ram, 0x813b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x813b6d` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x813b75` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x813b75` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x813b75` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x813b75` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x813b75` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x813b75` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x813b75` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x813b75` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x813b75` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x813b75` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x813b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x813b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x813b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x813b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x813b7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e244c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x813b7c` | **CBRANCH** | `` | `(ram, 0x813b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x813b83` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x813b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x813b92` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 319 | `0x813b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x813b92` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 321 | `0x813b92` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x813b92` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x813b92` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x813b92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x813b92` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x813b92` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x813b92` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x813b92` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x813b92` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x813b92` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x813b92` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x813b92` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x813b92` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x813b92` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x813b92` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x813b92` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x813b92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x813b92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x813b92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x813b92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x813b92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x813b98` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x813b98` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x813b98` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x813b98` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x813b98` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x813b98` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x813b98` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x813b98` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x813b98` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x813b98` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x813b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x813b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x813b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x813b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x813b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x813b9e` | **CBRANCH** | `` | `(ram, 0x813be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x813ba6` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 365 | `0x813ba6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x813ba6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x813ba6` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x813ba6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x813ba6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x813ba6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x813ba6` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x813ba6` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x813ba6` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x813ba6` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x813ba6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x813ba6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x813ba6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x813ba6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x813ba6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x813ba6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x813ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x813ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x813ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x813ba6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x813bb2` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 386 | `0x813bb2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x813bb2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x813bb2` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x813bb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x813bb2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x813bb2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x813bb2` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x813bb2` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x813bb2` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x813bb2` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x813bb2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x813bb2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x813bb2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x813bb2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x813bb2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x813bb2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x813bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x813bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x813bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x813bb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x813bbb` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 407 | `0x813bbb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x813bbb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x813bbb` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x813bbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x813bbb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x813bbb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x813bbb` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x813bbb` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x813bbb` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x813bbb` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x813bbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x813bbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x813bbb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x813bbb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x813bbb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x813bbb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x813bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x813bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x813bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x813bbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x813bc5` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 428 | `0x813bc5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x813bc5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x813bc5` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x813bc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x813bc5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x813bc5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x813bc5` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x813bc5` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x813bc5` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x813bc5` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x813bc5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x813bc5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x813bc5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x813bc5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x813bc5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x813bc5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x813bc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x813bc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x813bc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x813bc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x813bcf` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 449 | `0x813bcf` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x813bcf` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x813bcf` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x813bcf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x813bcf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x813bcf` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x813bcf` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x813bcf` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x813bcf` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x813bcf` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x813bcf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x813bcf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x813bcf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x813bcf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x813bcf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x813bcf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x813bcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x813bcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x813bcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x813bcf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x813bd8` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 470 | `0x813bd8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x813bd8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x813bd8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x813bd8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x813bd8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x813bd8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x813bd8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x813bd8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x813bd8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x813bd8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x813bd8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x813bd8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x813bd8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x813bd8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x813bd8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x813bd8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x813bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x813bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x813bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x813bd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x813be0` | **BRANCH** | `` | `(ram, 0x813c13, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x813be8` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 492 | `0x813be8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x813be8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x813be8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x813be8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x813be8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x813be8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x813be8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x813be8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x813be8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x813be8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x813be8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x813be8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x813be8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x813be8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x813be8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x813be8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x813be8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x813be8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x813be8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x813be8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x813bf3` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 513 | `0x813bf3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x813bf3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x813bf3` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x813bf3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x813bf3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x813bf3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x813bf3` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x813bf3` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x813bf3` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x813bf3` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x813bf3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x813bf3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x813bf3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x813bf3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x813bf3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x813bf3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x813bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x813bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x813bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x813bf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x813bfe` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 534 | `0x813bfe` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x813bfe` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x813bfe` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x813bfe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x813bfe` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x813bfe` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x813bfe` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x813bfe` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x813bfe` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x813bfe` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x813bfe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x813bfe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x813bfe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x813bfe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x813bfe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x813bfe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x813bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x813bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x813bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x813bfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x813c09` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 555 | `0x813c09` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x813c09` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x813c09` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x813c09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x813c09` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x813c09` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x813c09` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x813c09` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x813c09` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x813c09` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x813c09` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x813c09` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x813c09` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x813c09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x813c09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x813c09` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x813c09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x813c09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x813c09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x813c09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x813c13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 576 | `0x813c13` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x813c13` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x813c13` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x813c13` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x813c13` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x813c13` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x813c13` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x813c13` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x813c13` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x813c13` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x813c13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x813c13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x813c13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x813c13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x813c13` | **COPY** | `(unique, 0x100008cb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x813c17` | **CBRANCH** | `` | `(ram, 0x813e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x813c21` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 599 | `0x813c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x813c21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x813c24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x813c26` | **CBRANCH** | `` | `(ram, 0x813c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x813c28` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 604 | `0x813c28` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x813c28` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x813c28` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x813c28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x813c28` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x813c28` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x813c28` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x813c28` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x813c28` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x813c28` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x813c28` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x813c28` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x813c28` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x813c28` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x813c28` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x813c28` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x813c28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x813c28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x813c28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x813c28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x813c2d` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 625 | `0x813c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x813c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x813c36` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 628 | `0x813c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x813c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x813c3a` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 631 | `0x813c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x813c3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x813c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x813c40` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 635 | `0x813c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x813c40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x813c46` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(unique, 0x100008cb, 4), (const, 0xc, 4)` | Integer addition |
| 638 | `0x813c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x813c46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x813c4b` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 641 | `0x813c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 642 | `0x813c4b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 643 | `0x813c4b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x813c4b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x813c4b` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x813c4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x813c4b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x813c4b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x813c4b` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x813c4b` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x813c4b` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x813c4b` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x813c4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x813c4b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x813c4b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x813c4b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x813c4b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x813c4b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x813c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x813c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x813c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x813c4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x813c4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x813c51` | **BRANCH** | `` | `(ram, 0x814003, 1)` | Unconditional jump to target address |
| 665 | `0x813c51` | **COPY** | `(unique, 0x100008eb, 4)` | `(unique, 0x100008cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x813c56` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 667 | `0x813c56` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x813c56` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x813c56` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x813c56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x813c56` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x813c56` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x813c56` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x813c56` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x813c56` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x813c56` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x813c56` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x813c56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x813c56` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x813c56` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x813c56` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x813c56` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x813c56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x813c56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x813c56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x813c56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x813c5b` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 688 | `0x813c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 689 | `0x813c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x813c64` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 691 | `0x813c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x813c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x813c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 694 | `0x813c6a` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(unique, 0x100008cb, 4), (const, 0xc, 4)` | Integer addition |
| 695 | `0x813c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x813c6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x813c6f` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 698 | `0x813c6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x813c6f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 700 | `0x813c6f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x813c6f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x813c6f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x813c6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x813c6f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x813c6f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x813c6f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x813c6f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x813c6f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x813c6f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x813c6f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x813c6f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x813c6f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x813c6f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x813c6f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x813c6f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x813c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x813c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x813c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x813c6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x813c6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x813c75` | **BRANCH** | `` | `(ram, 0x814003, 1)` | Unconditional jump to target address |
| 722 | `0x813c75` | **COPY** | `(unique, 0x100008ef, 4)` | `(unique, 0x100008cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 723 | `0x813c7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x813c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x813c82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x813c96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 727 | `0x813c9e` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 728 | `0x813c9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x813c9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 730 | `0x813c9e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x813c9e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x813c9e` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x813c9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x813c9e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x813c9e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x813c9e` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x813c9e` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x813c9e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x813c9e` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x813c9e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x813c9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x813c9e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x813c9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x813c9e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x813c9e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x813c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x813c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000903, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x813c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000907, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x813c9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000090b, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x813c9e` | **COPY** | `(unique, 0x10000903, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 751 | `0x813c9e` | **COPY** | `(unique, 0x10000907, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 752 | `0x813c9e` | **COPY** | `(unique, 0x1000090b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 753 | `0x813c9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x813ca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 755 | `0x813caa` | **CBRANCH** | `` | `(ram, 0x813d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x813cb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 757 | `0x813cbb` | **CALL** | `` | `(ram, 0x814270, 8), (stack, 0x8, 4), (const, 0x1, 4), (un...` | Direct function call |
| 758 | `0x813cbb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x813cbb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x813cbb` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x813cbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x813cbb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x813cbb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x813cbb` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x813cbb` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x813cbb` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x813cbb` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x813cbb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x813cbb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x813cbb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x813cbb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x813cbb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x813cbb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x813cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x813cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x813cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x813cbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x813cce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e244c, 4), (ram, 0xc9ab98, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 779 | `0x813cd0` | **CBRANCH** | `` | `(ram, 0x813ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x813cd8` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x813cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 782 | `0x813ce1` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 783 | `0x813ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 784 | `0x813ce1` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (ram, 0xc9ab98, 4)` | Indirect (virtual/computed) function call |
| 785 | `0x813ce1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x813ce1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x813ce1` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x813ce1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x813ce1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x813ce1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x813ce1` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x813ce1` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x813ce1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x813ce1` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x813ce1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x813ce1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x813ce1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x813ce1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x813ce1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x813ce1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x813ce1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x813ce1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x813ce1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x813ce1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x813ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x813ce7` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x813ce7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)