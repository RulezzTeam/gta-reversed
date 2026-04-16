# P-code Listing: `FUN_00410865`

> **Function:** `FUN_00410865` | **Entry:** `0x410865` | **Total ops:** 376

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_005529f0` | `0x5529f0` | — | [method.md](../FUN_005529f0_0x5529f0/method.md) | No |
| `thunk_FUN_0156cf50` | `0x4104e0` | — | [method.md](../thunk_FUN_0156cf50_0x4104e0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x41086a` | **CBRANCH** | `` | `(ram, 0x410abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x410872` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x410872` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x410872` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x410872` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x410872` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x410872` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x410872` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x410872` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x410872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x410872` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x41087a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x41087c` | **CBRANCH** | `` | `(ram, 0x4108d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x410882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x410884` | **CBRANCH** | `` | `(ram, 0x4108d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x41088a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x41088a` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x41088a` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x41088a` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x41088a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x41088a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x41088a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x41088a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x41088a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x41088a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x410892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x410894` | **CBRANCH** | `` | `(ram, 0x4108d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x410896` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 29 | `0x410896` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x410899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x41089b` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 32 | `0x41089b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x41089b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x41089e` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 35 | `0x41089e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x41089e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4108a9` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x4108b7` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x4108c3` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x4108c9` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4), (ram, 0x965554, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1), (ram, 0x965558, 1...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4108d1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4108d1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4108d1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4108d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4108d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4108d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4108d1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x4108d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x4108d3` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4108d3` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4108d3` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4108d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4108d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4108d3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4108d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4108d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4108d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4108e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x4108e3` | **CBRANCH** | `` | `(ram, 0x4108eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4108e3` | **COPY** | `(unique, 0x1000012f, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4108e5` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 67 | `0x4108e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4108e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4108e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4108e9` | **BRANCH** | `` | `(ram, 0x4108ed, 1)` | Unconditional jump to target address |
| 71 | `0x4108e9` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4108ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4108f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x4108fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x410906` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x41090e` | **CBRANCH** | `` | `(ram, 0x410917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x410910` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x4103d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x410915` | **BRANCH** | `` | `(ram, 0x41091c, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x410917` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x410470, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x41091c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x41091d` | **CALL** | `` | `(ram, 0x5529f0, 8), (register, 0x10, 4), (stack, 0xffffff...` | Direct function call |
| 82 | `0x41091d` | **INDIRECT** | `(ram, 0x965554, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x41091d` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x41091d` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x41091d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x41091d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x41091d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41091d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41091d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41091d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x410927` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x965558, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x410929` | **CBRANCH** | `` | `(ram, 0x41093f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x410937` | **CALL** | `` | `(ram, 0x4104e0, 8), (unique, 0x10000102, 4), (ram, 0xb729...` | Direct function call |
| 94 | `0x410937` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x410937` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x410937` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x410937` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x410937` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x410937` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x410937` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x410937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x410937` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x410937` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x965580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x41093f` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x41093f` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x41093f` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x41093f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x41093f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x41093f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x41093f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x41093f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x41093f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x41094e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x41094e` | **COPY** | `(unique, 0x1000014b, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 115 | `0x41094e` | **COPY** | `(unique, 0x10000167, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x410950` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 117 | `0x410950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x410950` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014b, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x410950` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x410950` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000167, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x410950` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x410950` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x410950` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x410950` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x410950` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x410950` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x410950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x410950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x410950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x410950` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xa90850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x410956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x410958` | **CBRANCH** | `` | `(ram, 0x41098e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x41095a` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (register, 0x18, 4)` | Integer addition |
| 134 | `0x41095a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x41095a` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xa90854, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x41095a` | **CAST** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| 137 | `0x41095a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x410960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x410960` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x410965` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 141 | `0x410968` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 142 | `0x410968` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x410968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 144 | `0x410968` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x410968` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x41096b` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x41096b` | **COPY** | `(unique, 0x10000133, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 148 | `0x41096b` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x410971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x410973` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 151 | `0x410979` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 152 | `0x41097b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x41097d` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x41097d` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 155 | `0x41097d` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x410983` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 157 | `0x410983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x410983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x410986` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 160 | `0x410989` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x41098c` | **BRANCH** | `` | `(ram, 0x4109c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x41098e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x410990` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x410996` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (register, 0x18, 4)` | Integer addition |
| 165 | `0x410996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x410996` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xa90854, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x410996` | **CAST** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| 168 | `0x410996` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x41099c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x41099c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x4109a1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 172 | `0x4109a4` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 173 | `0x4109a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 174 | `0x4109a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer inequality comparison (!=) |
| 175 | `0x4109a4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 176 | `0x4109a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4109a7` | **CBRANCH** | `` | `(ram, 0x4109e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4109a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x4109ab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x4109b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 181 | `0x4109b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x4109b5` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x4109b7` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 184 | `0x4109b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x4109b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4109bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x4109c0` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x4109c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4109c5` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (unique, 0x100000f6, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4109c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4109c5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4109c5` | **BOOL_NEGATE** | `(unique, 0x100000f6, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 193 | `0x4109c5` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 194 | `0x4109c5` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4109c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x4109c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x4109c9` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4109c9` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 199 | `0x4109c9` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x4109cb` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 201 | `0x4109cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4109cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4109ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x4109ce` | **INT_AND** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x6000, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x4109d1` | **CBRANCH** | `` | `(ram, 0x410a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4109d1` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 207 | `0x4109d1` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x4109d3` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 209 | `0x4109d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x4109d3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x4109d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4109d7` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x4109d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4109d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4109da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x4109e2` | **CBRANCH** | `` | `(ram, 0x4109ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4109e4` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 218 | `0x4109e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4109e7` | **BRANCH** | `` | `(ram, 0x4109f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x4109e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x4109eb` | **BRANCH** | `` | `(ram, 0x4109c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x4109ed` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x4109ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4109f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 225 | `0x4109f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x4109f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x4109f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x410a04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x410a0d` | **CALL** | `` | `(ram, 0x5529f0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 230 | `0x410a0d` | **INDIRECT** | `(ram, 0x965554, 4)` | `(register, 0x8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x410a0d` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x410a0d` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x410a0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x410a0d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x410a0d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x410a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x410a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x410a0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x410a0d` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x410470, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x410a18` | **COPY** | `(unique, 0x10000147, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 241 | `0x410a18` | **COPY** | `(unique, 0x10000163, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x410a1e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x410a1e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000137, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x410a1e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000153, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4), (ram, 0x965554, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1), (ram, 0x965558, 1...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x410a1e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x410a1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x410a1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x410a1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x410a27` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x258, 4)` | Signed integer less-than (<) |
| 255 | `0x410a27` | **CBRANCH** | `` | `(ram, 0x410950, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x410a2d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x410a32` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x410a37` | **BRANCH** | `` | `(ram, 0x410a40, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x410a40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x410a40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x410a40` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x410a40` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x410a40` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x410a40` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x410a40` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x410a40` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x410a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x410a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x410a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x410a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x410a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x410a48` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 273 | `0x410a48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x410a48` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 275 | `0x410a48` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x410a4c` | **CBRANCH** | `` | `(ram, 0x410aa0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x410a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x410a50` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 279 | `0x410a53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x410a55` | **CBRANCH** | `` | `(ram, 0x410aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x410a57` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x6c00, 4), (const, 0x29, 4)` | Integer addition |
| 282 | `0x410a57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x410a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x410a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x410a5c` | **CBRANCH** | `` | `(ram, 0x410a84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x410a5e` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x6c00, 4), (const, 0x2a, 4)` | Integer addition |
| 287 | `0x410a5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x410a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x410a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x410a63` | **CBRANCH** | `` | `(ram, 0x410a84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x410a65` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x6c00, 4), (const, 0x26, 4)` | Integer addition |
| 292 | `0x410a65` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x410a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x410a6a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 295 | `0x410a6a` | **CBRANCH** | `` | `(ram, 0x410a84, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x410a6c` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x6c00, 4), (const, 0x28, 4)` | Integer addition |
| 297 | `0x410a6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x410a6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x410a6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x410a71` | **CBRANCH** | `` | `(ram, 0x410aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x410a73` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 302 | `0x410a7a` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 303 | `0x410a7a` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x410a7a` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x410a7a` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x410a7a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x410a7a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x410a7a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x410a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x410a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x410a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x410a82` | **BRANCH** | `` | `(ram, 0x410aa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x410a84` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x6c00, 4), (const, 0x28, 4)` | Integer addition |
| 314 | `0x410a84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x410a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x410a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x410a89` | **CBRANCH** | `` | `(ram, 0x410a9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x410a8b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 319 | `0x410a94` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 320 | `0x410a94` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x410a94` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x410a94` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x410a94` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x410a94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x410a94` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x410a94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x410a94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x410a94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x410a9c` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x6c00, 4), (const, 0x29, 4)` | Integer addition |
| 330 | `0x410a9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 331 | `0x410a9c` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x410a9c` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x410a9c` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x410a9c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x410a9c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x410a9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x410a9c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x410a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x410a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x410a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x410a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x410aa0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| 348 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4), (ram, 0x965554, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1), (ram, 0x965558, 1...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x410aa0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x410aa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x410aa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x410aa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x410aa3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 358 | `0x410aaa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x2bd4, 4)` | Signed integer less-than (<) |
| 359 | `0x410aaa` | **CBRANCH** | `` | `(ram, 0x410a40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x410ab0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x410ab5` | **CBRANCH** | `` | `(ram, 0x410abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x410ab7` | **COPY** | `(ram, 0x965558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x410abe` | **MULTIEQUAL** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (ram, 0x965554, 4), (ram, 0x965554, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x410abe` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x410abe` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x410abe` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x410abe` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x410abe` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x410ac1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 370 | `0x410ac1` | **COPY** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4)` | Direct copy/assignment of a value |
| 371 | `0x410ac1` | **COPY** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1)` | Direct copy/assignment of a value |
| 372 | `0x410ac1` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 373 | `0x410ac1` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 374 | `0x410ac1` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 375 | `0x410ac1` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |