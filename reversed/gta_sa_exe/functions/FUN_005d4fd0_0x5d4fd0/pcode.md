_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005d4fd0`

> **Function:** `FUN_005d4fd0` | **Entry:** `0x5d4fd0` | **Total ops:** 768

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00468d50` | `0x468d50` | — | [method.md](../FUN_00468d50_0x468d50/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00403ec0` | `0x403ec0` | — | [method.md](../FUN_00403ec0_0x403ec0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00474800` | `0x474800` | — | [method.md](../FUN_00474800_0x474800/method.md) | No |
| `thunk_FUN_0156e210` | `0x464c90` | — | [method.md](../thunk_FUN_0156e210_0x464c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74498` | `DAT_00b74498` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74498/code.c) | [references.md](../../data/globals/DAT_00b74498/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4fd7` | **CALL** | `` | `(ram, 0x468d50, 8)` | Direct function call |
| 1 | `0x5d4fd7` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d4fd7` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d4fd7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d4fd7` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d4fd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5d4fdc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d4fe3` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 13 | `0x5d4fe3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d4fe3` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d4fe3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d4fe3` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d4fe3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5d4fef` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5d4ff1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5d4ffb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xc800, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 26 | `0x5d4ffb` | **CBRANCH** | `` | `(ram, 0x5d503d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d4ffb` | **COPY** | `(unique, 0x10000382, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5d4ffd` | **INT_SUB** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc801, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x5d500c` | **INT_DIV** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (const, 0xc800, 4)` | Unsigned integer division |
| | | | | | |
| 30 | `0x5d500f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x5d5018` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000d5, 4)` | Integer addition |
| 32 | `0x5d5018` | **INT_MULT** | `(unique, 0x100000d5, 4)` | `(register, 0x18, 4), (const, 0xffff3800, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x5d5020` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4), (register, 0x1c, 4)` | Integer addition |
| 34 | `0x5d5020` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5d5020` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d5020` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5d5020` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5d5020` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5d5020` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d5020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d5020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d5020` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5d5020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d5020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d5020` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d5020` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5d502c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6800, 4), (const, 0xc800, 4)` | Direct function call |
| 48 | `0x5d502c` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d502c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d502c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d502c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d502c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d502c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d502c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d502c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d502c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5d5034` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc800, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5d503a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x5d503a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x5d503b` | **CBRANCH** | `` | `(ram, 0x5d5020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5d503d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4), (register, 0x1c, 4)` | Integer addition |
| 62 | `0x5d503d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000382, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5d503d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5d503d` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5d503d` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d503d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5d503d` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5d503d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5d503d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5d503d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5d503d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5d503d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5d503d` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d503d` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5d5045` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6800, 4), (register, 0xc, 4)` | Direct function call |
| 76 | `0x5d5045` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d5045` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d5045` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d5045` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d5045` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d5045` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d5045` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d5045` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d5045` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5d504d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa90cf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5d5052` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5d5057` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5d5057` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5d5057` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5d5057` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5d5057` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5d5057` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5d5057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5d5057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5d5057` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5d5057` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5d5057` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5d505a` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x14, 4)` | Direct function call |
| 99 | `0x5d505a` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d505a` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d505a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d505a` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d505a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d505a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d505a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d505a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d505a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x5d5062` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5d5065` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 110 | `0x5d5065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x5d5066` | **CBRANCH** | `` | `(ram, 0x5d5057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x5d506f` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002e9, 4), (const, 0x4, 4)` | Direct function call |
| 113 | `0x5d506f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d506f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d506f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d506f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d506f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d506f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5d506f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5d506f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5d506f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5d506f` | **PTRSUB** | `(unique, 0x100002e9, 4)` | `(const, 0x0, 4), (const, 0xa476ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5d507b` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002e5, 4), (const, 0x4, 4)` | Direct function call |
| 124 | `0x5d507b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d507b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d507b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5d507b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5d507b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5d507b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5d507b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5d507b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5d507b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5d507b` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0xa476a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x5d5083` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5d5085` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5d5085` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5d5085` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5d5085` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5d5085` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5d5085` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5d5085` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5d5085` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5d5085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5d5085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5d5085` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x5d508c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 147 | `0x5d508c` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5d508c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5d508c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5d508c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5d508c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5d508c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5d508c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5d508c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d508c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x5d5091` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x5d5098` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 158 | `0x5d5098` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d5098` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5d5098` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5d5098` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5d5098` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5d5098` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5d5098` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5d5098` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5d5098` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x5d509d` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x10000392, 4), (register, 0x18, 4)` | Integer addition |
| 168 | `0x5d509d` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0xa44a34, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x5d509d` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| 170 | `0x5d509d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5d50a6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| 172 | `0x5d50a6` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5d50a6` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5d50a6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5d50a6` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5d50a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5d50a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5d50a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5d50a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5d50a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x5d50ab` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4), (register, 0x18, 4)` | Integer addition |
| 182 | `0x5d50ab` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0xa44a38, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x5d50ab` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5d50b4` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| 185 | `0x5d50b4` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5d50b4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5d50b4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5d50b4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d50b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d50b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5d50b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5d50b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5d50b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5d50c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x5d50c2` | **CBRANCH** | `` | `(ram, 0x5d5101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5d50c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x5d50c5` | **CBRANCH** | `` | `(ram, 0x5d50fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5d50c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x5d50c8` | **CBRANCH** | `` | `(ram, 0x5d5107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5d50d4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 201 | `0x5d50d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5d50d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74498, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5d50dc` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 204 | `0x5d50dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x5d50dc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 206 | `0x5d50dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 207 | `0x5d50dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5d50e0` | **CBRANCH** | `` | `(ram, 0x5d50ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5d50e4` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (register, 0x18, 4)` | Integer addition |
| 210 | `0x5d50e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x5d50e4` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5d50e4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5d50e4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5d50e4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5d50e4` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x5d50e4` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| 217 | `0x5d50e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5d50ea` | **BRANCH** | `` | `(ram, 0x5d5107, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x5d50ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74498, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x5d50ee` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 221 | `0x5d50f1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 222 | `0x5d50f3` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (register, 0x18, 4)` | Integer addition |
| 223 | `0x5d50f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 224 | `0x5d50f3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5d50f3` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5d50f3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5d50f3` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5d50f3` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x5d50f3` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| 230 | `0x5d50f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x5d50f9` | **BRANCH** | `` | `(ram, 0x5d5107, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x5d50fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 233 | `0x5d50ff` | **BRANCH** | `` | `(ram, 0x5d5107, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x5d5101` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x1000039e, 4), (register, 0x18, 4)` | Integer addition |
| 235 | `0x5d5101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x5d5101` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5d5101` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5d5101` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5d5101` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5d5101` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x5d5101` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| 242 | `0x5d5101` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5d5107` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (register, 0x18, 4)` | Integer addition |
| 244 | `0x5d5107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x5d5107` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5d5107` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5d5107` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5d5107` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5d5107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5d5107` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x5d5107` | **CAST** | `(unique, 0x100003ba, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| 252 | `0x5d5107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5d510d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x5d510f` | **CBRANCH** | `` | `(ram, 0x5d512d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x5d5112` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 256 | `0x5d5112` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5d5112` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5d5112` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5d5112` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5d5112` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5d5112` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5d5112` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5d5112` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5d5112` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x5d5117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x5d511f` | **CALL** | `` | `(ram, 0x403ec0, 8), (unique, 0x17200, 4)` | Direct function call |
| 267 | `0x5d511f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5d511f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5d511f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5d511f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5d511f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5d511f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5d511f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5d511f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5d511f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x5d5125` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 277 | `0x5d5125` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5d5125` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5d5125` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5d5125` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5d5125` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5d5125` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5d5125` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5d5125` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5d5125` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x5d512d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 287 | `0x5d512d` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5d512d` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5d512d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5d512d` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5d512d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5d512d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5d512d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5d512d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5d512d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x5d5130` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x12c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 297 | `0x5d5136` | **CBRANCH** | `` | `(ram, 0x5d5085, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5d513c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x5d5148` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5d5148` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5d5148` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5d5148` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5d5148` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5d5148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5d5148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5d5148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5d5148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5d5148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5d5148` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x5d514f` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 311 | `0x5d514f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5d514f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5d514f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5d514f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5d514f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5d514f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5d514f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5d514f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5d514f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x5d5154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x5d515b` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 322 | `0x5d515b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5d515b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5d515b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5d515b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5d515b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5d515b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5d515b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5d515b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5d515b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5d516c` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffec, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 332 | `0x5d5173` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x100003d6, 4), (register, 0x18, 4)` | Integer addition |
| 333 | `0x5d5173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x5d5173` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5d5173` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5d5173` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5d5173` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5d5173` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x5d5173` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| 340 | `0x5d5173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x5d5179` | **BRANCH** | `` | `(ram, 0x5d51e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x5d517b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 343 | `0x5d517f` | **BRANCH** | `` | `(ram, 0x5d51e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x5d518b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 345 | `0x5d5190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x5d5190` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74498, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x5d5193` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x5d5193` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 349 | `0x5d5193` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 350 | `0x5d5193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 351 | `0x5d5193` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x5d5197` | **CBRANCH** | `` | `(ram, 0x5d51dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 353 | `0x5d5197` | **COPY** | `(unique, 0x10000372, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x5d5199` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x5d519b` | **BRANCH** | `` | `(ram, 0x5d51e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x5d51a7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 357 | `0x5d51ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x5d51ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x5d51af` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 360 | `0x5d51af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 361 | `0x5d51af` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 362 | `0x5d51af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 363 | `0x5d51af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5d51b3` | **CBRANCH** | `` | `(ram, 0x5d51b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x5d51b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x5d51b7` | **BRANCH** | `` | `(ram, 0x5d51e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x5d51b9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 368 | `0x5d51bf` | **BRANCH** | `` | `(ram, 0x5d51e0, 1)` | Unconditional jump to target address |
| 369 | `0x5d51bf` | **COPY** | `(unique, 0x1000037e, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x5d51cb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 371 | `0x5d51d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x5d51d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x5d51d3` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 374 | `0x5d51d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 375 | `0x5d51d3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 376 | `0x5d51d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x5d51d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x5d51d7` | **CBRANCH** | `` | `(ram, 0x5d51dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5d51d7` | **COPY** | `(unique, 0x10000376, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x5d51d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5d51db` | **BRANCH** | `` | `(ram, 0x5d51e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x5d51dd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer multiplication |
| 383 | `0x5d51dd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 384 | `0x5d51dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000376, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5d51dd` | **COPY** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5d51e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 387 | `0x5d51e0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 388 | `0x5d51e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5d51e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000037a, 4), (unique, 0x1000037e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x5d51e2` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x100003ce, 4), (register, 0x18, 4)` | Integer addition |
| 391 | `0x5d51e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 392 | `0x5d51e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5d51e2` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5d51e2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5d51e2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5d51e2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5d51e2` | **INT_ADD** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 398 | `0x5d51e2` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x5d51e2` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| 400 | `0x5d51e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x5d51e8` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x100003de, 4), (register, 0x18, 4)` | Integer addition |
| 402 | `0x5d51e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x5d51e8` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5d51e8` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5d51e8` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5d51e8` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5d51e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5d51e8` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 409 | `0x5d51e8` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| 410 | `0x5d51e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5d51ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x5d51f0` | **CBRANCH** | `` | `(ram, 0x5d51fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x5d51f2` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 414 | `0x5d51f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x5d51f2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 416 | `0x5d51f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 417 | `0x5d51f2` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5d51f2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5d51f2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5d51f2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5d51f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5d51f5` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (register, 0x18, 4)` | Integer addition |
| 423 | `0x5d51f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x5d51f5` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x5d51f5` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| 426 | `0x5d51f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x5d51fb` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 428 | `0x5d51fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x5d51fb` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 430 | `0x5d51fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 431 | `0x5d51fb` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5d51fb` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5d51fb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5d51fb` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5d51fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x5d51fe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 437 | `0x5d51fe` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5d51fe` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x5d51fe` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5d51fe` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x5d5201` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4f, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 442 | `0x5d5204` | **CBRANCH** | `` | `(ram, 0x5d5148, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x5d520a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x5d520f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x5d5214` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5d5214` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5d5214` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5d5214` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5d5214` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5d5214` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5d5214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5d5214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5d5214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5d5214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x5d5217` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 456 | `0x5d5217` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5d5217` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5d5217` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5d5217` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5d5217` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5d5217` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5d5217` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5d5217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x5d521f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x5d5222` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 466 | `0x5d5222` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x5d5223` | **CBRANCH** | `` | `(ram, 0x5d5214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x5d5225` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa44800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 469 | `0x5d522a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x5d5230` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5d5230` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5d5230` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5d5230` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5d5230` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5d5230` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5d5230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5d5230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5d5230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5d5230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x5d5233` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x8, 4)` | Direct function call |
| 481 | `0x5d5233` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5d5233` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5d5233` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5d5233` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5d5233` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5d5233` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5d5233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5d5233` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x5d523b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x5d523e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 491 | `0x5d523e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x5d523f` | **CBRANCH** | `` | `(ram, 0x5d5230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x5d5241` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa44850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x5d5246` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x5d524b` | **BRANCH** | `` | `(ram, 0x5d5250, 1)` | Unconditional jump to target address |
| | | | | | |
| 496 | `0x5d5250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5d5250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5d5250` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5d5250` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5d5250` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5d5250` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5d5250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5d5250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5d5250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5d5250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x5d5253` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x14, 4)` | Direct function call |
| 507 | `0x5d5253` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5d5253` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5d5253` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5d5253` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5d5253` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5d5253` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5d5253` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5d5253` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x5d5258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x5d525d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x5d5260` | **CBRANCH** | `` | `(ram, 0x5d526f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x5d5262` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x5d5267` | **CALL** | `` | `(ram, 0x474800, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 520 | `0x5d5267` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5d5267` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5d5267` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5d5267` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5d5267` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5d5267` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5d5267` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5d5267` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x5d526f` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5d526f` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5d526f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5d526f` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5d526f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5d526f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5d526f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5d526f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5d526f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x5d5272` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 538 | `0x5d5272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 539 | `0x5d5273` | **CBRANCH** | `` | `(ram, 0x5d5250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x5d527c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002b9, 4), (const, 0x1, 4)` | Direct function call |
| 541 | `0x5d527c` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5d527c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5d527c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5d527c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5d527c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5d527c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5d527c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5d527c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5d527c` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0xa447e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0x5d5288` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002b5, 4), (const, 0x1, 4)` | Direct function call |
| 551 | `0x5d5288` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5d5288` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5d5288` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5d5288` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5d5288` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5d5288` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5d5288` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5d5288` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5d5288` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0xa444a6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x5d528d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x5d5294` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 562 | `0x5d5294` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5d5294` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5d5294` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5d5294` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5d5294` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5d5294` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5d5294` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5d5294` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x5d5299` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x5d52a0` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 572 | `0x5d52a0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5d52a0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5d52a0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5d52a0` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5d52a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5d52a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5d52a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5d52a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x5d52a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x5d52ac` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 582 | `0x5d52ac` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5d52ac` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5d52ac` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5d52ac` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5d52ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5d52ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5d52ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5d52ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x5d52b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 591 | `0x5d52b8` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 592 | `0x5d52b8` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5d52b8` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5d52b8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5d52b8` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5d52b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5d52b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5d52b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5d52b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x5d52bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 601 | `0x5d52c4` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 602 | `0x5d52c4` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5d52c4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5d52c4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5d52c4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5d52c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5d52c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5d52c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5d52c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x5d52d1` | **INT_NOTEQUAL** | `(unique, 0x10000361, 1)` | `(unique, 0x10000366, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 611 | `0x5d52d3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x5d52d7` | **CBRANCH** | `` | `(ram, 0x5d52ef, 1), (unique, 0x10000361, 1)` | Conditional branch based on boolean condition |
| 613 | `0x5d52d7` | **MULTIEQUAL** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5d52d7` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(unique, 0x10000386, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5d52d7` | **COPY** | `(unique, 0x10000386, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x5d52e4` | **LOAD** | `(unique, 0x100003f6, 4)` | `(const, 0x1a1, 4), (unique, 0x10000366, 4)` | Load value from memory address |
| 617 | `0x5d52e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x5d52e6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000362, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 619 | `0x5d52ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x5d52f6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 621 | `0x5d52f6` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5d52f6` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5d52f6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5d52f6` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5d52f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5d52f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000362, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5d52f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5d52f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5d52f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x5d5302` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 631 | `0x5d5304` | **CBRANCH** | `` | `(ram, 0x5d5399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x5d5310` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5d5310` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5d5310` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5d5310` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5d5310` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5d5310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5d5310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5d5310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5d5310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5d5310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5d5310` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 643 | `0x5d5317` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 644 | `0x5d5317` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5d5317` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5d5317` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5d5317` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5d5317` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5d5317` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5d5317` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5d5317` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5d5317` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x5d5323` | **CALL** | `(unique, 0x100003fa, 4)` | `(ram, 0x464c90, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 654 | `0x5d5323` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5d5323` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5d5323` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5d5323` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5d5323` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5d5323` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5d5323` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5d5323` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5d5323` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5d5323` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x5d532a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 665 | `0x5d532c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x5d532c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x5d5335` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x0, 4), (const, 0xe0, 4)` | Direct function call |
| 668 | `0x5d5335` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5d5335` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5d5335` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5d5335` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5d5335` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5d5335` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5d5335` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5d5335` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5d5335` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x5d533a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 678 | `0x5d5341` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 679 | `0x5d5341` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5d5341` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5d5341` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5d5341` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x5d5343` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 684 | `0x5d5343` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5d5343` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5d5343` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5d5343` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5d5343` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x5d5346` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 690 | `0x5d5346` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5d5346` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5d5346` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5d5346` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5d5346` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5d5346` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5d5346` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5d5346` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5d5346` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x5d534f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003fe, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 700 | `0x5d534f` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 701 | `0x5d534f` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x5d5358` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 703 | `0x5d5358` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5d5358` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5d5358` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5d5358` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5d5358` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x5d535b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x5d535e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x5d5363` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5d5363` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5d5363` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5d5363` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5d5363` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5d5363` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5d5363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5d5363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5d5363` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5d5363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5d5363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5d5363` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 722 | `0x5d536a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 723 | `0x5d536a` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5d536a` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5d536a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5d536a` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5d536a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5d536a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5d536a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5d536a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5d536a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x5d5376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x5d5378` | **CBRANCH** | `` | `(ram, 0x5d537e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x5d537a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 735 | `0x5d537a` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5d537a` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5d537a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5d537a` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x5d537c` | **BRANCH** | `` | `(ram, 0x5d5386, 1)` | Unconditional jump to target address |
| | | | | | |
| 740 | `0x5d537e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000402, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 741 | `0x5d537e` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 742 | `0x5d537e` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x5d5384` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 744 | `0x5d5384` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5d5384` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5d5384` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5d5384` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x5d5386` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x5d5386` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x5d5386` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x5d5386` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x5d5386` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x5d5389` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 754 | `0x5d5389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 755 | `0x5d538a` | **CBRANCH** | `` | `(ram, 0x5d5363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x5d5390` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 757 | `0x5d5391` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 758 | `0x5d5393` | **CBRANCH** | `` | `(ram, 0x5d5310, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x5d5399` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x5d5399` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x5d5399` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x5d5399` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x5d53a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 764 | `0x5d53a0` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| 765 | `0x5d53a0` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 766 | `0x5d53a0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 767 | `0x5d53a0` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)