_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00742cf0`

> **Function:** `FUN_00742cf0` | **Entry:** `0x742cf0` | **Total ops:** 4633

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0070d490` | `0x70d490` | — | [method.md](../FUN_0070d490_0x70d490/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00609cd0` | `0x609cd0` | — | [method.md](../FUN_00609cd0_0x609cd0/method.md) | No |
| `FUN_0070d320` | `0x70d320` | — | [method.md](../FUN_0070d320_0x70d320/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0073e240` | `0x73e240` | — | [method.md](../FUN_0073e240_0x73e240/method.md) | No |
| `FUN_0056ef90` | `0x56ef90` | — | [method.md](../FUN_0056ef90_0x56ef90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |
| char | char | — |
| int | int | — |
| undefined1[10] | undefined1[10 | — |
| float10 | float10 | — |
| float[4] | float[4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8a810` | `DAT_00c8a810` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8a810/code.c) | [references.md](../../data/globals/DAT_00c8a810/references.md) |
| `0xc8a814` | `DAT_00c8a814` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8a814/code.c) | [references.md](../../data/globals/DAT_00c8a814/references.md) |
| `0xc8a818` | `DAT_00c8a818` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8a818/code.c) | [references.md](../../data/globals/DAT_00c8a818/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x742d00` | **CBRANCH** | `` | `(ram, 0x743c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x742d06` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x742d0a` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x742d12` | **PTRSUB** | `(unique, 0x10000e24, 4)` | `(const, 0x0, 4), (const, 0xc8a8a0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x742d12` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x742d17` | **PTRSUB** | `(unique, 0x10000e28, 4)` | `(const, 0x0, 4), (const, 0xc8a848, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x742d17` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x742d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x742d20` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x742d20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x742d20` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x742d20` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x742d20` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x742d20` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x742d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x742d20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x742d23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x742d25` | **CBRANCH** | `` | `(ram, 0x742d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x742d27` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000e2c, 4), (unique, 0x10000e30, 4)` | Unsigned integer less-than (<) |
| 64 | `0x742d27` | **CAST** | `(unique, 0x10000e2c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 65 | `0x742d27` | **CAST** | `(unique, 0x10000e30, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x742d2d` | **CBRANCH** | `` | `(ram, 0x742d38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x742d2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e34, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x742d2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x742d2f` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x742d2f` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x742d2f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x742d2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x742d2f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x742d2f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x742d2f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x742d2f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x742d2f` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x742d2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x742d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x742d2f` | **CAST** | `(unique, 0x10000e34, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x742d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x742d33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x742d33` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x742d33` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x742d33` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x742d33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x742d33` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x742d33` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x742d33` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x742d33` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x742d33` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x742d33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x742d33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x742d36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x742d36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x742d36` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x742d36` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x742d36` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x742d36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x742d36` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x742d36` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x742d36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x742d36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x742d36` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x742d36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x742d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x742d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 156 | `0x742d38` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x742d38` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x742d38` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x742d38` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x742d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x742d3c` | **CBRANCH** | `` | `(ram, 0x742d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x742d3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x742d3e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x742d3e` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x742d3e` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x742d3e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x742d3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x742d3e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x742d3e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x742d3e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x742d3e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x742d3e` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x742d3e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x742d40` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x742d40` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x742d40` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x742d40` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x742d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb4, 4)` | Load value from memory address |
| 241 | `0x742d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x742d46` | **CBRANCH** | `` | `(ram, 0x742d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x742d48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e38, 4), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x742d48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x742d48` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x742d48` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x742d48` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x742d48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x742d48` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x742d48` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x742d48` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x742d48` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x742d48` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x742d48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x742d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x742d48` | **CAST** | `(unique, 0x10000e38, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x742d4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000e3c, 4)` | Load value from memory address |
| 274 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x742d4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x742d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x742d4c` | **CAST** | `(unique, 0x10000e3c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x742d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x742d51` | **CBRANCH** | `` | `(ram, 0x7438db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x742d57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000e40, 4)` | Load value from memory address |
| 306 | `0x742d57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 307 | `0x742d57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x742d57` | **CAST** | `(unique, 0x10000e40, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x742d5b` | **CBRANCH** | `` | `(ram, 0x743149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x742d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x742d64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x742d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x742d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x742d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x742d74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x742d7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x742d86` | **PTRSUB** | `(unique, 0x10000d94, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x742d86` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000d94, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x742d8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x742d90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 321 | `0x742d90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x742d90` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x742d90` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x742d90` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x742d90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x742d90` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x742d90` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x742d90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x742d90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x742d90` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x742d90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x742d90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x742d90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x742d90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x742d90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x742d90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x742d98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x742d9a` | **CBRANCH** | `` | `(ram, 0x743127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x742da6` | **FLOAT_DIV** | `(unique, 0x1000013b, 4)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point division |
| | | | | | |
| 373 | `0x742db2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000013b, 4)` | Floating-point less-than |
| | | | | | |
| 374 | `0x742db5` | **CBRANCH** | `` | `(ram, 0x742dcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x742dbb` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x742dc1` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000013b, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x742dc9` | **BRANCH** | `` | `(ram, 0x742dcd, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x742dcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000014b, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x742dcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000143, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x742dd5` | **INT_ADD** | `(unique, 0x10000f4a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 381 | `0x742dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x742dd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 383 | `0x742dd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x742dd5` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x742dd5` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x742dd5` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x742dd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x742dd5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x742dd5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x742dd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x742dd5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x742dd5` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x742dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x742dd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x742dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x742dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x742dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x742dd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x742dd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x742de1` | **INT_ADD** | `(unique, 0x10000f4e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 434 | `0x742de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x742de1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 436 | `0x742de1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x742de1` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x742de1` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x742de1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x742de1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x742de1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x742de1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x742de1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x742de1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x742de1` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x742de1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x742de1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x742de1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x742de1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x742de1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x742de1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x742de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x742dee` | **INT_ADD** | `(unique, 0x10000f52, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 487 | `0x742dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x742dee` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 489 | `0x742dee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x742dee` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x742dee` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x742dee` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x742dee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x742dee` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x742dee` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x742dee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x742dee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x742dee` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x742dee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x742dee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x742dee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x742dee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x742dee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x742dee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x742dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x742dfa` | **INT_ADD** | `(unique, 0x10000f56, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 540 | `0x742dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x742dfa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 542 | `0x742dfa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x742dfa` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x742dfa` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x742dfa` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x742dfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x742dfa` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x742dfa` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x742dfa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x742dfa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x742dfa` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x742dfa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x742dfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x742dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x742dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x742dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x742dfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x742dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x742e07` | **INT_ADD** | `(unique, 0x10000f5a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 593 | `0x742e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x742e07` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 595 | `0x742e07` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x742e07` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x742e07` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x742e07` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x742e07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x742e07` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x742e07` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x742e07` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x742e07` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x742e07` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x742e07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x742e07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x742e07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x742e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x742e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x742e07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x742e07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x742e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8a810, 4)` | Load value from memory address |
| | | | | | |
| 646 | `0x742e1b` | **INT_ADD** | `(unique, 0x10000f5e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 647 | `0x742e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x742e1b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 649 | `0x742e1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x742e1b` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x742e1b` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x742e1b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x742e1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x742e1b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x742e1b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x742e1b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x742e1b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x742e1b` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x742e1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x742e1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x742e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x742e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x742e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x742e1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x742e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x742e21` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x742e29` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f866666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x742e31` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x742e33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x742e33` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x742e33` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x742e33` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x742e33` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x742e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 752 | `0x742e39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| | | | | | |
| 753 | `0x742e42` | **CBRANCH** | `` | `(ram, 0x742e4c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 754 | `0x742e42` | **COPY** | `(unique, 0x10000ddc, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x742e44` | **COPY** | `(unique, 0x100001b3, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x742e4a` | **BRANCH** | `` | `(ram, 0x742e50, 1)` | Unconditional jump to target address |
| 757 | `0x742e4a` | **COPY** | `(unique, 0x10000dd8, 4)` | `(unique, 0x100001b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x742e50` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000dd8, 4), (unique, 0x10000ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x742e56` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41e00000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| | | | | | |
| 760 | `0x742e5f` | **CBRANCH** | `` | `(ram, 0x742e69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 761 | `0x742e5f` | **COPY** | `(unique, 0x10000de4, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x742e61` | **COPY** | `(unique, 0x100001ef, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x742e67` | **BRANCH** | `` | `(ram, 0x742e6d, 1)` | Unconditional jump to target address |
| 764 | `0x742e67` | **COPY** | `(unique, 0x10000de0, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x742e6d` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000de0, 4), (unique, 0x10000de4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x742e74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 767 | `0x742e74` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001b7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 768 | `0x742e74` | **PTRSUB** | `(unique, 0x10000c95, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 769 | `0x742e74` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000c95, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x742e81` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001d3, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 771 | `0x742e9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 772 | `0x742e9f` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 773 | `0x742e9f` | **PTRSUB** | `(unique, 0x10000ca5, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 774 | `0x742e9f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ca5, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x742ea3` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 776 | `0x742eaf` | **CALL** | `` | `(ram, 0x70d490, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 777 | `0x742eaf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x742eaf` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x742eaf` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x742eaf` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x742eaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x742eaf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x742eaf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x742eaf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x742eaf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x742eaf` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x742eaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x742eaf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x742eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x742eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x742eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x742eaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 826 | `0x742eb7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 827 | `0x742ebb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 828 | `0x742ebb` | **CBRANCH** | `` | `(ram, 0x742e33, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x742ec7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| | | | | | |
| 830 | `0x742ed0` | **CBRANCH** | `` | `(ram, 0x742eda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x742ed0` | **COPY** | `(unique, 0x10000dec, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x742ed2` | **COPY** | `(unique, 0x10000253, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x742ed8` | **BRANCH** | `` | `(ram, 0x742ede, 1)` | Unconditional jump to target address |
| 834 | `0x742ed8` | **COPY** | `(unique, 0x10000de8, 4)` | `(unique, 0x10000253, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x742ede` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(unique, 0x10000de8, 4), (unique, 0x10000dec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 836 | `0x742ee4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41e00000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| | | | | | |
| 837 | `0x742eed` | **CBRANCH** | `` | `(ram, 0x742ef7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x742eed` | **COPY** | `(unique, 0x10000df4, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x742eef` | **COPY** | `(unique, 0x10000287, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x742ef5` | **BRANCH** | `` | `(ram, 0x742efb, 1)` | Unconditional jump to target address |
| 841 | `0x742ef5` | **COPY** | `(unique, 0x10000df0, 4)` | `(unique, 0x10000287, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x742efb` | **MULTIEQUAL** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000df0, 4), (unique, 0x10000df4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x742eff` | **INT_ADD** | `(unique, 0x10000f66, 4)` | `(unique, 0x10000f62, 4), (const, 0x7, 4)` | Integer addition |
| 844 | `0x742eff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x742eff` | **CAST** | `(unique, 0x10000f62, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 846 | `0x742eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x742f02` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x10000257, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 848 | `0x742f0a` | **INT_ADD** | `(unique, 0x10000f6e, 4)` | `(unique, 0x10000f6a, 4), (const, 0x6, 4)` | Integer addition |
| 849 | `0x742f0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x742f0a` | **CAST** | `(unique, 0x10000f6a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 851 | `0x742f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x742f0f` | **INT_ADD** | `(unique, 0x10000f76, 4)` | `(unique, 0x10000f72, 4), (const, 0x5, 4)` | Integer addition |

---

[Next part →](pcode_2.md)