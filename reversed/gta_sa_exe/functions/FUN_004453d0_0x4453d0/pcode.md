_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004453d0`

> **Function:** `FUN_004453d0` | **Entry:** `0x4453d0` | **Total ops:** 2062

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004439d0` | `0x4439d0` | — | [method.md](../FUN_004439d0_0x4439d0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0044dd10` | `0x44dd10` | — | [method.md](../FUN_0044dd10_0x44dd10/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00443a20` | `0x443a20` | — | [method.md](../FUN_00443a20_0x443a20/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_005e4720` | `0x5e4720` | — | [method.md](../FUN_005e4720_0x5e4720/method.md) | No |
| `FUN_005ddb70` | `0x5ddb70` | — | [method.md](../FUN_005ddb70_0x5ddb70/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00608da0` | `0x608da0` | — | [method.md](../FUN_00608da0_0x608da0/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_005839a0` | `0x5839a0` | — | [method.md](../FUN_005839a0_0x5839a0/method.md) | No |
| `FUN_00583cc0` | `0x583cc0` | — | [method.md](../FUN_00583cc0_0x583cc0/method.md) | No |
| `FUN_00583ab0` | `0x583ab0` | — | [method.md](../FUN_00583ab0_0x583ab0/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_0044f8c0` | `0x44f8c0` | — | [method.md](../FUN_0044f8c0_0x44f8c0/method.md) | No |
| `FUN_00614490` | `0x614490` | — | [method.md](../FUN_00614490_0x614490/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00431f80` | `0x431f80` | — | [method.md](../FUN_00431f80_0x431f80/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_006d5d70` | `0x6d5d70` | — | [method.md](../FUN_006d5d70_0x6d5d70/method.md) | No |
| `FUN_00456f20` | `0x456f20` | — | [method.md](../FUN_00456f20_0x456f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4453d0` | **COPY** | `(unique, 0x10000593, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4453d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4453d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8378fe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4453dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4453dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4453f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439d0, 8), (ram, 0x96ab84, 4)` | Direct function call |
| 6 | `0x4453f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4453f3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4453f3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4453f3` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4453f3` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4453f3` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4453f3` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4453f3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4453f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005a7, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4453f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4453f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4453f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4453f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4453f3` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4453fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4453fd` | **CBRANCH** | `` | `(ram, 0x445433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x445402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x445402` | **PTRSUB** | `(unique, 0x1000053f, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x445402` | **INT_MULT** | `(unique, 0x10000553, 4)` | `(unique, 0x10000593, 4), (const, 0x3, 4)` | Integer multiplication |
| 35 | `0x445402` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053f, 4), (unique, 0x10000553, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x445409` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x44540c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000054b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x44540c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000067f, 4)` | Load value from memory address |
| 39 | `0x44540c` | **PTRSUB** | `(unique, 0x1000054b, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x44540c` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x445416` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x8, 4)` | Direct function call |
| 42 | `0x445416` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x445416` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x445416` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x445416` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x445416` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x445416` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x445416` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x445416` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x445416` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x445416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x445416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x445416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x44541e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x44541e` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4), (ram, 0x96abd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x44541e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x44541e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x445424` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x445432` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x445432` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 67 | `0x445432` | **COPY** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2)` | Direct copy/assignment of a value |
| 68 | `0x445432` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 69 | `0x445432` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 70 | `0x445432` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 71 | `0x445432` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 72 | `0x445432` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |
| 73 | `0x445432` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 74 | `0x445432` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x445446` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44dd10, 8), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4...` | Direct function call |
| 76 | `0x445446` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x445446` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x445446` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x445446` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x445446` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x445446` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x445446` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x445446` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x445446` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x445446` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x445446` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x445446` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x445446` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x44544b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x44544d` | **CBRANCH** | `` | `(ram, 0x44541e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x44547c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x445489` | **CALL** | `(unique, 0x100005bb, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (ram, 0x96abc8, ...` | Direct function call |
| 103 | `0x445489` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x445489` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x445489` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x445489` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x445489` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x445489` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x445489` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x445489` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x445489` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x445489` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x445489` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x445489` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x445489` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x445489` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x44548e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x445490` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 129 | `0x445490` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x445498` | **CBRANCH** | `` | `(ram, 0x44541e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x44549a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x4454b1` | **CALL** | `(unique, 0x100005bf, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 133 | `0x4454b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4454b1` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4454b1` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4454b1` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4454b1` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4454b1` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4454b1` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4454b1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4454b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4454b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4454b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4454b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4454b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4454b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4454b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x4454b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4454b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4454bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4454bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x4454c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x4454d3` | **CALL** | `(unique, 0x100005c3, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 165 | `0x4454d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4454d3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4454d3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4454d3` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4454d3` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4454d3` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4454d3` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4454d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4454d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4454d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4454d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4454d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4454d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4454d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4454df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4454df` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 195 | `0x4454df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x4454e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 197 | `0x4454e6` | **FLOAT_SUB** | `(unique, 0x100001bf, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x4454ea` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001bf, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x4454ee` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000017f, 4), (unique, 0x1000017f, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x4454f0` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0x100001b7, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x4454f6` | **FLOAT_SQRT** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000197, 4)` | Floating-point square root |
| | | | | | |
| 202 | `0x445503` | **CBRANCH** | `` | `(ram, 0x44541e, 1), (unique, 0x100004cb, 1)` | Conditional branch based on boolean condition |
| 203 | `0x445503` | **FLOAT_LESS** | `(unique, 0x100004cb, 1)` | `(const, 0x42200000, 4), (unique, 0x100001ab, 4)` | Floating-point less-than |
| | | | | | |
| 204 | `0x445521` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 205 | `0x445521` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x445521` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x445521` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x445521` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x445521` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x445521` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x445521` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x445521` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x445521` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x445521` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x445521` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x445521` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x445521` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x445530` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x445534` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100005c7, 4)` | Signed integer less-than (<) |
| 234 | `0x445534` | **CBRANCH** | `` | `(ram, 0x445866, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x445534` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x445534` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x445540` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x445540` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x445540` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x445540` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x445540` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x445540` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x445540` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x445540` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x445540` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x445540` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100005af, 4), (unique, 0x100005ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x445540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x445540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x445540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x445540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x445545` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x44554b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443a20, 8), (ram, 0x96ab84, 4), (unique, 0x7600, 4)` | Direct function call |
| 268 | `0x44554b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x44554b` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x44554b` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x44554b` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x44554b` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x44554b` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x44554b` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x44554b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x44554b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x44554b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x44554b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x44554b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x44554b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x445553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x445555` | **CBRANCH** | `` | `(ram, 0x445859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x445555` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x445567` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x44556b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x44556f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x445573` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 302 | `0x445573` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x445573` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x445573` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x445573` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x445573` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x445573` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x445573` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x445573` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x445573` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x445573` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x445573` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x445573` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x445573` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x44557c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 330 | `0x445580` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 331 | `0x445580` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x445586` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005cb, 4)` | P-code operation |
| 333 | `0x445586` | **CAST** | `(unique, 0x100005cb, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x44558a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 335 | `0x44558a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x445590` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(unique, 0x100005cf, 4)` | P-code operation |
| 337 | `0x445590` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| 338 | `0x445590` | **CAST** | `(unique, 0x100005cf, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x445594` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 340 | `0x445598` | **CALLOTHER** | `(unique, 0x100005d3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 341 | `0x445598` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x44559c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 343 | `0x44559c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x4455a2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 345 | `0x4455a2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 346 | `0x4455a8` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x4455aa` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 348 | `0x4455aa` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 349 | `0x4455ae` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 350 | `0x4455b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 351 | `0x4455b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4455b2` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4455b2` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4455b2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4455b2` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4455b2` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4455b2` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4455b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4455b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0xa900, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4455b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4455b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4455b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4455b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x4455bb` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 379 | `0x4455c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x4455c5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 381 | `0x4455c5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x4455cc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 383 | `0x4455d1` | **CALLOTHER** | `(unique, 0x100005dd, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 384 | `0x4455d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4455d6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 386 | `0x4455d6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x4455dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 388 | `0x4455dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 389 | `0x4455e2` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x4455e4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| 391 | `0x4455e4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 392 | `0x4455e8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 393 | `0x4455f4` | **FLOAT_ADD** | `(unique, 0x100004d4, 4)` | `(stack, 0xffffffffffffffb4, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 394 | `0x4455ff` | **CALL** | `(unique, 0x100005e7, 10)` | `(ram, 0x5696c0, 8), (stack, 0xffffffffffffffac, 4), (uniq...` | Direct function call |
| 395 | `0x4455ff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4455ff` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4455ff` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4455ff` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4455ff` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4455ff` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4455ff` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4455ff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4455ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4455ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4455ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4455ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4455ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4455ff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x445604` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 424 | `0x445604` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 425 | `0x44560f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 426 | `0x445613` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 427 | `0x445613` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x445613` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x445613` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x445613` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x445613` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x445613` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x445613` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x445613` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x445613` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x445613` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x445613` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x445613` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x445613` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x44561f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x445621` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x445625` | **CBRANCH** | `` | `(ram, 0x44563f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x445632` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x96ab84, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 458 | `0x445638` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddb70, 8), (register, 0x8, 4), (stack, 0xfffffff...` | Direct function call |
| 459 | `0x445638` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x445638` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x445638` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x445638` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x445638` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x445638` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x445638` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x445638` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x445638` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x445638` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x445638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x445638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x445638` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x44563f` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 487 | `0x44563f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x44563f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x44563f` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x44563f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x44563f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x44563f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x44563f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x445642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x445644` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x445648` | **CBRANCH** | `` | `(ram, 0x445667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x44564e` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 520 | `0x44564e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 521 | `0x44564e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x44564e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x44564e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x44564e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x44564e` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x44564e` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x44564e` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x44564e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x44564e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x44564e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x445651` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 532 | `0x445651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x445651` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x445658` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 535 | `0x445658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 536 | `0x445658` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x445658` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x445658` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x445658` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x445658` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x445658` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x445658` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x445658` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x445658` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x445658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x44565b` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 547 | `0x44565b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x44565b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x445662` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 550 | `0x445662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 551 | `0x445662` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x445662` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x445662` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x445662` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x445662` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x445662` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x445662` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x445662` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x445662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x445662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x445665` | **BRANCH** | `` | `(ram, 0x44567c, 1)` | Unconditional jump to target address |
| | | | | | |
| 562 | `0x445673` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 563 | `0x445673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 564 | `0x445673` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x445673` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x445673` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x445673` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x445673` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x445673` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x445673` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x445673` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x445673` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x445673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x445676` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 575 | `0x445676` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 576 | `0x445676` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x445676` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x445676` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x445676` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x445676` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x445676` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x445676` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x445676` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x445676` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x445676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x445679` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 587 | `0x445679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 588 | `0x445679` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x445679` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x445679` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x445679` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x445679` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x445679` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x445679` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x445679` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x445679` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x445679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x44567c` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x44567c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x44567c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x445682` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x18, 4), (const, 0x55c, 4)` | Integer addition |
| 608 | `0x445682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 609 | `0x445682` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x445682` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x445682` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x445682` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x445682` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x445682` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x445682` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x445682` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x445682` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x445682` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x445688` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 620 | `0x445688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x445688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x44568b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x445693` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(register, 0x18, 4), (const, 0x558, 4)` | Integer addition |
| 624 | `0x445693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 625 | `0x445693` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x445693` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x445693` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x445693` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x445693` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x445693` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x445693` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x445693` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x445693` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x445693` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x445699` | **CBRANCH** | `` | `(ram, 0x4456a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x44569c` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 637 | `0x44569c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x44569c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x44569c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x44569c` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x44569c` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x44569c` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x44569c` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x44569c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x44569c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x44569c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x44569c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x44569c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x44569c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x4456a1` | **BRANCH** | `` | `(ram, 0x4456aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 665 | `0x4456a7` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 666 | `0x4456a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 667 | `0x4456a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4456a7` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4456a7` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4456a7` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4456a7` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4456a7` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4456a7` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4456a7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4456a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4456a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4456aa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4456aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 704 | `0x4456ae` | **CALL** | `` | `(ram, 0x5e47e0, 8), (const, 0x2, 4)` | Direct function call |
| 705 | `0x4456ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4456ae` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4456ae` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4456ae` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4456ae` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4456ae` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4456ae` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4456ae` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4456ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4456ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4456ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4456ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4456ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x4456b4` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 733 | `0x4456b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4456b4` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4456b4` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4456b4` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4456b4` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4456b4` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4456b4` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4456b4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4456b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4456b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4456b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4456b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4456b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x4456bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 761 | `0x4456bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4456bb` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4456bb` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4456bb` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4456bb` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4456bb` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4456bb` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4456bb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4456bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4456bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4456bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4456bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4456bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x4456c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 789 | `0x4456cb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x4456d3` | **CBRANCH** | `` | `(ram, 0x4456f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x4456d5` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x4456d7` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x4456d9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x4456db` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x4456dd` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x4456df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0xfff...` | Direct function call |
| 797 | `0x4456df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4456df` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4456df` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4456df` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4456df` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)