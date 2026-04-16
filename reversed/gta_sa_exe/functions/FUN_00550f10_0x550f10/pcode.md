_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00550f10`

> **Function:** `FUN_00550f10` | **Entry:** `0x550f10` | **Total ops:** 1231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00550180` | `0x550180` | — | [method.md](../FUN_00550180_0x550180/method.md) | No |
| `FUN_00550250` | `0x550250` | — | [method.md](../FUN_00550250_0x550250/method.md) | No |
| `FUN_00550320` | `0x550320` | — | [method.md](../FUN_00550320_0x550320/method.md) | No |
| `FUN_005503f0` | `0x5503f0` | — | [method.md](../FUN_005503f0_0x5503f0/method.md) | No |
| `FUN_005504c0` | `0x5504c0` | — | [method.md](../FUN_005504c0_0x5504c0/method.md) | No |
| `FUN_00550570` | `0x550570` | — | [method.md](../FUN_00550570_0x550570/method.md) | No |
| `FUN_00550640` | `0x550640` | — | [method.md](../FUN_00550640_0x550640/method.md) | No |
| `FUN_005506f0` | `0x5506f0` | — | [method.md](../FUN_005506f0_0x5506f0/method.md) | No |
| `FUN_005507c0` | `0x5507c0` | — | [method.md](../FUN_005507c0_0x5507c0/method.md) | No |
| `FUN_00550890` | `0x550890` | — | [method.md](../FUN_00550890_0x550890/method.md) | No |
| `FUN_00550960` | `0x550960` | — | [method.md](../FUN_00550960_0x550960/method.md) | No |
| `FUN_00550a30` | `0x550a30` | — | [method.md](../FUN_00550a30_0x550a30/method.md) | No |
| `FUN_00550b00` | `0x550b00` | — | [method.md](../FUN_00550b00_0x550b00/method.md) | No |
| `FUN_00550bd0` | `0x550bd0` | — | [method.md](../FUN_00550bd0_0x550bd0/method.md) | No |
| `FUN_00550ca0` | `0x550ca0` | — | [method.md](../FUN_00550ca0_0x550ca0/method.md) | No |
| `FUN_00550d70` | `0x550d70` | — | [method.md](../FUN_00550d70_0x550d70/method.md) | No |
| `FUN_00550e40` | `0x550e40` | — | [method.md](../FUN_00550e40_0x550e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550f10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x550f12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cc0b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x550f1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x550f1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x550f28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 5 | `0x550f28` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x550f28` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x550f28` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x550f28` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x550f28` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x550f28` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x550f28` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x550f28` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x550f28` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x550f28` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x550f28` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x550f28` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x550f28` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x550f28` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x550f28` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x550f28` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x550f28` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x550f28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000028e, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x550f28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x550f28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x550f28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x550f28` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x550f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x550f36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x550f3e` | **CBRANCH** | `` | `(ram, 0x550f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x550f4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550180, 8), (const, 0x11170, 4), (unique, 0x10000...` | Direct function call |
| 31 | `0x550f4c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x550f4c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x550f4c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x550f4c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x550f4c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x550f4c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x550f4c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x550f4c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x550f4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x550f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x550f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x550f4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x550f4c` | **COPY** | `(unique, 0x10000286, 4)` | `(const, 0x863d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x550f51` | **BRANCH** | `` | `(ram, 0x550f55, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x550f53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x550f55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x550f55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x550f55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x550f55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x550f5b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x550f64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 77 | `0x550f64` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x550f64` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x550f64` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x550f64` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x550f64` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x550f64` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x550f64` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x550f64` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x550f64` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x550f64` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x550f64` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x550f64` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x550f64` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x550f64` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x550f64` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x550f64` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x550f64` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x550f64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x550f64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x550f64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x550f64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x550f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x550f72` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x550f7a` | **CBRANCH** | `` | `(ram, 0x550f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x550f88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550250, 8), (const, 0xc80, 4), (unique, 0x1000028...` | Direct function call |
| 102 | `0x550f88` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x550f88` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x550f88` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x550f88` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x550f88` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x550f88` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x550f88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x550f88` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x550f88` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x550f88` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x550f88` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x550f88` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x550f88` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x550f88` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x550f88` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x550f88` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x550f88` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x550f88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x550f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x550f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x550f88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x550f88` | **COPY** | `(unique, 0x10000282, 4)` | `(const, 0x863d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x550f8d` | **BRANCH** | `` | `(ram, 0x550f91, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x550f8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x550f91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x550f91` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x550f91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x550f91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x550f93` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x550f9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 148 | `0x550f9c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x550f9c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(register, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x550f9c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x550f9c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x550f9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x550f9c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x550f9c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x550f9c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x550f9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x550f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x550f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x550f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x550fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x550faa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x550fb2` | **CBRANCH** | `` | `(ram, 0x550fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x550fc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550320, 8), (const, 0x1f4, 4), (unique, 0x1000027...` | Direct function call |
| 173 | `0x550fc0` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x550fc0` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x550fc0` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x550fc0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x550fc0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x550fc0` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x550fc0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x550fc0` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x550fc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x550fc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x550fc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x550fc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x550fc0` | **COPY** | `(unique, 0x1000027e, 4)` | `(const, 0x863cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x550fc5` | **BRANCH** | `` | `(ram, 0x550fc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x550fc7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x550fc9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x550fc9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x550fc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x550fc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x550fcb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x550fd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 219 | `0x550fd4` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x550fd4` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x550fd4` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x550fd4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x550fd4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x550fd4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x550fd4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x550fd4` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x550fd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x550fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x550fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x550fd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x550fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x550fe2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x550fea` | **CBRANCH** | `` | `(ram, 0x550fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x550ff8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5503f0, 8), (const, 0x8c, 4), (unique, 0x1000027a...` | Direct function call |
| 244 | `0x550ff8` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x550ff8` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x550ff8` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x550ff8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x550ff8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x550ff8` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x550ff8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x550ff8` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x550ff8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x550ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x550ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x550ff8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x550ff8` | **PTRSUB** | `(unique, 0x1000027a, 4)` | `(const, 0x0, 4), (const, 0x863ce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x550ffd` | **BRANCH** | `` | `(ram, 0x551001, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x550fff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x551001` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x551001` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x551001` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x551001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x551001` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x551003` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x55100c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 290 | `0x55100c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x55100c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x55100c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x55100c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(register, 0x0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x55100c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x55100c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x55100c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x55100c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x55100c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x55100c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x55100c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x55100c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x55100c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x55100c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x55100c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x55100c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x55100c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x55100c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x55100c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x55100c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x55100c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x551018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x55101a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x551022` | **CBRANCH** | `` | `(ram, 0x551034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x55102d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5504c0, 8), (const, 0x6e, 4), (unique, 0x10000276...` | Direct function call |
| 315 | `0x55102d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x55102d` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x55102d` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x55102d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x55102d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x55102d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x55102d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x55102d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55102d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x55102d` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x55102d` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x55102d` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x55102d` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x55102d` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x55102d` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x55102d` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x55102d` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x55102d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x55102d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x55102d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x55102d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x55102d` | **COPY** | `(unique, 0x10000276, 4)` | `(const, 0x863cdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x551032` | **BRANCH** | `` | `(ram, 0x551036, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x551034` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x551036` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x551036` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x551036` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x551036` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x551036` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x551038` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x551041` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 361 | `0x551041` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x551041` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x551041` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x551041` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x551041` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x551041` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x551041` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x551041` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x551041` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x551041` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x551041` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x551041` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x551041` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x551041` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x551041` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x551041` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x551041` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x551041` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x551041` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x551041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x551041` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x55104d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x55104f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x551057` | **CBRANCH** | `` | `(ram, 0x55106c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x551065` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550570, 8), (const, 0x32c8, 4), (unique, 0x100002...` | Direct function call |
| 386 | `0x551065` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x551065` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x551065` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x551065` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x551065` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x551065` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x551065` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x551065` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x551065` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x551065` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x551065` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x551065` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x551065` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x551065` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x551065` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x551065` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x551065` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x551065` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x551065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x551065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x551065` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x551065` | **COPY** | `(unique, 0x10000272, 4)` | `(const, 0x863cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x55106a` | **BRANCH** | `` | `(ram, 0x55106e, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x55106c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x55106e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x55106e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x55106e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x55106e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x551070` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x551079` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 432 | `0x551079` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x551079` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x551079` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x551079` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x551079` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x551079` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(register, 0x0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x551079` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x551079` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x551079` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x551079` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x551079` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x551079` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x551079` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x551079` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x551079` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x551079` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x551079` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x551079` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x551079` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x551079` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x551079` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x551085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x551087` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x55108f` | **CBRANCH** | `` | `(ram, 0x5510a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x55109d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550640, 8), (const, 0x15e, 4), (unique, 0x1000026...` | Direct function call |
| 457 | `0x55109d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x55109d` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x55109d` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x55109d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x55109d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x55109d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x55109d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x55109d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x55109d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x55109d` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x55109d` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x55109d` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x55109d` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x55109d` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x55109d` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x55109d` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x55109d` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x55109d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x55109d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x55109d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x55109d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x55109d` | **COPY** | `(unique, 0x1000026e, 4)` | `(const, 0x863cc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x5510a2` | **BRANCH** | `` | `(ram, 0x5510a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x5510a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x5510a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5510a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5510a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5510a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x5510a8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x5510b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 503 | `0x5510b1` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5510b1` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5510b1` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5510b1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5510b1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5510b1` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5510b1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(register, 0x0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5510b1` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5510b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5510b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5510b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5510b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x5510bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x5510bf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x5510c7` | **CBRANCH** | `` | `(ram, 0x5510dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x5510d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5506f0, 8), (const, 0x9c4, 4), (unique, 0x1000026...` | Direct function call |
| 528 | `0x5510d5` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5510d5` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5510d5` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5510d5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5510d5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5510d5` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5510d5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5510d5` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5510d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5510d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5510d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5510d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5510d5` | **COPY** | `(unique, 0x1000026a, 4)` | `(const, 0x863cc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x5510da` | **BRANCH** | `` | `(ram, 0x5510de, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x5510dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x5510de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5510de` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5510de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5510de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x5510e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x5510e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 574 | `0x5510e9` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5510e9` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5510e9` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5510e9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5510e9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5510e9` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5510e9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(register, 0x0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5510e9` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5510e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5510e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5510e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5510e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x5510f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x5510f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x5510ff` | **CBRANCH** | `` | `(ram, 0x551114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x55110d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5507c0, 8), (const, 0x27a6, 4), (unique, 0x100002...` | Direct function call |
| 599 | `0x55110d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x55110d` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x55110d` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x55110d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x55110d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x55110d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x55110d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x55110d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x55110d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x55110d` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x55110d` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x55110d` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x55110d` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x55110d` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x55110d` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x55110d` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x55110d` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x55110d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x55110d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x55110d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x55110d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x55110d` | **COPY** | `(unique, 0x10000266, 4)` | `(const, 0x863cb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x551112` | **BRANCH** | `` | `(ram, 0x551116, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x551114` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x551116` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x551116` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x551116` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x551116` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x551116` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x551118` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x551121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 645 | `0x551121` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x551121` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x551121` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x551121` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x551121` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x551121` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x551121` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x551121` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x551121` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(register, 0x0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x551121` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x551121` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x551121` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x551121` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x551121` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x551121` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x551121` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x551121` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x551121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x551121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x551121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x551121` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x55112d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 667 | `0x55112f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x551137` | **CBRANCH** | `` | `(ram, 0x55114c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x551145` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550890, 8), (const, 0x1f4, 4), (unique, 0x1000026...` | Direct function call |
| 670 | `0x551145` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x551145` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x551145` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x551145` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x551145` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x551145` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x551145` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x551145` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x551145` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x551145` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x551145` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x551145` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x551145` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x551145` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x551145` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x551145` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x551145` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x551145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x551145` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x551145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x551145` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x551145` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(const, 0x0, 4), (const, 0x863cac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x55114a` | **BRANCH** | `` | `(ram, 0x55114e, 1)` | Unconditional jump to target address |
| | | | | | |
| 693 | `0x55114c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x55114e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x55114e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x55114e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x55114e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 714 | `0x551150` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x551159` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 716 | `0x551159` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x551159` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x551159` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x551159` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x551159` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x551159` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x551159` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x551159` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x551159` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x551159` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(register, 0x0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x551159` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x551159` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x551159` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x551159` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x551159` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x551159` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x551159` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x551159` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x551159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x551159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x551159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x551165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x551167` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x55116f` | **CBRANCH** | `` | `(ram, 0x551184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x55117d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550960, 8), (const, 0xc8, 4), (unique, 0x1000025e...` | Direct function call |
| 741 | `0x55117d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x55117d` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x55117d` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x55117d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x55117d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x55117d` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x55117d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x55117d` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x55117d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x55117d` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x55117d` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x55117d` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x55117d` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x55117d` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x55117d` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x55117d` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x55117d` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x55117d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x55117d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x55117d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x55117d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x55117d` | **COPY** | `(unique, 0x1000025e, 4)` | `(const, 0x863ca4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x551182` | **BRANCH** | `` | `(ram, 0x551186, 1)` | Unconditional jump to target address |
| | | | | | |
| 764 | `0x551184` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x551186` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x551186` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x551186` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x551186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x551186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 785 | `0x551188` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x551191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 787 | `0x551191` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x551191` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x551191` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x551191` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x551191` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x551191` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x551191` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x551191` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x551191` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x551191` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x551191` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(register, 0x0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x551191` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x551191` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x551191` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x551191` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x551191` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x551191` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x551191` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x551191` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x551191` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x551191` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x55119d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x55119f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x5511a7` | **CBRANCH** | `` | `(ram, 0x5511b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x5511b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550a30, 8), (const, 0x40, 4), (unique, 0x1000025a...` | Direct function call |
| 812 | `0x5511b2` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5511b2` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5511b2` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5511b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5511b2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5511b2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5511b2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5511b2` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5511b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5511b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5511b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5511b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5511b2` | **COPY** | `(unique, 0x1000025a, 4)` | `(const, 0x863c98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x5511b7` | **BRANCH** | `` | `(ram, 0x5511bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 835 | `0x5511b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x5511bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5511bb` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)