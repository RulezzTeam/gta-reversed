_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00712810`

> **Function:** `FUN_00712810` | **Entry:** `0x712810` | **Total ops:** 1373

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00722150` | `0x722150` | — | [method.md](../FUN_00722150_0x722150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short * | short | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc6aa7c` | `DAT_00c6aa7c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa7c/code.c) | [references.md](../../data/globals/DAT_00c6aa7c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712816` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x712818` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848bf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x71281d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x71281d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x712833` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a8a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x712835` | **CBRANCH** | `` | `(ram, 0x712e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x712844` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x71284a` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x712850` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x712854` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(const, 0x0, 4), (const, 0xc6a8b8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x712854` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x712859` | **COPY** | `(unique, 0x1000047d, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 12 | `0x712859` | **COPY** | `(unique, 0x1000047e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x712860` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x1000048e, 4), (const, 0x37, 4)` | Integer addition |
| 14 | `0x712860` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x712860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x712860` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x1000047d, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x712860` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x712860` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x712860` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x712860` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x712860` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x712860` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x712860` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x712860` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000047e, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x712860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x712860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x712860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x712860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x712860` | **COPY** | `(unique, 0x10000461, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 56 | `0x712860` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 57 | `0x712860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x712863` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x712865` | **CBRANCH** | `` | `(ram, 0x712d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x71286b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x712872` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x712879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x71287b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x71287b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x71287e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x71287e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x712888` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x71288f` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 69 | `0x71288f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71288f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71288f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71288f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71288f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71288f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71288f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71288f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71288f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71288f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71288f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71288f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x712894` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000496, 4)` | Load value from memory address |
| 106 | `0x712894` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x712894` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x712897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x712899` | **CBRANCH** | `` | `(ram, 0x71289f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x71289b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x71289d` | **CBRANCH** | `` | `(ram, 0x7128ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7128a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7128a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7128a7` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x10000461, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7128ab` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4)` | Unsigned integer remainder / modulo |
| 116 | `0x7128ab` | **CAST** | `(unique, 0x1000049a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 117 | `0x7128ab` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7128ad` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004a2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 119 | `0x7128ad` | **CAST** | `(unique, 0x100004a2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7128b3` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004a6, 4)` | P-code operation |
| 121 | `0x7128b3` | **CAST** | `(unique, 0x100004a6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7128b7` | **CBRANCH** | `` | `(ram, 0x7128bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7128b9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 124 | `0x7128b9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 125 | `0x7128bf` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004aa, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 126 | `0x7128bf` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7128bf` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7128c5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004ae, 4)` | P-code operation |
| 129 | `0x7128c5` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7128c9` | **CBRANCH** | `` | `(ram, 0x7128d1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7128cb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 132 | `0x7128cb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x7128d1` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x40c8f5c3, 4)` | P-code operation |
| 134 | `0x7128d1` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| 135 | `0x7128d1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x7128d7` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x7128d9` | **CALLOTHER** | `(unique, 0x100004b2, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x7128d9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7128db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 140 | `0x7128db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x7128e1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 142 | `0x7128e1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x7128e8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 144 | `0x7128ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x7128f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7128f7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x7128ff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x712907` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x71290f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 150 | `0x71290f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71290f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71290f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71290f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71290f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71290f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71290f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71290f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71290f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71290f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71290f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71290f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71290f` | **COPY** | `(unique, 0x1000045d, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x712917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x712919` | **CBRANCH** | `` | `(ram, 0x712d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x712919` | **COPY** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x71291f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x71291f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x712926` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 193 | `0x71292a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x71292a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x71292d` | **CALLOTHER** | `(unique, 0x100004bc, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 196 | `0x71292d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x712933` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004c6, 4)` | Load value from memory address |
| 198 | `0x712933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x712933` | **CAST** | `(unique, 0x100004c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x712936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x712938` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x712940` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x712948` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x712950` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x712958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x712958` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 207 | `0x712958` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 208 | `0x712958` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x71295b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 210 | `0x71295f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 211 | `0x712963` | **CALLOTHER** | `(unique, 0x100004ca, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 212 | `0x712963` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ca, 10)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x712967` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x712967` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 215 | `0x712967` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 216 | `0x712967` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x71296a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x71296c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 219 | `0x712970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x712970` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 221 | `0x712970` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 222 | `0x712970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x712973` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x712977` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 225 | `0x71297b` | **CBRANCH** | `` | `(ram, 0x712985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x71297d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x71297f` | **CBRANCH** | `` | `(ram, 0x712d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 228 | `0x71297f` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x712991` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x8d52f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x712996` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0xc4b994, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x712996` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000308, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x71299d` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7129a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000465, 4), (unique, 0x10000469, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7129a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7129a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7129a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x7129a5` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer addition |
| 245 | `0x7129a5` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x1000045d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 246 | `0x7129a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 247 | `0x7129a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7129a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7129a8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7129a8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7129a8` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7129a8` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7129a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7129a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7129a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffe2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x7129ac` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7129af` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7129b2` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x8, 2)` | Integer addition |
| | | | | | |
| 259 | `0x7129bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 2)` | Store value to memory address |
| 260 | `0x7129bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7129bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7129bb` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7129bb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7129bb` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7129bb` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7129bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7129bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x7129bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100004d4, 4), (const, 0x8d5370, 4)` | Signed integer less-than (<) |
| 269 | `0x7129bf` | **CBRANCH** | `` | `(ram, 0x7129a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7129bf` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 271 | `0x7129bf` | **CAST** | `(unique, 0x100004d4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7129c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7129c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7129c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x7129c4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004d8, 4)` | P-code operation |
| 276 | `0x7129c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7129c4` | **CAST** | `(unique, 0x100004d8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7129c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004dc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 279 | `0x7129c7` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7129c9` | **CBRANCH** | `` | `(ram, 0x7129d1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7129cb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 282 | `0x7129cb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 283 | `0x7129d1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x7129d7` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x40c8f5c3, 4)` | P-code operation |
| 285 | `0x7129d7` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 286 | `0x7129e6` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x100004e0, 4), (const, 0x6, 4)` | Unsigned integer division |
| 287 | `0x7129e6` | **CAST** | `(unique, 0x100004e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7129e9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000461, 4)` | Integer addition |
| | | | | | |
| 289 | `0x7129eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 290 | `0x7129ef` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x100004e4, 4)` | Unsigned integer remainder / modulo |
| 291 | `0x7129ef` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7129f1` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 293 | `0x7129f1` | **CAST** | `(unique, 0x100004e8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7129f7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004ec, 4)` | P-code operation |
| 295 | `0x7129f7` | **CAST** | `(unique, 0x100004ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7129fb` | **CBRANCH** | `` | `(ram, 0x712a03, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7129fd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 298 | `0x7129fd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 299 | `0x712a03` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| 300 | `0x712a03` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x712a07` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000461, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 302 | `0x712a0a` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x100004f0, 4), (unique, 0x100004f4, 4)` | Unsigned integer remainder / modulo |
| 303 | `0x712a0a` | **CAST** | `(unique, 0x100004f0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 304 | `0x712a0a` | **CAST** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x712a0c` | **CALLOTHER** | `(unique, 0x100004f8, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 306 | `0x712a0c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x712a0e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000502, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 308 | `0x712a0e` | **CAST** | `(unique, 0x10000502, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x712a14` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 310 | `0x712a16` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 311 | `0x712a1a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000506, 4)` | P-code operation |
| 312 | `0x712a1a` | **CAST** | `(unique, 0x10000506, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x712a1e` | **CBRANCH** | `` | `(ram, 0x712a26, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x712a20` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 315 | `0x712a20` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 316 | `0x712a26` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| 317 | `0x712a26` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x712a28` | **CALLOTHER** | `(unique, 0x1000050a, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 319 | `0x712a28` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000050a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x712a2a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 321 | `0x712a32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x712a32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x712a37` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 324 | `0x712a3a` | **CBRANCH** | `` | `(ram, 0x712a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x712a3c` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x712a42` | **BRANCH** | `` | `(ram, 0x712a47, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x712a44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x712a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x712a47` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x712a4b` | **FLOAT_DIV** | `(unique, 0x100000c0, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b8, 4)` | Floating-point division |
| | | | | | |
| 331 | `0x712a59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x712a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x712a5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 334 | `0x712a61` | **CBRANCH** | `` | `(ram, 0x712a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x712a63` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 336 | `0x712a69` | **BRANCH** | `` | `(ram, 0x712a6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x712a6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x712a6b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 339 | `0x712a6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x712a6e` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 341 | `0x712a6e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x712a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x712a77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000c0, 4)` | P-code operation |
| | | | | | |
| 344 | `0x712a7b` | **CALLOTHER** | `(unique, 0x10000514, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 345 | `0x712a7b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000514, 10)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x712a7d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 347 | `0x712a7d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x712a83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 349 | `0x712a87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000c0, 4)` | P-code operation |
| | | | | | |
| 350 | `0x712a8b` | **CALLOTHER** | `(unique, 0x1000051e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 351 | `0x712a8b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000051e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x712a8d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 353 | `0x712a8d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x712a93` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 355 | `0x712a99` | **CALLOTHER** | `(unique, 0x10000528, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 356 | `0x712a99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000528, 10)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x712a9b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 358 | `0x712a9b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x712aa1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 360 | `0x712aa5` | **CALLOTHER** | `(unique, 0x10000532, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 361 | `0x712aa5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000532, 10)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x712aa7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 363 | `0x712aa7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x712aad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 365 | `0x712ab1` | **CBRANCH** | `` | `(ram, 0x712ab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x712ab3` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 367 | `0x712ab3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x712ab6` | **BRANCH** | `` | `(ram, 0x712abd, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x712ab8` | **PTRSUB** | `(unique, 0x1000053c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x712ab8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x712abd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 372 | `0x712abd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x712abf` | **COPY** | `(register, 0x14, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x712ac4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x712ac4` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 376 | `0x712ac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x712ac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x712ac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x712aca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x712aca` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 381 | `0x712aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x712acd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x712acd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x712ad0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 385 | `0x712ad0` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 386 | `0x712ad4` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x712ad8` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001c8, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x712ada` | **FLOAT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000198, 4)` | Floating-point addition |
| | | | | | |
| 389 | `0x712ade` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000dc, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x712ae0` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000190, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x712ae8` | **FLOAT_SQRT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000100, 4)` | Floating-point square root |
| | | | | | |
| 392 | `0x712aea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x712aea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x712aed` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 395 | `0x712af9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000017c, 4), (unique, 0x10000118, 4)` | Floating-point less-than |
| | | | | | |
| 396 | `0x712afc` | **CBRANCH** | `` | `(ram, 0x712b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x712b34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 398 | `0x712b34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x712b34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x712b34` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x712b34` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x712b34` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x712b34` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x712b34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x712b34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x712b34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x712b34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x712b34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x712b34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x712b3b` | **BRANCH** | `` | `(ram, 0x712b41, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x712b41` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x712b41` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x712b41` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x712b41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x712b43` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 473 | `0x712b46` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x712b46` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x712b46` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x712b46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x712b4f` | **BRANCHIND** | `` | `(register, 0x18, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 513 | `0x712b56` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x712b5e` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x712b66` | **BRANCH** | `` | `(ram, 0x712b93, 1)` | Unconditional jump to target address |
| 516 | `0x712b66` | **COPY** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x712b68` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (const, 0x31, 4)` | Integer addition |
| 518 | `0x712b68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x712b68` | **CAST** | `(unique, 0x10000544, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 520 | `0x712b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x712b6b` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x1000054c, 4), (const, 0x32, 4)` | Integer addition |
| 522 | `0x712b6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x712b6b` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 524 | `0x712b6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x712b6e` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (const, 0x33, 4)` | Integer addition |
| 526 | `0x712b6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x712b6e` | **CAST** | `(unique, 0x10000554, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 528 | `0x712b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x712b71` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x712b79` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x712b81` | **BRANCH** | `` | `(ram, 0x712bc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 532 | `0x712b8b` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x712b8f` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x712b93` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x10000570, 4), (const, 0x32, 4)` | Integer addition |
| 535 | `0x712b93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x712b93` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x712b93` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x712b93` | **CAST** | `(unique, 0x10000570, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 539 | `0x712b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x712b96` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x10000578, 4), (const, 0x33, 4)` | Integer addition |
| 541 | `0x712b96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x712b96` | **CAST** | `(unique, 0x10000578, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 543 | `0x712b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x712b99` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x10000580, 4), (const, 0x31, 4)` | Integer addition |
| 545 | `0x712b99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x712b99` | **CAST** | `(unique, 0x10000580, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 547 | `0x712b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x712ba4` | **BRANCH** | `` | `(ram, 0x712bcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 549 | `0x712baa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055c, 4)` | Load value from memory address |
| 550 | `0x712baa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x712baa` | **CAST** | `(unique, 0x1000055c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x712bad` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff6...` | Floating-point addition |
| | | | | | |
| 553 | `0x712bb1` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x10000560, 4), (const, 0x35, 4)` | Integer addition |
| 554 | `0x712bb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x712bb1` | **CAST** | `(unique, 0x10000560, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 556 | `0x712bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x712bb4` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x10000568, 4), (const, 0x36, 4)` | Integer addition |
| 558 | `0x712bb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x712bb4` | **CAST** | `(unique, 0x10000568, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 560 | `0x712bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x712bbf` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 562 | `0x712bcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 563 | `0x712bcf` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x712bcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (unique, 0x17000, 1), (un...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x712bcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (unique, 0x17000, 1), (un...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x712bcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x712bcf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x712bcf` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x8d52d8, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x712bcf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000304, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x712bd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x712bdf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 572 | `0x712be4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x712bec` | **CALL** | `(unique, 0x10000588, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 574 | `0x712bec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x712bec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x712bec` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x712bec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x712bec` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x712bec` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x712bec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x712bec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0xa900, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x712bec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x712bec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x712bec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x712bec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x712bec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x712bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x712bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x712bf8` | **FLOAT_NEG** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 614 | `0x712bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 615 | `0x712c04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x712c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x712c10` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 618 | `0x712c13` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffff42, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 619 | `0x712c1c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 620 | `0x712c22` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 621 | `0x712c27` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 622 | `0x712c2a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 623 | `0x712c2c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b950, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 624 | `0x712c2e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 625 | `0x712c31` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 626 | `0x712c39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 627 | `0x712c39` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x712c39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x712c39` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x712c39` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x712c39` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x712c39` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x712c39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x712c39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x712c39` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x712c39` | **INT_MULT** | `(unique, 0x100003d4, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 637 | `0x712c39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4), (unique, 0x100003d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x712c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 639 | `0x712c43` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x712c43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x712c43` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x712c43` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x712c43` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x712c43` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x712c43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x712c43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x712c43` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x712c43` | **INT_MULT** | `(unique, 0x100003dc, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 649 | `0x712c43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4), (unique, 0x100003dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x712c55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 651 | `0x712c55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x712c55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x712c55` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x712c55` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x712c55` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x712c55` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x712c55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x712c55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x712c55` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 660 | `0x712c55` | **INT_MULT** | `(unique, 0x100003e4, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 661 | `0x712c55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4), (unique, 0x100003e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x712c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 663 | `0x712c5b` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0x8d52b8, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0x712c5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fc, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x712c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 666 | `0x712c62` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x712c62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x712c62` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x712c62` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x712c62` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x712c62` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x712c62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x712c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x712c62` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x712c62` | **INT_MULT** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 676 | `0x712c62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4), (unique, 0x100003f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x712c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 678 | `0x712c68` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(const, 0x0, 4), (const, 0x8d5298, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x712c68` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x712c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 681 | `0x712c6f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x712c6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x712c6f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x712c6f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x712c6f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x712c6f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x712c6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x712c6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x712c6f` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x712c6f` | **INT_MULT** | `(unique, 0x100003fc, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 691 | `0x712c6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4), (unique, 0x100003fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x712c75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 693 | `0x712c75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x712c75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x712c75` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x712c75` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x712c75` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x712c75` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x712c75` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x712c75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x712c75` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 702 | `0x712c75` | **INT_MULT** | `(unique, 0x10000404, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 703 | `0x712c75` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000404, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x712c7b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x712c80` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x712c85` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x712c91` | **CALL** | `(unique, 0x1000058c, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 708 | `0x712c91` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x712c91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x712c91` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x712c91` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x712c91` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x712c91` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x712c91` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x712c91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000220, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x712c91` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)