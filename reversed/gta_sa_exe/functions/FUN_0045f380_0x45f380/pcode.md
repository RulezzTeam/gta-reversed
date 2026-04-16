_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0045f380`

> **Function:** `FUN_0045f380` | **Entry:** `0x45f380` | **Total ops:** 6118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00721d50` | `0x721d50` | — | [method.md](../FUN_00721d50_0x721d50/method.md) | No |
| `FUN_006e2d60` | `0x6e2d60` | — | [method.md](../FUN_006e2d60_0x6e2d60/method.md) | No |
| `FUN_006f6030` | `0x6f6030` | — | [method.md](../FUN_006f6030_0x6f6030/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_00406491` | `0x406491` | — | [method.md](../FUN_00406491_0x406491/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0045ba90` | `0x45ba90` | — | [method.md](../FUN_0045ba90_0x45ba90/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_0059b9f0` | `0x59b9f0` | — | [method.md](../FUN_0059b9f0_0x59b9f0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_0045c0d0` | `0x45c0d0` | — | [method.md](../FUN_0045c0d0_0x45c0d0/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_0045bff0` | `0x45bff0` | — | [method.md](../FUN_0045bff0_0x45bff0/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_0045cdb0` | `0x45cdb0` | — | [method.md](../FUN_0045cdb0_0x45cdb0/method.md) | No |
| `thunk_FUN_0156ed70` | `0x45cea0` | — | [method.md](../thunk_FUN_0156ed70_0x45cea0/method.md) | No |
| `thunk_FUN_00403cf3` | `0x45ca70` | — | [method.md](../thunk_FUN_00403cf3_0x45ca70/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059adf0` | `0x59adf0` | — | [method.md](../FUN_0059adf0_0x59adf0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0052d150` | `0x52d150` | — | [method.md](../FUN_0052d150_0x52d150/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0045f050` | `0x45f050` | — | [method.md](../FUN_0045f050_0x45f050/method.md) | No |
| `FUN_0045d060` | `0x45d060` | — | [method.md](../FUN_0045d060_0x45d060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| float * | float | — |
| char * | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45f386` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45f388` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837b53, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x45f38d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x45f38d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x45f39c` | **CALL** | `` | `(ram, 0x721d50, 8)` | Direct function call |
| 5 | `0x45f39c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45f39c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45f39c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45f39c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45f39c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x45f39c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45f39c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45f39c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45f39c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45f39c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45f39c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45f39c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45f39c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45f39c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45f39c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000841, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45f39c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45f39c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45f39c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45f39c` | **COPY** | `(unique, 0x10000841, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x45f3a5` | **COPY** | `(unique, 0x1000083d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x45f3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x45f3b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100007fd, 4), (unique, 0x10000801, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x45f3b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x45f3b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x45f3b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x45f3b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x45f3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x45f3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x45f3b5` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 76 | `0x45f3b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x45f3b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x45f3ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x45f3bc` | **CBRANCH** | `` | `(ram, 0x46004c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x45f3ca` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 81 | `0x45f3ca` | **COPY** | `(unique, 0x100007fd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x45f3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x45f3d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x45f3d1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000a63, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x45f3d1` | **CAST** | `(unique, 0x10000a63, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x45f3d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x45f3d5` | **PTRSUB** | `(unique, 0x10000605, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x45f3d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000605, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x45f3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x45f3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x45f3e5` | **INT_ADD** | `(unique, 0x10000a64, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 92 | `0x45f3e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x45f3e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 94 | `0x45f3e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x45f3e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x45f3e9` | **CBRANCH** | `` | `(ram, 0x45f3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x45f3ed` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x45f3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| 99 | `0x45f3f3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 100 | `0x45f3f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x45f3f9` | **CBRANCH** | `` | `(ram, 0x45f5f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x45f3ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x45f3ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a68, 4)` | Load value from memory address |
| 104 | `0x45f3ff` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x45f3ff` | **CAST** | `(unique, 0x10000a68, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x45f406` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 107 | `0x45f406` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 108 | `0x45f406` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 109 | `0x45f406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 110 | `0x45f406` | **PTRSUB** | `(unique, 0x100005d5, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x45f40e` | **CBRANCH** | `` | `(ram, 0x45f5df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x45f414` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x45f414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x45f421` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 115 | `0x45f428` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 116 | `0x45f435` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x6ac, 4), (register, 0x0, 4)` | Direct function call |
| 117 | `0x45f435` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x45f435` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x45f435` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45f435` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x45f435` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x45f435` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x45f435` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x45f435` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x45f435` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x45f435` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45f435` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45f435` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45f435` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45f435` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45f435` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45f435` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45f435` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45f435` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x45f441` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x45f443` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x45f44b` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x45f451` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x45f451` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a74, 4)` | Load value from memory address |
| 154 | `0x45f451` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x45f451` | **CAST** | `(unique, 0x10000a74, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x45f45a` | **CALL** | `(unique, 0x10000a78, 4)` | `(ram, 0x6f6030, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 157 | `0x45f45a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45f45a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45f45a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45f45a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x45f45a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x45f45a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45f45a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45f45a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45f45a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45f45a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x45f45a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x45f45a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x45f45a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x45f45a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45f45a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45f45a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x45f45a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x45f45a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x45f45a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x45f45f` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x45f464` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 192 | `0x45f471` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x7e8, 4), (register, 0x0, 4)` | Direct function call |
| 193 | `0x45f471` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45f471` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x45f471` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x45f471` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x45f471` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45f471` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x45f471` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x45f471` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x45f471` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x45f471` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x45f471` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x45f471` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x45f471` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x45f471` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x45f471` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x45f471` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x45f471` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x45f471` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x45f47d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x45f47f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x45f487` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x45f48d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x45f48d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a7c, 4)` | Load value from memory address |
| 230 | `0x45f48d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 231 | `0x45f48d` | **CAST** | `(unique, 0x10000a7c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x45f496` | **CALL** | `(unique, 0x10000a80, 4)` | `(ram, 0x6f2940, 8), (register, 0x8, 4), (const, 0x2, 4)` | Direct function call |
| 233 | `0x45f496` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x45f496` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x45f496` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x45f496` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45f496` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45f496` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x45f496` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x45f496` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x45f496` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x45f496` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x45f496` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45f496` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45f496` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45f496` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45f496` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45f496` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45f496` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x45f496` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x45f496` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x45f49b` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x45f4a0` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 268 | `0x45f4ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x988, 4), (register, 0x0, 4)` | Direct function call |
| 269 | `0x45f4ad` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45f4ad` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45f4ad` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45f4ad` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x45f4ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45f4ad` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45f4ad` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45f4ad` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x45f4ad` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x45f4ad` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45f4ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45f4ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x45f4ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45f4ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x45f4b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x45f4bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x45f4c3` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x45f4c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x45f4c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a94, 4)` | Load value from memory address |
| 306 | `0x45f4c9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 307 | `0x45f4c9` | **CAST** | `(unique, 0x10000a94, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x45f4d4` | **CALL** | `(unique, 0x10000a98, 4)` | `(ram, 0x6b0a90, 8), (register, 0x4, 4), (const, 0x2, 4), ...` | Direct function call |
| 309 | `0x45f4d4` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45f4d4` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x45f4d4` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x45f4d4` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45f4d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45f4d4` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45f4d4` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x45f4d4` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x45f4d4` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x45f4d4` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45f4d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x45f4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x45f4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x45f4d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45f4d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x45f4d9` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x45f4de` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 344 | `0x45f4eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x9f4, 4), (register, 0x0, 4)` | Direct function call |
| 345 | `0x45f4eb` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x45f4eb` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x45f4eb` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x45f4eb` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45f4eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x45f4eb` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45f4eb` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x45f4eb` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x45f4eb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x45f4eb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x45f4eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x45f4eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x45f4eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x45f4eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x45f4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x45f4f9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x45f501` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x45f503` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x45f503` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a6c, 4)` | Load value from memory address |
| 382 | `0x45f503` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 383 | `0x45f503` | **CAST** | `(unique, 0x10000a6c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x45f50c` | **CALL** | `(unique, 0x10000a70, 4)` | `(ram, 0x6d03a0, 8), (register, 0x8, 4), (const, 0x2, 4)` | Direct function call |
| 385 | `0x45f50c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x45f50c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x45f50c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x45f50c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x45f50c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x45f50c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x45f50c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x45f50c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x45f50c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x45f50c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x45f50c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x45f50c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x45f50c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x45f50c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x45f50c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45f50c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45f50c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x45f50c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x45f50c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x45f511` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x45f513` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 420 | `0x45f520` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x9bc, 4), (register, 0x0, 4)` | Direct function call |
| 421 | `0x45f520` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45f520` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45f520` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45f520` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x45f520` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x45f520` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x45f520` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x45f520` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x45f520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x45f520` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x45f520` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x45f520` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x45f520` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x45f520` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x45f520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x45f520` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x45f520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x45f520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x45f52c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x45f52e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x45f536` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x45f538` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x45f538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a84, 4)` | Load value from memory address |
| 458 | `0x45f538` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 459 | `0x45f538` | **CAST** | `(unique, 0x10000a84, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x45f541` | **CALL** | `(unique, 0x10000a88, 4)` | `(ram, 0x6ce370, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 461 | `0x45f541` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x45f541` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x45f541` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x45f541` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x45f541` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x45f541` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x45f541` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x45f541` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x45f541` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x45f541` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x45f541` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x45f541` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x45f541` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x45f541` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x45f541` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x45f541` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x45f541` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x45f541` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x45f541` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x45f546` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x45f548` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 496 | `0x45f555` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x99c, 4), (register, 0x0, 4)` | Direct function call |
| 497 | `0x45f555` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x45f555` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x45f555` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x45f555` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45f555` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x45f555` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x45f555` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x45f555` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x45f555` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x45f555` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x45f555` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x45f555` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x45f555` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45f555` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x45f555` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x45f555` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x45f555` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x45f555` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x45f561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x45f563` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x45f56b` | **CBRANCH** | `` | `(ram, 0x45f57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x45f56d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x45f56d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a8c, 4)` | Load value from memory address |
| 534 | `0x45f56d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 535 | `0x45f56d` | **CAST** | `(unique, 0x10000a8c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x45f576` | **CALL** | `(unique, 0x10000a90, 4)` | `(ram, 0x6c8d60, 8), (register, 0x8, 4), (const, 0x2, 4)` | Direct function call |
| 537 | `0x45f576` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x45f576` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x45f576` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x45f576` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x45f576` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x45f576` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x45f576` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x45f576` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x45f576` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x45f576` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x45f576` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x45f576` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x45f576` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x45f576` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x45f576` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x45f576` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x45f576` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x45f576` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x45f576` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x45f57b` | **BRANCH** | `` | `(ram, 0x45f57f, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x45f57d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x45f57d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x45f57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x45f57d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x45f57f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 604 | `0x45f57f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x45f57f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x45f57f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x45f57f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x45f585` | **INT_ADD** | `(unique, 0x10000aa0, 4)` | `(unique, 0x10000a9c, 4), (const, 0x36, 4)` | Integer addition |
| 637 | `0x45f585` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x45f585` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x45f585` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x45f585` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x45f585` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x45f585` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x45f585` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x45f585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x45f585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x45f585` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x45f585` | **CAST** | `(unique, 0x10000a9c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 672 | `0x45f585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x45f58e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 674 | `0x45f590` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 675 | `0x45f592` | **INT_ADD** | `(unique, 0x10000aa8, 4)` | `(unique, 0x10000aa4, 4), (const, 0x36, 4)` | Integer addition |
| 676 | `0x45f592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 677 | `0x45f592` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x45f592` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x45f592` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x45f592` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x45f592` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x45f592` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x45f592` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x45f592` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x45f592` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x45f592` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x45f592` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x45f592` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x45f592` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x45f592` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x45f592` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x45f592` | **CAST** | `(unique, 0x10000aa4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 707 | `0x45f592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x45f596` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406491, 8)` | Direct function call |
| 709 | `0x45f596` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 710 | `0x45f596` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x45f596` | **COPY** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1)` | Direct copy/assignment of a value |
| 712 | `0x45f596` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x45f596` | **COPY** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4)` | Direct copy/assignment of a value |
| 714 | `0x45f596` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x45f596` | **COPY** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| 716 | `0x45f596` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x45f596` | **COPY** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| 718 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x45f596` | **COPY** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4)` | Direct copy/assignment of a value |
| 720 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x45f596` | **COPY** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4)` | Direct copy/assignment of a value |
| 722 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x45f596` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 724 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x45f596` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 726 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x45f596` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 728 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x45f596` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 730 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x45f596` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 732 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x45f596` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 734 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x45f596` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 736 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x45f596` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 738 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x45f596` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 740 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x45f596` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 742 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x45f596` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 744 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x45f596` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 746 | `0x45f596` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x45f596` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |
| 748 | `0x45f596` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x45f596` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 750 | `0x45f596` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x45f596` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 752 | `0x45f596` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x45f596` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 754 | `0x45f596` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x45f596` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 756 | `0x45f596` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x45f596` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 758 | `0x45f596` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x45f596` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 760 | `0x45f596` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x45f596` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 762 | `0x45f596` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x45f596` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 764 | `0x45f596` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x45f596` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 766 | `0x45f596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x45f596` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 768 | `0x45f596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x45f596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x45f596` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x45f5e2` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 772 | `0x45f5e2` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x45f5e2` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x45f5e2` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x45f5e2` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x45f5e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x45f5e2` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x45f5e2` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x45f5e2` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x45f5e2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x45f5e2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x45f5e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x45f5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x45f5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x45f5e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 804 | `0x45f5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 805 | `0x45f5f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x45f5f0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000aac, 1)` | Zero-extend integer to a larger bit-width |
| 807 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x45f5f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x45f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x45f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x45f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x45f5f0` | **CAST** | `(unique, 0x10000aac, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x45f5f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 841 | `0x45f5f4` | **PTRSUB** | `(unique, 0x10000609, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x45f5f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000609, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)