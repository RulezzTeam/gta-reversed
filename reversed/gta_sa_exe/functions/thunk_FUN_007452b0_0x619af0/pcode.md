# P-code Listing: `thunk_FUN_007452b0`

> **Function:** `thunk_FUN_007452b0` | **Entry:** `0x619af0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `0x7f9d50` | — | [method.md](../FUN_007f9d50_0x7f9d50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `0x8582f0` | — | — | No |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| int *[2] | int *[2 | — |
| /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4... | /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4   LONG   4   top   ""    8   LONG   4   right   ""    12   LONG   4   bottom   "" } Length: 16 Alignment: 4 | — |
| LONG * | LONG | — |
| tagRECT * | tagRECT | [doc](../../types/structs/tagRECT/tagRECT.md) |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7452b5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x7452ba, 4)` | Direct copy/assignment of a value |
| 1 | `0x7452b5` | **CALL** | `(unique, 0x1000010d, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 2 | `0x7452b5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7452b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7452b5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7452ba` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7452ba` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7452c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7452c3` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7452c6` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 10 | `0x7452c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7452c6` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x7452c9, 4)` | Direct copy/assignment of a value |
| 12 | `0x7452c6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x7452c6` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7452c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7452c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000109, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7452c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7452c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7452c6` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| 19 | `0x7452c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| 20 | `0x7452c6` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7452cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7452cf` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7452d1` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7452d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(unique, 0x100000f5, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7452da` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7452dc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7452de` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7452e1` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 29 | `0x7452e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x7452e1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x7452e1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000105, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7452e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7452e1` | **COPY** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 42 | `0x7452e1` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7452e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7452eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7452f1` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 46 | `0x7452f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7452f1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x7452f1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7452f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7452f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7452fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7452fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17054, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7452ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x745301` | **CBRANCH** | `` | `(ram, 0x745336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x745303` | **LOAD** | `(unique, 0x10000125, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 64 | `0x745303` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x745305` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x74530b` | **CALL** | `` | `(ram, 0x8582f0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 67 | `0x74530b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74530b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x74531d` | **INT_SUB** | `(unique, 0x10000129, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb...` | Integer subtraction |
| 77 | `0x74531d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x745323` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Integer subtraction |
| | | | | | |
| 79 | `0x74532b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x745334` | **BRANCH** | `` | `(ram, 0x74533a, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x745338` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x74533a` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x7600, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x74533a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x74533e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000101, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x745340` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x745346` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 96 | `0x745346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x745346` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000101, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 98 | `0x745346` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x745346` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x745346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x745355` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (const, 0x0, 4), (unique, 0x10000101,...` | Direct function call |
| 110 | `0x745355` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x745355` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x74535f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x745361` | **CBRANCH** | `` | `(ram, 0x7453d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x745365` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 123 | `0x745365` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x745365` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x745374` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x745376` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x745378` | **CBRANCH** | `` | `(ram, 0x7453ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x745381` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x7453c0` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x7453c0` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 139 | `0x7453c0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7453c1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000101, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 141 | `0x7453c7` | **CBRANCH** | `` | `(ram, 0x745381, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7453cc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7453d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x7453d2` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7453d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7453da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x7453da` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |