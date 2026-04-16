# P-code Listing: `FUN_005d4c40`

> **Function:** `FUN_005d4c40` | **Entry:** `0x5d4c40` | **Total ops:** 684

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `thunk_FUN_01562030` | `0x464d20` | — | [method.md](../thunk_FUN_01562030_0x464d20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |
| byte | byte | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa8b42c` | `DAT_00a8b42c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a8b42c/code.c) | [references.md](../../data/globals/DAT_00a8b42c/references.md) |
| `0xb74498` | `DAT_00b74498` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74498/code.c) | [references.md](../../data/globals/DAT_00b74498/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |
| `0xb744a0` | `DAT_00b744a0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744a0/code.c) | [references.md](../../data/globals/DAT_00b744a0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4c51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d4c57` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xa49963, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d4c5b` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 3 | `0x5d4c5b` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d4c5b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d4c5b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d4c5b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d4c5b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d4c5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d4c5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5d4c67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5d4c71` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xc800, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 14 | `0x5d4c71` | **CBRANCH** | `` | `(ram, 0x5d4caf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d4c71` | **COPY** | `(unique, 0x1000032b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d4c73` | **INT_SUB** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc801, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x5d4c82` | **INT_DIV** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (const, 0xc800, 4)` | Unsigned integer division |
| | | | | | |
| 18 | `0x5d4c85` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5d4c8e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000b8, 4)` | Integer addition |
| 20 | `0x5d4c8e` | **INT_MULT** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4), (const, 0xffff3800, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5d4c92` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4), (register, 0x1c, 4)` | Integer addition |
| 22 | `0x5d4c92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5d4c92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5d4c92` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5d4c92` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5d4c92` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5d4c92` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d4c92` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d4c92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d4c92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d4c92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d4c92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5d4c92` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x5d4c92` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5d4c9e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6800, 4), (const, 0xc800, 4)` | Direct function call |
| 36 | `0x5d4c9e` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d4c9e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d4c9e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d4c9e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d4c9e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d4c9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5d4c9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d4c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d4c9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5d4ca6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc800, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5d4cac` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5d4cac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5d4cad` | **CBRANCH** | `` | `(ram, 0x5d4c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5d4caf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4), (register, 0x1c, 4)` | Integer addition |
| 50 | `0x5d4caf` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000032b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d4caf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d4caf` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5d4caf` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d4caf` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5d4caf` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5d4caf` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5d4caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5d4caf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5d4caf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d4caf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d4caf` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d4caf` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5d4cb7` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6800, 4), (register, 0x14, 4)` | Direct function call |
| 64 | `0x5d4cb7` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d4cb7` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d4cb7` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d4cb7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d4cb7` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d4cb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d4cb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d4cb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d4cb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5d4cbf` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa90cf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5d4cc4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5d4cd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5d4cd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d4cd0` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d4cd0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d4cd0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d4cd0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d4cd0` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d4cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d4cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5d4cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5d4cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x5d4cd3` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x14, 4)` | Direct function call |
| 87 | `0x5d4cd3` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d4cd3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d4cd3` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d4cd3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d4cd3` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d4cd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d4cd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d4cd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d4cd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5d4cdb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5d4cde` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x5d4cde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x5d4cdf` | **CBRANCH** | `` | `(ram, 0x5d4cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5d4ce7` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100002be, 4), (const, 0x4, 4)` | Direct function call |
| 101 | `0x5d4ce7` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d4ce7` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d4ce7` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d4ce7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d4ce7` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d4ce7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d4ce7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d4ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d4ce7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d4ce7` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0xa476ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5d4cf2` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100002ba, 4), (const, 0x4, 4)` | Direct function call |
| 112 | `0x5d4cf2` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5d4cf2` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d4cf2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d4cf2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d4cf2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d4cf2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d4cf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5d4cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5d4cf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5d4cf2` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xa476a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x5d4cfc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5d4d00` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x1000034f, 4), (register, 0x18, 4)` | Integer addition |
| 124 | `0x5d4d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x5d4d00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5d4d00` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5d4d00` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5d4d00` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5d4d00` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5d4d00` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5d4d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5d4d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5d4d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5d4d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5d4d00` | **PTRSUB** | `(unique, 0x100002ae, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x5d4d00` | **CAST** | `(unique, 0x1000034f, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| 137 | `0x5d4d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5d4d06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5d4d08` | **CBRANCH** | `` | `(ram, 0x5d4d37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5d4d10` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5d4d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74498, 4)` | Load value from memory address |
| 142 | `0x5d4d18` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 143 | `0x5d4d25` | **INT_SDIV** | `(unique, 0x10000249, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Signed integer division |
| | | | | | |
| 144 | `0x5d4d2d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000249, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x5d4d35` | **BRANCH** | `` | `(ram, 0x5d4d3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x5d4d37` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5d4d3b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5d4d3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5d4d3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5d4d3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5d4d45` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 152 | `0x5d4d45` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5d4d45` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5d4d45` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d4d45` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5d4d45` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5d4d45` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5d4d45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d4d45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5d4d45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5d4d45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5d4d45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x5d4d4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x5d4d50` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 165 | `0x5d4d50` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5d4d50` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5d4d50` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5d4d50` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5d4d50` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5d4d50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5d4d50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5d4d50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5d4d50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5d4d50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5d4d50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x5d4d55` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4), (register, 0x18, 4)` | Integer addition |
| 177 | `0x5d4d55` | **PTRSUB** | `(unique, 0x100002b2, 4)` | `(const, 0x0, 4), (const, 0xa44a34, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d4d55` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5d4d5d` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| 180 | `0x5d4d5d` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5d4d5d` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5d4d5d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5d4d5d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5d4d5d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d4d5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x5d4d62` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4), (register, 0x18, 4)` | Integer addition |
| 192 | `0x5d4d62` | **PTRSUB** | `(unique, 0x100002b6, 4)` | `(const, 0x0, 4), (const, 0xa44a38, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x5d4d62` | **CAST** | `(unique, 0x1000035b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5d4d6a` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| 195 | `0x5d4d6a` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5d4d6a` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d4d6a` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5d4d6a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5d4d6a` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5d4d6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x5d4d6f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 207 | `0x5d4d75` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x12c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 208 | `0x5d4d7b` | **CBRANCH** | `` | `(ram, 0x5d4d00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5d4d7d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5d4d84` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035f, 4), (register, 0x18, 4)` | Integer addition |
| 211 | `0x5d4d84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x5d4d84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5d4d84` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5d4d84` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5d4d84` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5d4d84` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5d4d84` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5d4d84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5d4d84` | **PTRSUB** | `(unique, 0x100002aa, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x5d4d84` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| 226 | `0x5d4d84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5d4d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x5d4d8c` | **CBRANCH** | `` | `(ram, 0x5d4e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x5d4d8e` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 230 | `0x5d4d8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x5d4d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5d4d91` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 233 | `0x5d4d94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x5d4d97` | **CBRANCH** | `` | `(ram, 0x5d4db6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5d4d9f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5d4da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74498, 4)` | Load value from memory address |
| 237 | `0x5d4da7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 238 | `0x5d4db0` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x0, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x5d4db0` | **INT_MULT** | `(unique, 0x10000255, 8)` | `(unique, 0x78300, 8), (const, 0x92492493, 8)` | Integer multiplication |
| | | | | | |
| 240 | `0x5d4db2` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000313, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 241 | `0x5d4db2` | **INT_RIGHT** | `(unique, 0x10000313, 8)` | `(unique, 0x1000037b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x5d4db2` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5d4db4` | **BRANCH** | `` | `(ram, 0x5d4dd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x5d4db6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x5d4db9` | **CBRANCH** | `` | `(ram, 0x5d4de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x5d4dc1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5d4dc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| 248 | `0x5d4dc5` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 249 | `0x5d4dce` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x0, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x5d4dce` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x13e22cbd, 8)` | Integer multiplication |
| 251 | `0x5d4dce` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000031b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 252 | `0x5d4dce` | **INT_RIGHT** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000373, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x5d4dce` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5d4dd0` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 255 | `0x5d4dd0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5d4dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5d4dd5` | **INT_SRIGHT** | `(unique, 0x10000265, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 258 | `0x5d4dd8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x5d4dd8` | **INT_SUB** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x10000265, 4)` | Integer subtraction |
| | | | | | |
| 260 | `0x5d4de0` | **BRANCH** | `` | `(ram, 0x5d4e08, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x5d4de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x5d4de5` | **CBRANCH** | `` | `(ram, 0x5d4e08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5d4ded` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x5d4df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb744a0, 4)` | Load value from memory address |
| 265 | `0x5d4df1` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 266 | `0x5d4dfa` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x0, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x5d4dfa` | **INT_MULT** | `(unique, 0x10000269, 8)` | `(unique, 0x78300, 8), (const, 0x92492493, 8)` | Integer multiplication |
| | | | | | |
| 268 | `0x5d4dfc` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000323, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x5d4dfc` | **INT_RIGHT** | `(unique, 0x10000323, 8)` | `(unique, 0x1000036b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x5d4dfc` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5d4dfe` | **BRANCH** | `` | `(ram, 0x5d4dd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x5d4e00` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x5d4e04` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x5d4e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5d4e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7400, 4), (stack, 0xffffffffffffffe8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5d4e08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x5d4e0e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 278 | `0x5d4e0e` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5d4e0e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5d4e0e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5d4e0e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5d4e0e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5d4e0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x5d4e13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x5d4e19` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 291 | `0x5d4e19` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5d4e19` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5d4e19` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5d4e19` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5d4e19` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5d4e19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5d4e19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5d4e19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5d4e19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5d4e19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5d4e19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x5d4e1e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 303 | `0x5d4e23` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 304 | `0x5d4e26` | **CBRANCH** | `` | `(ram, 0x5d4d84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x5d4e2c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x5d4e31` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5d4e36` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5d4e36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5d4e36` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5d4e36` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5d4e36` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5d4e36` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5d4e36` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5d4e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x5d4e38` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 321 | `0x5d4e38` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5d4e38` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5d4e38` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5d4e38` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5d4e38` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5d4e38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5d4e38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5d4e38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5d4e38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5d4e38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5d4e38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x5d4e40` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5d4e42` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 334 | `0x5d4e42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x5d4e43` | **CBRANCH** | `` | `(ram, 0x5d4e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5d4e45` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa44800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x5d4e4a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x5d4e50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5d4e50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5d4e50` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5d4e50` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5d4e50` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5d4e50` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5d4e50` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5d4e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x5d4e53` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x8, 4)` | Direct function call |
| 352 | `0x5d4e53` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5d4e53` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5d4e53` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5d4e53` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5d4e53` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5d4e53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5d4e53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5d4e53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5d4e53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5d4e53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5d4e53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x5d4e5b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x5d4e5e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 365 | `0x5d4e5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x5d4e5f` | **CBRANCH** | `` | `(ram, 0x5d4e50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x5d4e61` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa44850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x5d4e66` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x5d4e6b` | **BRANCH** | `` | `(ram, 0x5d4e70, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x5d4e70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5d4e70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5d4e70` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5d4e70` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5d4e70` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5d4e70` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5d4e70` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5d4e70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x5d4e73` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x14, 4)` | Direct function call |
| 384 | `0x5d4e73` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5d4e73` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5d4e73` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5d4e73` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5d4e73` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5d4e73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5d4e73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5d4e73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5d4e73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5d4e73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5d4e73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x5d4e7b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x5d4e7e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 397 | `0x5d4e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x5d4e7f` | **CBRANCH** | `` | `(ram, 0x5d4e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x5d4e88` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100002a6, 4), (const, 0x1, 4)` | Direct function call |
| 400 | `0x5d4e88` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5d4e88` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5d4e88` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5d4e88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5d4e88` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5d4e88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5d4e88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5d4e88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5d4e88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5d4e88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5d4e88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5d4e88` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0xa447e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x5d4e94` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000028e, 4), (const, 0x1, 4)` | Direct function call |
| 413 | `0x5d4e94` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5d4e94` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5d4e94` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5d4e94` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5d4e94` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5d4e94` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5d4e94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5d4e94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5d4e94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5d4e94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5d4e94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5d4e94` | **PTRSUB** | `(unique, 0x1000028e, 4)` | `(const, 0x0, 4), (const, 0xa444a6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x5d4e9f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100002a2, 4), (const, 0x4, 4)` | Direct function call |
| 426 | `0x5d4e9f` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5d4e9f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5d4e9f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5d4e9f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5d4e9f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5d4e9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5d4e9f` | **PTRSUB** | `(unique, 0x100002a2, 4)` | `(const, 0x0, 4), (const, 0xa444c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x5d4eaa` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000029e, 4), (const, 0x4, 4)` | Direct function call |
| 439 | `0x5d4eaa` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5d4eaa` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5d4eaa` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5d4eaa` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5d4eaa` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5d4eaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5d4eaa` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0xa444c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x5d4eb6` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000029a, 4), (const, 0x2, 4)` | Direct function call |
| 452 | `0x5d4eb6` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5d4eb6` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5d4eb6` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5d4eb6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5d4eb6` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5d4eb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5d4eb6` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0xa444bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x5d4ec2` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000296, 4), (const, 0x2, 4)` | Direct function call |
| 465 | `0x5d4ec2` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5d4ec2` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5d4ec2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5d4ec2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5d4ec2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5d4ec2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5d4ec2` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0xa444b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x5d4ecd` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000292, 4), (const, 0x4, 4)` | Direct function call |
| 478 | `0x5d4ecd` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5d4ecd` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5d4ecd` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5d4ecd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5d4ecd` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5d4ecd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5d4ecd` | **PTRSUB** | `(unique, 0x10000292, 4)` | `(const, 0x0, 4), (const, 0xa444b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x5d4edd` | **INT_NOTEQUAL** | `(unique, 0x10000281, 1)` | `(unique, 0x10000286, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x5d4edf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x5d4ee3` | **CBRANCH** | `` | `(ram, 0x5d4f01, 1), (unique, 0x10000281, 1)` | Conditional branch based on boolean condition |
| 493 | `0x5d4ee3` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5d4ee3` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(unique, 0x1000032f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5d4ee3` | **COPY** | `(unique, 0x1000032f, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x5d4ee5` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (const, 0xc7, 4)` | Integer addition |
| 497 | `0x5d4ee5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x5d4ee5` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| 499 | `0x5d4ee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x5d4eeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x5d4eed` | **CBRANCH** | `` | `(ram, 0x5d4efb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x5d4eef` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (const, 0xc9, 4)` | Integer addition |
| 503 | `0x5d4eef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 504 | `0x5d4eef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 505 | `0x5d4eef` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| 506 | `0x5d4eef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x5d4ef5` | **CBRANCH** | `` | `(ram, 0x5d4efb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x5d4ef7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000282, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 509 | `0x5d4efb` | **LOAD** | `(unique, 0x10000393, 4)` | `(const, 0x1a1, 4), (unique, 0x10000286, 4)` | Load value from memory address |
| 510 | `0x5d4efb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000282, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5d4efb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x5d4f01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x5d4f08` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 514 | `0x5d4f08` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5d4f08` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5d4f08` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5d4f08` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5d4f08` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5d4f08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5d4f08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5d4f08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5d4f08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000282, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5d4f08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5d4f08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5d4f08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x5d4f13` | **LOAD** | `(unique, 0x10000397, 4)` | `(const, 0x1a1, 4), (ram, 0xa8b42c, 4)` | Load value from memory address |
| 527 | `0x5d4f13` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x5d4f18` | **INT_NOTEQUAL** | `(unique, 0x10000302, 1)` | `(unique, 0x100002fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 529 | `0x5d4f1a` | **CBRANCH** | `` | `(ram, 0x5d4f30, 1), (unique, 0x10000302, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5d4f1a` | **MULTIEQUAL** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5d4f1a` | **MULTIEQUAL** | `(unique, 0x10000303, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000343, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5d4f1a` | **COPY** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 533 | `0x5d4f1a` | **COPY** | `(unique, 0x100002fe, 4)` | `(unique, 0x1000033b, 4)` | Direct copy/assignment of a value |
| 534 | `0x5d4f1a` | **COPY** | `(unique, 0x1000033f, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x5d4f22` | **LOAD** | `(unique, 0x1000039b, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fe, 4)` | Load value from memory address |
| 536 | `0x5d4f22` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x5d4f26` | **COPY** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 538 | `0x5d4f26` | **COPY** | `(unique, 0x10000343, 4)` | `(unique, 0x100002fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x5d4f30` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000039f, 4), (const, 0xc7, 4)` | Integer addition |
| 540 | `0x5d4f30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x5d4f30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000303, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5d4f30` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5d4f30` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5d4f30` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5d4f30` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5d4f30` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5d4f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5d4f30` | **CAST** | `(unique, 0x1000039f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 555 | `0x5d4f30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x5d4f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x5d4f38` | **CBRANCH** | `` | `(ram, 0x5d4fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x5d4f3a` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x100003a7, 4), (const, 0xc9, 4)` | Integer addition |
| 559 | `0x5d4f3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x5d4f3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 561 | `0x5d4f3a` | **CAST** | `(unique, 0x100003a7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 562 | `0x5d4f3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x5d4f40` | **CBRANCH** | `` | `(ram, 0x5d4fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x5d4f43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464d20, 8), (register, 0x18, 4)` | Direct function call |
| 565 | `0x5d4f43` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5d4f43` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5d4f43` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5d4f43` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5d4f43` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5d4f43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5d4f43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5d4f43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5d4f43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5d4f43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5d4f43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5d4f43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x5d4f48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 578 | `0x5d4f53` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 579 | `0x5d4f53` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5d4f53` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5d4f53` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5d4f53` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5d4f53` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5d4f53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5d4f53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5d4f53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5d4f53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5d4f53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5d4f53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5d4f53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x5d4f5e` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0xe0, 4)` | Direct function call |
| 592 | `0x5d4f5e` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5d4f5e` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5d4f5e` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5d4f5e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5d4f5e` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5d4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x5d4f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x5d4f63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x5d4f66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x5d4f6a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff5b66a0, 4)` | Integer addition |
| | | | | | |
| 608 | `0x5d4f76` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 609 | `0x5d4f76` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5d4f76` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5d4f76` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5d4f76` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5d4f76` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5d4f76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5d4f76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5d4f76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5d4f76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5d4f76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5d4f76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5d4f76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x5d4f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x5d4f81` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x5d4f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 624 | `0x5d4f86` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5d4f86` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5d4f86` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5d4f86` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5d4f86` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5d4f86` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5d4f86` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5d4f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 637 | `0x5d4f88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 638 | `0x5d4f8a` | **CBRANCH** | `` | `(ram, 0x5d4f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x5d4f90` | **BRANCH** | `` | `(ram, 0x5d4f9b, 1)` | Unconditional jump to target address |
| 640 | `0x5d4f90` | **COPY** | `(unique, 0x1000028a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x5d4f92` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff5b66a0, 4)` | Integer addition |
| | | | | | |
| 642 | `0x5d4f9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000028a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5d4f9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x5d4fa2` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 645 | `0x5d4fa2` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5d4fa2` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5d4fa2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5d4fa2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5d4fa2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5d4fa2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x5d4faa` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x5d4fad` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 659 | `0x5d4fad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 660 | `0x5d4fae` | **CBRANCH** | `` | `(ram, 0x5d4f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x5d4fb0` | **LOAD** | `(unique, 0x100003af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x5d4fb0` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5d4fb0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5d4fb0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5d4fb0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5d4fb0` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5d4fb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5d4fb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x5d4fb0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x5d4fb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0x5d4fb5` | **CBRANCH** | `` | `(ram, 0x5d4f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x5d4fc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 679 | `0x5d4fc2` | **COPY** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4)` | Direct copy/assignment of a value |
| 680 | `0x5d4fc2` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| 681 | `0x5d4fc2` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 682 | `0x5d4fc2` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 683 | `0x5d4fc2` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SDIV** | Signed integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |