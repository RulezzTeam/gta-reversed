_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00814460`

> **Function:** `FUN_00814460` | **Entry:** `0x814460` | **Total ops:** 2704

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c9ea0` | `0x4c9ea0` | — | [method.md](../FUN_004c9ea0_0x4c9ea0/method.md) | No |
| `FUN_007f5b10` | `0x7f5b10` | — | [method.md](../FUN_007f5b10_0x7f5b10/method.md) | No |
| `FUN_008149e0` | `0x8149e0` | — | [method.md](../FUN_008149e0_0x8149e0/method.md) | No |
| `FUN_007f5c90` | `0x7f5c90` | — | [method.md](../FUN_007f5c90_0x7f5c90/method.md) | No |
| `FUN_007fde70` | `0x7fde70` | — | [method.md](../FUN_007fde70_0x7fde70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fa030` | `0x7fa030` | — | [method.md](../FUN_007fa030_0x7fa030/method.md) | No |
| `FUN_007fe0a0` | `0x7fe0a0` | — | [method.md](../FUN_007fe0a0_0x7fe0a0/method.md) | No |
| `FUN_007fc320` | `0x7fc320` | — | [method.md](../FUN_007fc320_0x7fc320/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_00814270` | `0x814270` | — | [method.md](../FUN_00814270_0x814270/method.md) | No |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007fe190` | `0x7fe190` | — | [method.md](../FUN_007fe190_0x7fe190/method.md) | No |
| `FUN_007fdc30` | `0x7fdc30` | — | [method.md](../FUN_007fdc30_0x7fdc30/method.md) | No |
| `FUN_007fdc80` | `0x7fdc80` | — | [method.md](../FUN_007fdc80_0x7fdc80/method.md) | No |
| `FUN_007fa090` | `0x7fa090` | — | [method.md](../FUN_007fa090_0x7fa090/method.md) | No |
| `FUN_00813a10` | `0x813a10` | — | [method.md](../FUN_00813a10_0x813a10/method.md) | No |
| `FUN_00812ac0` | `0x812ac0` | — | [method.md](../FUN_00812ac0_0x812ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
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
| 0 | `0x814460` | **COPY** | `(unique, 0x100005db, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x81446a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x81446d` | **CBRANCH** | `` | `(ram, 0x81448c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x81446d` | **COPY** | `(unique, 0x100005ef, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x814473` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x814475` | **CBRANCH** | `` | `(ram, 0x8149b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x81447b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000613, 4)` | Direct copy/assignment of a value |
| 7 | `0x81447b` | **CAST** | `(unique, 0x10000613, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81447c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x814481, 4)` | Direct copy/assignment of a value |
| 9 | `0x81447c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9ea0, 8)` | Direct function call |
| 10 | `0x81447c` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x81447c` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x81447c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x81447c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x81447c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x81447c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x81447c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x81447c` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x81447c` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x81447c` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x81447c` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x81447c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x81447c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x81447c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x81447c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x81447c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x81447c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x81447c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x81447c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x81447c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x81447c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x81447c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x814484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x814486` | **CBRANCH** | `` | `(ram, 0x8149b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x814486` | **COPY** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x81448c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100005f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x81448c` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x81448c` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x81448c` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x81448c` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x81448c` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x81448c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x81448c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x81448c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x81448c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x81448c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x81448c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x81448c` | **COPY** | `(unique, 0x100005d7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x814490` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x814494` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x814499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x814499` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x81449c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x8144a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5b10, 8), (const, 0x2c, 4), (unique, 0x17200, 4...` | Direct function call |
| 73 | `0x8144a5` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8144a5` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8144a5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8144a5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x8144a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x8144a5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8144a5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8144a5` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8144a5` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8144a5` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8144a5` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x8144a5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8144a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x8144a5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x8144a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x8144a5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x8144a5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7600, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x8144a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x8144a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x8144a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x8144a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x8144a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x8144a5` | **COPY** | `(unique, 0x100005d3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x8144ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x8144af` | **CBRANCH** | `` | `(ram, 0x8149ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x8144bd` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000061b, 4)` | Direct copy/assignment of a value |
| 104 | `0x8144bd` | **CAST** | `(unique, 0x1000061b, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x8144be` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100005d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x8144c0` | **CALL** | `` | `(ram, 0x8149e0, 8), (stack, 0x4, 4)` | Direct function call |
| 107 | `0x8144c0` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8144c0` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8144c0` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x8144c0` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8144c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x8144c0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x8144c0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x8144c0` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x8144c0` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x8144c0` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x8144c0` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x8144c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x8144c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x8144c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x8144c0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x8144c0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x8144c0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x8144c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x8144c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x8144c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x8144c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x8144c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x8144ca` | **CALL** | `` | `(ram, 0x7f5c90, 8), (stack, 0x14, 4)` | Direct function call |
| 135 | `0x8144ca` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x8144ca` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x8144ca` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x8144ca` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x8144ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x8144ca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x8144ca` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8144ca` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8144ca` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x8144ca` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8144ca` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8144ca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x8144ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8144ca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8144ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8144ca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8144ca` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8144ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8144ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8144ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8144ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8144ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x8144d2` | **CALL** | `` | `(ram, 0x7fde70, 8), (register, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| 163 | `0x8144d2` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x8144d2` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x8144d2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x8144d2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x8144d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x8144d2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x8144d2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x8144d2` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x8144d2` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x8144d2` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x8144d2` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x8144d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x8144d2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x8144d2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x8144d2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x8144d2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x8144d2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x8144d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8144d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x8144d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x8144d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x8144d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x8144e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2440, 4), (const, 0x252, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x8144e6` | **CBRANCH** | `` | `(ram, 0x814507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x8144ed` | **COPY** | `(ram, 0x8e2440, 4)` | `(const, 0x252, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x8144f3` | **COPY** | `(ram, 0x8e2444, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x8144fd` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x252, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x8144fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x814500` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x814501` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4)` | Integer addition |
| 198 | `0x814501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x814501` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 200 | `0x814501` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x814501` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x814501` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x814501` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x814501` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x814501` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x814501` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x814501` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x814501` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x814501` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x814501` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x814501` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x814501` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x814501` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x814501` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x814501` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x814501` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x814501` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x814501` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x814501` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x814501` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x814501` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x814501` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x814507` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x814507` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x814507` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x814507` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x814507` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x814507` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x814507` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x814507` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x814507` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x814507` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x814507` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x814507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x814507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x814507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x814507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x814507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x814507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x814507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x814507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x81450b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x81450d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x814512` | **CALL** | `` | `(ram, 0x7fa030, 8), (const, 0x0, 4), (stack, 0x14, 4)` | Direct function call |
| 256 | `0x814512` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x814512` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x814512` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x814512` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x814512` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x814512` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x814512` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x814512` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x814512` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x814512` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x814512` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x814512` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x814512` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x814512` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x814512` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x814512` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x814512` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x814512` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x814512` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x814512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x814512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x814512` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x814517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x814517` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x814523` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2448, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x814525` | **CBRANCH** | `` | `(ram, 0x81453e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x814531` | **LOAD** | `(unique, 0x10000623, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x814531` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x814531` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x814534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x814537` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x814538` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 293 | `0x814538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x814538` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 295 | `0x814538` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x814538` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x814538` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(unique, 0x100005fb, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x814538` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x814538` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x814538` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x814538` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x814538` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x814538` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x814538` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x814538` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x814538` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x814538` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x814538` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x814538` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x814538` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x814538` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x814538` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x814538` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x814538` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x814538` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x814538` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x814538` | **COPY** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 323 | `0x814538` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x81453e` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x81453e` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x81453e` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x81453e` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x81453e` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x81453e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x81453e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x81453e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x81453e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x81453e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x81453e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x81453e` | **COPY** | `(unique, 0x100005df, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x814542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x814544` | **CBRANCH** | `` | `(ram, 0x81454f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x81454b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aba0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x81454d` | **CBRANCH** | `` | `(ram, 0x81455c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x814554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x814556` | **CBRANCH** | `` | `(ram, 0x814777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x81455c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x81455e` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x814563, 4)` | Direct copy/assignment of a value |
| 358 | `0x81455e` | **CALL** | `` | `(ram, 0x7fe0a0, 8)` | Direct function call |
| 359 | `0x81455e` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x81455e` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x81455e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x81455e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x81455e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x81455e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x81455e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x81455e` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x81455e` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x81455e` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x81455e` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x81455e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x81455e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x81455e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x81455e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x81455e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x81455e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x81455e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x81455e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x81455e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x81455e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x81455e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x814563` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x814566` | **CALL** | `` | `(ram, 0x7fde70, 8), (register, 0xc, 4)` | Direct function call |
| 388 | `0x814566` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x814566` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x814566` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x814566` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x814566` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x814566` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x814566` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x814566` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x814566` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x814566` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x814566` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x814566` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x814566` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x814566` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x814566` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x814566` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x814566` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x814566` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x814566` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x814566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x814566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x814566` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x81456b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x814572` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0x1b, 4), (unique, 0x7600, 4)` | Direct function call |
| 417 | `0x814572` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x814572` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x814572` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x814572` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x814572` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x814572` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x814572` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x814572` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x814572` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x814572` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x814572` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x814572` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x814572` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x814572` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x814572` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x814572` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x814572` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x814572` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x814572` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x814572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x814572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x814572` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x814577` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x81457e` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0xf, 4), (unique, 0x7600, 4)` | Direct function call |
| 446 | `0x81457e` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x81457e` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x81457e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x81457e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x81457e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x81457e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x81457e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x81457e` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x81457e` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x81457e` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x81457e` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x81457e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x81457e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x81457e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x81457e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x81457e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x81457e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x81457e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x81457e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x81457e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x81457e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x81457e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x814587` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x1b, 4), (const, 0x0, 4)` | Direct function call |
| 474 | `0x814587` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x814587` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x814587` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x814587` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x814587` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x814587` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x814587` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x814587` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x814587` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x814587` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x814587` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x814587` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x814587` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x814587` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x814587` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x814587` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x814587` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x814587` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x814587` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x814587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x814587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x814587` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x814590` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0xf, 4), (const, 0x0, 4)` | Direct function call |
| 502 | `0x814590` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x814590` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x814590` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x814590` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x814590` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x814590` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x814590` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x814590` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x814590` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x814590` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x814590` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x814590` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x814590` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x814590` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x814590` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x814590` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x814590` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x814590` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x814590` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x814590` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x814590` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x814590` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x814598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005df, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x81459a` | **CBRANCH** | `` | `(ram, 0x8146d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x8145a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aba0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x8145a7` | **CBRANCH** | `` | `(ram, 0x8146d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x8145ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x8145ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x8145b5` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (ram, 0xc9ab74, 4)` | Integer addition |
| 536 | `0x8145b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 537 | `0x8145b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x8145b8` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 539 | `0x8145b8` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x8145bb` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 541 | `0x8145bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x8145bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x8145be` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x8145cc` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000023e, 4)` | P-code operation |
| 545 | `0x8145cc` | **ROUND** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000232, 4)` | P-code operation |
| | | | | | |
| 546 | `0x8145d0` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 547 | `0x8145d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x8145d6` | **CBRANCH** | `` | `(ram, 0x8146d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x8145dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 550 | `0x8145de` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 551 | `0x8145de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x8145de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x8145e2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x8145f5` | **CALL** | `` | `(ram, 0x814270, 8), (unique, 0x100005df, 4)` | Direct function call |
| 555 | `0x8145f5` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x8145f5` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x8145f5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x8145f5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x8145f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x8145f5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x8145f5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x8145f5` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x8145f5` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x8145f5` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x8145f5` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x8145f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x8145f5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x8145f5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x8145f5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x8145f5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x8145f5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000232, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x8145f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x8145f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x8145f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000607, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x8145f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000060b, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x8145f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000060f, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x8145f5` | **COPY** | `(unique, 0x10000607, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 583 | `0x8145f5` | **COPY** | `(unique, 0x1000060b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 584 | `0x8145f5` | **COPY** | `(unique, 0x1000060f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x8145fa` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 586 | `0x8145fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x8145fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x814600` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 589 | `0x814602` | **CBRANCH** | `` | `(ram, 0x814625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 590 | `0x814602` | **COPY** | `(unique, 0x100005e3, 4)` | `(unique, 0x10000667, 4)` | Direct copy/assignment of a value |
| 591 | `0x814602` | **CAST** | `(unique, 0x10000667, 4)` | `(ram, 0xc9aba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x814604` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000066b, 4)` | Direct copy/assignment of a value |
| 593 | `0x814604` | **CAST** | `(unique, 0x1000066b, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x814605` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x81460a, 4)` | Direct copy/assignment of a value |
| 595 | `0x814605` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9ea0, 8)` | Direct function call |
| 596 | `0x814605` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x814605` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x814605` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x814605` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x814605` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x814605` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x814605` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x814605` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x814605` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x814605` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x814605` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x814605` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x814605` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x814605` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x814605` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x814605` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x814605` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x814605` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x814605` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x814605` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x814605` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x814605` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x814613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x814615` | **CBRANCH** | `` | `(ram, 0x81461e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 625 | `0x814615` | **COPY** | `(unique, 0x100005e7, 4)` | `(unique, 0x1000066f, 4)` | Direct copy/assignment of a value |
| 626 | `0x814615` | **CAST** | `(unique, 0x1000066f, 4)` | `(ram, 0xc9aba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x81461c` | **BRANCH** | `` | `(ram, 0x814630, 1)` | Unconditional jump to target address |
| 628 | `0x81461c` | **COPY** | `(unique, 0x100005eb, 4)` | `(unique, 0x10000673, 4)` | Direct copy/assignment of a value |
| 629 | `0x81461c` | **CAST** | `(unique, 0x10000673, 4)` | `(ram, 0xc9aba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x814630` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000677, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 631 | `0x814630` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100005eb, 4), (unique, 0x100005e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x814630` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x814630` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x814630` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x814630` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x814630` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x814630` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x814630` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x814630` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x814630` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x814630` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x814630` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x814630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x814630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x814630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x814630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x814630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x814630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x814630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x814630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x814630` | **CAST** | `(unique, 0x10000677, 4)` | `(ram, 0x8e244c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x814632` | **CBRANCH** | `` | `(ram, 0x814649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x814640` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x814641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 661 | `0x814643` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 662 | `0x814643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 663 | `0x814643` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 664 | `0x814643` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x814643` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x814643` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x814643` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(unique, 0x100005ff, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x814643` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x814643` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x814643` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x814643` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x814643` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x814643` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x814643` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x814643` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x814643` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x814643` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x814643` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x814643` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x814643` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x814643` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x814643` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x814643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x814643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x814643` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x814643` | **COPY** | `(unique, 0x100005ff, 4)` | `(unique, 0x1000067f, 4)` | Direct copy/assignment of a value |
| 692 | `0x814643` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| 693 | `0x814643` | **CAST** | `(unique, 0x1000067f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x814649` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x814649` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x814649` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x814649` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x814649` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x814649` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x814649` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x814649` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x814649` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x814649` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x814649` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x814649` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x814649` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x814649` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x814649` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x814649` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x814649` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x814649` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x814649` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 719 | `0x81464e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 720 | `0x814652` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x814655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 722 | `0x81465a` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 723 | `0x81465a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 724 | `0x81465a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 725 | `0x81465a` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x81465a` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x81465a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x81465a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x81465a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x81465a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x81465a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x81465a` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x81465a` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x81465a` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x81465a` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x81465a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x81465a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x81465a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x81465a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x81465a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x81465a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x81465a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x81465a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x81465a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x81465a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x81465a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x81465a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x814660` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x100005d3, 4), (const, 0x8, 4)` | Integer addition |
| 754 | `0x814660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x814660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x814663` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x814665` | **CBRANCH** | `` | `(ram, 0x814693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x814667` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 759 | `0x814667` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x814667` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x814667` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x814667` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x814667` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x814667` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x814667` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x814667` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x814667` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x814667` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x814667` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x814667` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x814667` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x814667` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x814667` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x814667` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x814667` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x814667` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x814667` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x814667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x814667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x814667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x81466c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x81466c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x814675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x814675` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x814679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x814679` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x81467c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 793 | `0x814686` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x100005d3, 4), (const, 0xc, 4)` | Integer addition |
| 794 | `0x814686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x814686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x81468b` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 797 | `0x81468b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 798 | `0x81468b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 799 | `0x81468b` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x81468b` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x81468b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x81468b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x81468b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x81468b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x81468b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x81468b` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x81468b` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x81468b` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x81468b` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x81468b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x81468b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x81468b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x81468b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x81468b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x81468b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x81468b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x81468b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x81468b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x81468b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x81468b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x81468b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x814691` | **BRANCH** | `` | `(ram, 0x8146b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 828 | `0x814693` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 829 | `0x814693` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x814693` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x814693` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x814693` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x814693` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x814693` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x814693` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x814693` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)