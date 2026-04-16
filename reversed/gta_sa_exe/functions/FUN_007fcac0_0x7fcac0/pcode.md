_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007fcac0`

> **Function:** `FUN_007fcac0` | **Entry:** `0x7fcac0` | **Total ops:** 6276

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fc3c0` | `0x7fc3c0` | — | [method.md](../FUN_007fc3c0_0x7fc3c0/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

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
| 0 | `0x7fcac7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fcace` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc98e88, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fcace` | **COPY** | `(unique, 0x1000044f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fcad3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7fcad3` | **CBRANCH** | `` | `(ram, 0x7fcad5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7fcad3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x7fcad3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 7 | `0x7fcad3` | **BRANCH** | `` | `(ram, 0x7fcad3, 1)` | Unconditional jump to target address |
| 8 | `0x7fcad3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7fcad3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000453, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7fcad3` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7fcad3` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7fcad3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7fcad3` | **COPY** | `(unique, 0x10000453, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7fcad7` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc991d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x7fcadc` | **COPY** | `(ram, 0xc98f10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7fcae2` | **COPY** | `(ram, 0xc990b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7fcae8` | **COPY** | `(ram, 0xc98f70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7fcaee` | **COPY** | `(ram, 0xc98f74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7fcaf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7fcaf6` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x10000503, 4), (register, 0x0, 4)` | Integer addition |
| 113 | `0x7fcaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x7fcaf6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7fcaf6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7fcaf6` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7fcaf6` | **PTRSUB** | `(unique, 0x100003b3, 4)` | `(const, 0x0, 4), (const, 0xc98e88, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x7fcaf6` | **CAST** | `(unique, 0x10000503, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| 169 | `0x7fcaf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7fcafc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7fcafc` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x7fcafe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7fcafe` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7fcafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7fcb01` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 276 | `0x7fcb04` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7fcb07` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x348, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 278 | `0x7fcb0c` | **CBRANCH** | `` | `(ram, 0x7fcaf6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x7fcb0e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x7fcb15` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc99860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x7fcb1a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7fcb1a` | **COPY** | `(unique, 0x10000447, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x7fcb1c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x7fcb1c` | **CBRANCH** | `` | `(ram, 0x7fcb1e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 285 | `0x7fcb1c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 286 | `0x7fcb1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 287 | `0x7fcb1c` | **BRANCH** | `` | `(ram, 0x7fcb1c, 1)` | Unconditional jump to target address |
| 288 | `0x7fcb1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7fcb1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000447, 4), (unique, 0x1000044b, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7fcb1c` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7fcb1c` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7fcb1c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7fcb1c` | **COPY** | `(unique, 0x1000044b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x7fcb1e` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x7fcb24` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc980fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x7fcb29` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x7fcb2e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 398 | `0x7fcb2e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7fcb2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7fcb2e` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x7fcb33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 453 | `0x7fcb33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7fcb33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7fcb33` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7fcb33` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7fcb33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x7fcb36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 561 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7fcb36` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x7fcb38` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x7fcb3b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 615 | `0x7fcb3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 616 | `0x7fcb3c` | **CBRANCH** | `` | `(ram, 0x7fcb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x7fcb3e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 618 | `0x7fcb3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 619 | `0x7fcb3f` | **CBRANCH** | `` | `(ram, 0x7fcb2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x7fcb41` | **COPY** | `(register, 0x4, 4)` | `(const, 0x70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7fcb48` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc98938, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 622 | `0x7fcb4d` | **COPY** | `(unique, 0x1000043f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x7fcb52` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 624 | `0x7fcb52` | **CBRANCH** | `` | `(ram, 0x7fcb54, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 625 | `0x7fcb52` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 626 | `0x7fcb52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 627 | `0x7fcb52` | **BRANCH** | `` | `(ram, 0x7fcb52, 1)` | Unconditional jump to target address |
| 628 | `0x7fcb52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7fcb52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000443, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7fcb52` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7fcb52` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7fcb52` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 735 | `0x7fcb52` | **COPY** | `(unique, 0x10000443, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x7fcb54` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x7fcb5b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc98af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 738 | `0x7fcb60` | **COPY** | `(ram, 0xc9a5fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x7fcb60` | **COPY** | `(unique, 0x10000437, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x7fcb65` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 741 | `0x7fcb65` | **CBRANCH** | `` | `(ram, 0x7fcb67, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 742 | `0x7fcb65` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 743 | `0x7fcb65` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 744 | `0x7fcb65` | **BRANCH** | `` | `(ram, 0x7fcb65, 1)` | Unconditional jump to target address |
| 745 | `0x7fcb65` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7fcb65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000437, 4), (unique, 0x1000043b, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc98f10, 4)` | `(ram, 0xc98f10, 4), (ram, 0xc98f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc98f70, 4)` | `(ram, 0xc98f70, 4), (ram, 0xc98f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc98f74, 4)` | `(ram, 0xc98f74, 4), (ram, 0xc98f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc990b4, 4)` | `(ram, 0xc990b4, 4), (ram, 0xc990b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99208, 4)` | `(ram, 0xc99208, 4), (ram, 0xc99208, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9920c, 4)` | `(ram, 0xc9920c, 4), (ram, 0xc9920c, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99218, 4)` | `(ram, 0xc99218, 4), (ram, 0xc99218, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9921c, 4)` | `(ram, 0xc9921c, 4), (ram, 0xc9921c, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99240, 4)` | `(ram, 0xc99240, 4), (ram, 0xc99240, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99244, 4)` | `(ram, 0xc99244, 4), (ram, 0xc99244, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99288, 4)` | `(ram, 0xc99288, 4), (ram, 0xc99288, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9928c, 4)` | `(ram, 0xc9928c, 4), (ram, 0xc9928c, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99378, 4)` | `(ram, 0xc99378, 4), (ram, 0xc99378, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9937c, 4)` | `(ram, 0xc9937c, 4), (ram, 0xc9937c, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99380, 4)` | `(ram, 0xc99380, 4), (ram, 0xc99380, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99384, 4)` | `(ram, 0xc99384, 4), (ram, 0xc99384, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99388, 4)` | `(ram, 0xc99388, 4), (ram, 0xc99388, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9938c, 4)` | `(ram, 0xc9938c, 4), (ram, 0xc9938c, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99390, 4)` | `(ram, 0xc99390, 4), (ram, 0xc99390, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99394, 4)` | `(ram, 0xc99394, 4), (ram, 0xc99394, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99398, 4)` | `(ram, 0xc99398, 4), (ram, 0xc99398, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9939c, 4)` | `(ram, 0xc9939c, 4), (ram, 0xc9939c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x7fcb65` | **INDIRECT** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7fcb65` | **MULTIEQUAL** | `(ram, 0xc9bf40, 4)` | `(ram, 0xc9bf40, 4), (ram, 0xc9bf40, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x7fcb65` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 854 | `0x7fcb65` | **COPY** | `(unique, 0x1000043b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x7fcb67` | **COPY** | `(ram, 0xc9a600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 856 | `0x7fcb6c` | **COPY** | `(ram, 0xc9a5d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 857 | `0x7fcb71` | **COPY** | `(ram, 0xc9a5dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 858 | `0x7fcb76` | **COPY** | `(ram, 0xc9a5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 859 | `0x7fcb80` | **COPY** | `(ram, 0xc9a5f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x7fcb86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 861 | `0x7fcb88` | **COPY** | `(ram, 0xc9a5f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x7fcb8e` | **COPY** | `(ram, 0xc9a5f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x7fcb94` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x7fcb9a` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x7fcba0` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x7fcbaa` | **COPY** | `(ram, 0xc9a500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x7fcbb0` | **CBRANCH** | `` | `(ram, 0x7fcbd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x7fcbb7` | **COPY** | `(ram, 0xc992b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x7fcbbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 870 | `0x7fcbbf` | **CBRANCH** | `` | `(ram, 0x7fcbd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x7fcbc1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x7fcbc3` | **COPY** | `(ram, 0xc992b4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 873 | `0x7fcbc9` | **COPY** | `(ram, 0xc98b40, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x7fcbd3` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x7fcbd9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x7fcbd9` | **MULTIEQUAL** | `(ram, 0xc98b40, 4)` | `(ram, 0xc98b40, 4), (ram, 0xc98b40, 4), (ram, 0xc98b40, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x7fcbd9` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x7fcbd9` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x7fcbd9` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 880 | `0x7fcbde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 881 | `0x7fcbde` | **INT_AND** | `(unique, 0x100000ef, 4)` | `(ram, 0xc9bf24, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 882 | `0x7fcbe1` | **CBRANCH** | `` | `(ram, 0x7fcc2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 883 | `0x7fcbe3` | **INT_AND** | `(unique, 0xad800, 4)` | `(ram, 0xc9bf24, 4), (const, 0x100000, 4)` | Bitwise AND |
| 884 | `0x7fcbe3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 885 | `0x7fcbe8` | **CBRANCH** | `` | `(ram, 0x7fcc2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x7fcbf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992e8, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 887 | `0x7fcbf7` | **CBRANCH** | `` | `(ram, 0x7fcc1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 888 | `0x7fcbf7` | **COPY** | `(unique, 0x100004d3, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_2.md)