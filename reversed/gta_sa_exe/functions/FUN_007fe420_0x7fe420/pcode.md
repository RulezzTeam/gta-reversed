_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007fe420`

> **Function:** `FUN_007fe420` | **Entry:** `0x7fe420` | **Total ops:** 3493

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
| `FUN_007fdb80` | `0x7fdb80` | — | [method.md](../FUN_007fdb80_0x7fdb80/method.md) | No |
| `FUN_007fdcd0` | `0x7fdcd0` | — | [method.md](../FUN_007fdcd0_0x7fdcd0/method.md) | No |
| `FUN_007fea70` | `0x7fea70` | — | [method.md](../FUN_007fea70_0x7fea70/method.md) | No |
| `FUN_007feb70` | `0x7feb70` | — | [method.md](../FUN_007feb70_0x7feb70/method.md) | No |
| `FUN_007fec70` | `0x7fec70` | — | [method.md](../FUN_007fec70_0x7fec70/method.md) | No |
| `FUN_007fe0a0` | `0x7fe0a0` | — | [method.md](../FUN_007fe0a0_0x7fe0a0/method.md) | No |
| `FUN_007fecc0` | `0x7fecc0` | — | [method.md](../FUN_007fecc0_0x7fecc0/method.md) | No |
| `FUN_007fed00` | `0x7fed00` | — | [method.md](../FUN_007fed00_0x7fed00/method.md) | No |
| `FUN_007fe1a0` | `0x7fe1a0` | — | [method.md](../FUN_007fe1a0_0x7fe1a0/method.md) | No |
| `FUN_007fe1f0` | `0x7fe1f0` | — | [method.md](../FUN_007fe1f0_0x7fe1f0/method.md) | No |
| `FUN_007fe240` | `0x7fe240` | — | [method.md](../FUN_007fe240_0x7fe240/method.md) | No |
| `FUN_007fe290` | `0x7fe290` | — | [method.md](../FUN_007fe290_0x7fe290/method.md) | No |
| `FUN_007fe2e0` | `0x7fe2e0` | — | [method.md](../FUN_007fe2e0_0x7fe2e0/method.md) | No |
| `FUN_007fe330` | `0x7fe330` | — | [method.md](../FUN_007fe330_0x7fe330/method.md) | No |
| `FUN_007fe380` | `0x7fe380` | — | [method.md](../FUN_007fe380_0x7fe380/method.md) | No |
| `FUN_007fe3d0` | `0x7fe3d0` | — | [method.md](../FUN_007fe3d0_0x7fe3d0/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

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
| 0 | `0x7fe427` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fe434` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x7fe444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7fe44b` | **CBRANCH** | `` | `(ram, 0x7fe493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7fe44d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4f4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7fe44f` | **CBRANCH** | `` | `(ram, 0x7fe4c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7fe451` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bf24, 4), (const, 0x180, 4)` | Bitwise AND |
| 7 | `0x7fe451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7fe45b` | **CBRANCH** | `` | `(ram, 0x7fe4c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7fe462` | **COPY** | `(ram, 0xc992b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7fe468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7fe46a` | **CBRANCH** | `` | `(ram, 0x7fe488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7fe471` | **COPY** | `(ram, 0xc992b4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7fe477` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1c, 4)` | Store value to memory address |
| 14 | `0x7fe477` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fe477` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7fe477` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fe477` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7fe477` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fe477` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fe477` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000260, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7fe482` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x7fe488` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fe488` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x7fe48e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7fe492` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x7fe492` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 92 | `0x7fe492` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 93 | `0x7fe492` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 94 | `0x7fe492` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fe492` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fe492` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fe492` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 98 | `0x7fe492` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 99 | `0x7fe492` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 100 | `0x7fe492` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 101 | `0x7fe492` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 102 | `0x7fe492` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 103 | `0x7fe492` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 104 | `0x7fe492` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 105 | `0x7fe492` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fe492` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fe492` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 108 | `0x7fe492` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fe492` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fe492` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fe492` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fe492` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 113 | `0x7fe492` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 114 | `0x7fe492` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 115 | `0x7fe492` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 116 | `0x7fe492` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 117 | `0x7fe492` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fe492` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 119 | `0x7fe492` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 120 | `0x7fe492` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 121 | `0x7fe492` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 122 | `0x7fe492` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 123 | `0x7fe492` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 124 | `0x7fe492` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 125 | `0x7fe492` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 126 | `0x7fe492` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7fe492` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7fe493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4f4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x7fe495` | **CBRANCH** | `` | `(ram, 0x7fe4c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7fe49c` | **COPY** | `(ram, 0xc992b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7fe4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7fe4a4` | **CBRANCH** | `` | `(ram, 0x7fe4c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7fe4ab` | **COPY** | `(ram, 0xc992b4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7fe4b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1c, 4)` | Store value to memory address |
| 135 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7fe4b1` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7fe4b1` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x7fe4b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000264, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7fe4bc` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x7fe4c2` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7fe4c2` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x7fe4c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 211 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4), (ram, 0xc992f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4), (ram, 0xc992f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4), (ram, 0xc99300, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4), (ram, 0xc99630, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7fe4c8` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x7fe4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x7fe4cc` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 250 | `0x7fe4cc` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 251 | `0x7fe4cc` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 252 | `0x7fe4cc` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 253 | `0x7fe4cc` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 254 | `0x7fe4cc` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 255 | `0x7fe4cc` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 256 | `0x7fe4cc` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 257 | `0x7fe4cc` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 258 | `0x7fe4cc` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 259 | `0x7fe4cc` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 260 | `0x7fe4cc` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 261 | `0x7fe4cc` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 262 | `0x7fe4cc` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 263 | `0x7fe4cc` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 264 | `0x7fe4cc` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 265 | `0x7fe4cc` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 266 | `0x7fe4cc` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 267 | `0x7fe4cc` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 268 | `0x7fe4cc` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 269 | `0x7fe4cc` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 270 | `0x7fe4cc` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 271 | `0x7fe4cc` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 272 | `0x7fe4cc` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 273 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 274 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 275 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 276 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 277 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 278 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 279 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 280 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 281 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 283 | `0x7fe4cc` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 284 | `0x7fe4cc` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 285 | `0x7fe4cc` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7fe4d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x7fe4dd` | **CBRANCH** | `` | `(ram, 0x7fe510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x7fe4e4` | **COPY** | `(ram, 0xc992e0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7fe4ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x7fe4ec` | **CBRANCH** | `` | `(ram, 0x7fe50a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7fe4f3` | **COPY** | `(ram, 0xc992e4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x7fe4f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x22, 4)` | Store value to memory address |
| 293 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7fe4f9` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7fe4f9` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x7fe4f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025c, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x7fe504` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 331 | `0x7fe50a` | **COPY** | `(ram, 0xc9a500, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 332 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7fe50a` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x7fe510` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 369 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7fe510` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x7fe514` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x7fe514` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 408 | `0x7fe514` | **COPY** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4)` | Direct copy/assignment of a value |
| 409 | `0x7fe514` | **COPY** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4)` | Direct copy/assignment of a value |
| 410 | `0x7fe514` | **COPY** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4)` | Direct copy/assignment of a value |
| 411 | `0x7fe514` | **COPY** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4)` | Direct copy/assignment of a value |
| 412 | `0x7fe514` | **COPY** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4)` | Direct copy/assignment of a value |
| 413 | `0x7fe514` | **COPY** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4)` | Direct copy/assignment of a value |
| 414 | `0x7fe514` | **COPY** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4)` | Direct copy/assignment of a value |
| 415 | `0x7fe514` | **COPY** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4)` | Direct copy/assignment of a value |
| 416 | `0x7fe514` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 417 | `0x7fe514` | **COPY** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4)` | Direct copy/assignment of a value |
| 418 | `0x7fe514` | **COPY** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4)` | Direct copy/assignment of a value |
| 419 | `0x7fe514` | **COPY** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4)` | Direct copy/assignment of a value |
| 420 | `0x7fe514` | **COPY** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4)` | Direct copy/assignment of a value |
| 421 | `0x7fe514` | **COPY** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4)` | Direct copy/assignment of a value |
| 422 | `0x7fe514` | **COPY** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4)` | Direct copy/assignment of a value |
| 423 | `0x7fe514` | **COPY** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7fe514` | **COPY** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4)` | Direct copy/assignment of a value |
| 425 | `0x7fe514` | **COPY** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| 426 | `0x7fe514` | **COPY** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4)` | Direct copy/assignment of a value |
| 427 | `0x7fe514` | **COPY** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4)` | Direct copy/assignment of a value |
| 428 | `0x7fe514` | **COPY** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4)` | Direct copy/assignment of a value |
| 429 | `0x7fe514` | **COPY** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4)` | Direct copy/assignment of a value |
| 430 | `0x7fe514` | **COPY** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4)` | Direct copy/assignment of a value |
| 431 | `0x7fe514` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 432 | `0x7fe514` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 433 | `0x7fe514` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 434 | `0x7fe514` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 435 | `0x7fe514` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 436 | `0x7fe514` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 437 | `0x7fe514` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 438 | `0x7fe514` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 439 | `0x7fe514` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| 440 | `0x7fe514` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 441 | `0x7fe514` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 442 | `0x7fe514` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| 443 | `0x7fe514` | **COPY** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x7fe51e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (ram, 0xc9a4f8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x7fe525` | **CBRANCH** | `` | `(ram, 0x7fe5ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x7fe530` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 447 | `0x7fe530` | **INT_AND** | `(unique, 0x1000009e, 4)` | `(ram, 0xc9bf24, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 448 | `0x7fe533` | **CBRANCH** | `` | `(ram, 0x7fe57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7fe535` | **INT_AND** | `(unique, 0xad800, 4)` | `(ram, 0xc9bf24, 4), (const, 0x100000, 4)` | Bitwise AND |
| 450 | `0x7fe535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x7fe53a` | **CBRANCH** | `` | `(ram, 0x7fe57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x7fe541` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100002ee, 4), (const, 0x4, 4)` | Integer multiplication |
| 453 | `0x7fe541` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 454 | `0x7fe541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 455 | `0x7fe541` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x8848fc, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x7fe541` | **CAST** | `(unique, 0x100002ee, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 457 | `0x7fe541` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x7fe548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x7fe555` | **CBRANCH** | `` | `(ram, 0x7fe56e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7fe557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x23, 4)` | Store value to memory address |
| 461 | `0x7fe557` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7fe557` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(unique, 0x17200, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7fe557` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7fe557` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7fe557` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7fe557` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x7fe557` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000248, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x7fe562` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 498 | `0x7fe563` | **COPY** | `(ram, 0xc992ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x7fe56e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99630, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 500 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(unique, 0x17200, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7fe56e` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x7fe574` | **CBRANCH** | `` | `(ram, 0x7fe5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7fe576` | **COPY** | `(ram, 0xc99630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x7fe57c` | **BRANCH** | `` | `(ram, 0x7fe5c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 539 | `0x7fe57e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x7fe584` | **CBRANCH** | `` | `(ram, 0x7fe5b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7fe58b` | **COPY** | `(ram, 0xc992e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x7fe591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 543 | `0x7fe593` | **CBRANCH** | `` | `(ram, 0x7fe5b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x7fe59a` | **COPY** | `(ram, 0xc992ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x7fe5a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x23, 4)` | Store value to memory address |
| 546 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7fe5a0` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7fe5a0` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x7fe5a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000258, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x7fe5ab` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 583 | `0x7fe5b1` | **BRANCH** | `` | `(ram, 0x7fe5b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 584 | `0x7fe5b8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100002e6, 4), (const, 0x4, 4)` | Integer multiplication |
| 585 | `0x7fe5b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000220, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 586 | `0x7fe5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4)` | Load value from memory address |
| 587 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(register, 0x0, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7fe5b8` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7fe5b8` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x8848fc, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x7fe5b8` | **CAST** | `(unique, 0x100002e6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 624 | `0x7fe5b8` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x7fe5c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99634, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 626 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7fe5c5` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 662 | `0x7fe5cb` | **CBRANCH** | `` | `(ram, 0x7fe5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x7fe5cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8c, 4)` | Store value to memory address |
| 664 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7fe5cd` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7fe5cd` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x7fe5cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000024c, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x7fe5d8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 701 | `0x7fe5d9` | **COPY** | `(ram, 0xc99634, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x7fe5e4` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 703 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x7fe5e4` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 739 | `0x7fe5ea` | **BRANCH** | `` | `(ram, 0x7fe5f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 740 | `0x7fe5f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 741 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(ram, 0xc992f0, 4), (ram, 0xc992f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7fe5f1` | **MULTIEQUAL** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (ram, 0xc9bf24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x7fe5f3` | **CBRANCH** | `` | `(ram, 0x7fe67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 779 | `0x7fe5f3` | **COPY** | `(unique, 0x100002b6, 4)` | `(ram, 0xc992f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x7fe5ff` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x88, 4)` | Integer addition |
| 781 | `0x7fe5ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 782 | `0x7fe5ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x7fe605` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x84, 4)` | Integer addition |
| 784 | `0x7fe605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 785 | `0x7fe605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x7fe61b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992f0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x7fe61d` | **CBRANCH** | `` | `(ram, 0x7fe646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7fe61d` | **COPY** | `(unique, 0x100002aa, 4)` | `(ram, 0xc992f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x7fe62b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992f4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x7fe62d` | **CBRANCH** | `` | `(ram, 0x7fe646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 791 | `0x7fe62d` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x7fe62f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x24, 4)` | Store value to memory address |
| 793 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992f0, 4)` | `(unique, 0x100002ae, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7fe62f` | **INDIRECT** | `(ram, 0xc9bf24, 4)` | `(ram, 0xc9bf24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7fe62f` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x7fe62f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000250, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x7fe63a` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 831 | `0x7fe63b` | **COPY** | `(ram, 0xc992f4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9893c, 4)` | `(ram, 0xc9893c, 4), (ram, 0xc9893c, 4), (ram, 0xc9893c, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc98940, 4)` | `(ram, 0xc98940, 4), (ram, 0xc98940, 4), (ram, 0xc98940, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99268, 4)` | `(ram, 0xc99268, 4), (ram, 0xc99268, 4), (ram, 0xc99268, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9926c, 4)` | `(ram, 0xc9926c, 4), (ram, 0xc9926c, 4), (ram, 0xc9926c, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99270, 4)` | `(ram, 0xc99270, 4), (ram, 0xc99270, 4), (ram, 0xc99270, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99274, 4)` | `(ram, 0xc99274, 4), (ram, 0xc99274, 4), (ram, 0xc99274, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99298, 4)` | `(ram, 0xc99298, 4), (ram, 0xc99298, 4), (ram, 0xc99298, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9929c, 4)` | `(ram, 0xc9929c, 4), (ram, 0xc9929c, 4), (ram, 0xc9929c, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992b0, 4)` | `(ram, 0xc992b0, 4), (ram, 0xc992b0, 4), (ram, 0xc992b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992b4, 4)` | `(ram, 0xc992b4, 4), (ram, 0xc992b4, 4), (ram, 0xc992b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992e0, 4)` | `(ram, 0xc992e0, 4), (ram, 0xc992e0, 4), (ram, 0xc992e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992e4, 4)` | `(ram, 0xc992e4, 4), (ram, 0xc992e4, 4), (ram, 0xc992e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992e8, 4)` | `(ram, 0xc992e8, 4), (ram, 0xc992e8, 4), (ram, 0xc992e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992ec, 4)` | `(ram, 0xc992ec, 4), (ram, 0xc992ec, 4), (ram, 0xc992ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992f0, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992f4, 4)` | `(ram, 0xc992f4, 4), (ram, 0xc992f4, 4), (ram, 0xc992f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992f8, 4)` | `(ram, 0xc992f8, 4), (ram, 0xc992f8, 4), (ram, 0xc992f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc992fc, 4)` | `(ram, 0xc992fc, 4), (ram, 0xc992fc, 4), (ram, 0xc992fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99300, 4)` | `(ram, 0xc99300, 4), (ram, 0xc99300, 4), (ram, 0xc99300, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99304, 4)` | `(ram, 0xc99304, 4), (ram, 0xc99304, 4), (ram, 0xc99304, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99630, 4)` | `(ram, 0xc99630, 4), (ram, 0xc99630, 4), (ram, 0xc99630, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc99634, 4)` | `(ram, 0xc99634, 4), (ram, 0xc99634, 4), (ram, 0xc99634, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x7fe646` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)