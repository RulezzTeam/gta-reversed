_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004fd8f0`

> **Function:** `FUN_004fd8f0` | **Entry:** `0x4fd8f0` | **Total ops:** 1576

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| uint | uint | — |
| short | short | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fd8f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c3e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fd8fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fd8fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4fd92b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4fd936` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 5 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fd936` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fd936` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fd936` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fd936` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005b7, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fd936` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4fd936` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4fd936` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4fd936` | **COPY** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4fd93b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4fd93d` | **CBRANCH** | `` | `(ram, 0x4fd959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4fd941` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 35 | `0x4fd941` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4fd941` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4fd950` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 38 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4fd950` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4fd950` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4fd950` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4fd950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fd950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fd950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fd950` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4fd955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4fd957` | **CBRANCH** | `` | `(ram, 0x4fd972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4fd959` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4fd959` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4fd959` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4fd95d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4fd968` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 93 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fd968` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fd968` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fd968` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fd968` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fd968` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fd968` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fd968` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4fd97b` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x4fd97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4fd97b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4fd97e` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 123 | `0x4fd97e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x4fd97e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4fd984` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 126 | `0x4fd984` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x4fd984` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4fd98a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 129 | `0x4fd98f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 130 | `0x4fd98f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x4fd991` | **CBRANCH** | `` | `(ram, 0x4fd9b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4fd995` | **CBRANCH** | `` | `(ram, 0x4fd9b4, 1), (unique, 0x100005a2, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4fd995` | **BOOL_NEGATE** | `(unique, 0x100005a2, 1)` | `(register, 0x207, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 134 | `0x4fd997` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4fd9a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4fd9a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4fd9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4fd9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4fd9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4fd9a3` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 163 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fd9a3` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fd9a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fd9a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fd9a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4fd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x4fd9a8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x4fd9a9` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 191 | `0x4fd9ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 192 | `0x4fd9ad` | **CBRANCH** | `` | `(ram, 0x4fd9a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4fd9c0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 194 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fd9c0` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fd9c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fd9c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fd9c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fd9c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fd9c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fd9c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x4fd9cf` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Integer addition |
| 221 | `0x4fd9cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 222 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fd9cf` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4fd9cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4fd9cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fd9cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fd9cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4fd9df` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 247 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fd9df` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fd9df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fd9df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fd9df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fd9df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fd9df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fd9df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4fd9ee` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Integer addition |
| 274 | `0x4fd9ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 275 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4fd9ee` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4fd9ee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4fd9ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4fd9ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fd9ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4fd9f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 300 | `0x4fd9f2` | **CBRANCH** | `` | `(ram, 0x4fd9f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4fd9f2` | **COPY** | `(unique, 0x100005b3, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4fd9f4` | **COPY** | `(unique, 0x100005b5, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4fd9f6` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 304 | `0x4fd9f6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x100005b3, 2), (unique, 0x100005b5, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x4fd9fd` | **INT2FLOAT** | `(unique, 0x1000010f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 306 | `0x4fda01` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000010f, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x4fda0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000c7, 4)` | Floating-point less-than |
| | | | | | |
| 308 | `0x4fda14` | **CBRANCH** | `` | `(ram, 0x4fda2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4fda20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 310 | `0x4fda23` | **CBRANCH** | `` | `(ram, 0x4fda37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4fda27` | **COPY** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4fda2d` | **BRANCH** | `` | `(ram, 0x4fda37, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x4fda31` | **COPY** | `(unique, 0x100000ff, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x4fda37` | **MULTIEQUAL** | `(unique, 0x100000db, 4)` | `(unique, 0x100000c7, 4), (unique, 0x10000103, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x4fda39` | **CBRANCH** | `` | `(ram, 0x4fda4b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x4fda3d` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 317 | `0x4fda3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x4fda3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4fda43` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x4fda49` | **BRANCH** | `` | `(ram, 0x4fda57, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x4fda4b` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x4fda51` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x4fda57` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x4fda61` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000e7, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x4fda6a` | **CBRANCH** | `` | `(ram, 0x4fda87, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4fda78` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 327 | `0x4fda7b` | **CBRANCH** | `` | `(ram, 0x4fda8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x4fda7d` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x4fda85` | **BRANCH** | `` | `(ram, 0x4fda8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x4fda87` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x4fda8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000e7, 4), (stack, 0xffffffffffffff68, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x4fda9b` | **CALL** | `(unique, 0x10000623, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff68, 4), (cons...` | Direct function call |
| 333 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4fda9b` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4fda9b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4fda9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4fda9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4fda9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4fda9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4fda9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4fda9b` | **PTRSUB** | `(unique, 0x1000054f, 4)` | `(const, 0x0, 4), (const, 0x8cbe00, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x4fda9b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000623, 10)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4fdaa0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 362 | `0x4fdab0` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x10000553, 4)` | Direct function call |
| 363 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4fdab0` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4fdab0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4fdab0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4fdab0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4fdab0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4fdab0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4fdab0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4fdab0` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x4fdaba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x4fdabc` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 392 | `0x4fdabc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4fdabf` | **CBRANCH** | `` | `(ram, 0x4fdac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x4fdac1` | **PTRSUB** | `(unique, 0x10000631, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x4fdac1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4fdac6` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 397 | `0x4fdac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x4fdac6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4fdac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x4fdac9` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 401 | `0x4fdac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x4fdac9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4fdacc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x4fdace` | **CBRANCH** | `` | `(ram, 0x4fdad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4fdad0` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 406 | `0x4fdad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4fdad3` | **BRANCH** | `` | `(ram, 0x4fdad8, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x4fdad5` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 409 | `0x4fdad5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x4fdad8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x4fdad8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4fdad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x4fdadb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x4fdadb` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 415 | `0x4fdadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x4fdade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x4fdade` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x4fdae1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x4fdae1` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 420 | `0x4fdae1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x4fdae4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 422 | `0x4fdae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 423 | `0x4fdae6` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 424 | `0x4fdb10` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 425 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fdb10` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fdb10` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fdb10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fdb10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4fdb10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fdb10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fdb10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4fdb10` | **COPY** | `(unique, 0x100005af, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x4fdb20` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 453 | `0x4fdb20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x4fdb20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4fdb23` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 456 | `0x4fdb23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x4fdb23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x4fdb26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x4fdb26` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x10000163, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 460 | `0x4fdb26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x4fdb2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x4fdb2d` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x10000147, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 463 | `0x4fdb2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x4fdb30` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x100001db, 4), (unique, 0x10000187, 4)` | Floating-point addition |
| | | | | | |
| 465 | `0x4fdb36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x4fdb36` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000177, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 467 | `0x4fdb36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x4fdb39` | **FLOAT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001cf, 4), (unique, 0x1000018f, 4)` | Floating-point addition |
| | | | | | |
| 469 | `0x4fdb3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x4fdb3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x4fdb3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x4fdb3e` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 473 | `0x4fdb3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x4fdb41` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x4fdb47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x4fdb47` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 477 | `0x4fdb47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x4fdb4a` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x4fdb54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x4fdb54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x4fdb57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 482 | `0x4fdb57` | **FLOAT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 483 | `0x4fdb59` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x4fdb5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x4fdb5f` | **FLOAT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 486 | `0x4fdb5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x4fdb66` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 488 | `0x4fdb71` | **CBRANCH** | `` | `(ram, 0x4fdb81, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x4fdb77` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(unique, 0x1000021b, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x4fdb81` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Integer addition |
| 491 | `0x4fdb81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x4fdb81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000021b, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4fdb81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x4fdb86` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x1000019b, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 495 | `0x4fdb8c` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x4fdb96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 497 | `0x4fdb96` | **CBRANCH** | `` | `(ram, 0x4fdba0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x4fdb98` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x4fdba0` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Integer addition |
| 500 | `0x4fdba0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x4fdba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4fdba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x4fdba5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 504 | `0x4fdba5` | **CBRANCH** | `` | `(ram, 0x4fdbb5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x4fdbab` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 506 | `0x4fdbb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000243, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x4fdbbb` | **FLOAT_MULT** | `(unique, 0x10000529, 4)` | `(ram, 0x8cbd98, 4), (unique, 0x100001c3, 4)` | Floating-point multiplication |
| | | | | | |
| 508 | `0x4fdbbf` | **FLOAT_SUB** | `(unique, 0x1000052d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000529, 4)` | Floating-point subtraction |
| | | | | | |
| 509 | `0x4fdbc5` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x1000052d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 510 | `0x4fdbd2` | **CALL** | `(unique, 0x10000655, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000531, 4)` | Direct function call |
| 511 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4fdbd2` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4fdbd2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4fdbd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4fdbd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4fdbd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4fdbd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4fdbd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4fdbd2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000655, 10)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x4fdbd7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 539 | `0x4fdbd7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x4fdbdd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 541 | `0x4fdbdd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 542 | `0x4fdbe3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 543 | `0x4fdbeb` | **FLOAT_MULT** | `(unique, 0x10000257, 4)` | `(unique, 0x100001c3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x4fdbf1` | **FLOAT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 545 | `0x4fdbf7` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 546 | `0x4fdc04` | **CALL** | `(unique, 0x1000065f, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x1000025f, 4)` | Direct function call |
| 547 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4fdc04` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4fdc04` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4fdc04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4fdc04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4fdc04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4fdc04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4fdc04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4fdc04` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000065f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x4fdc09` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 575 | `0x4fdc09` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x4fdc14` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 577 | `0x4fdc14` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 578 | `0x4fdc1a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 579 | `0x4fdc1e` | **CALL** | `(unique, 0x10000669, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 580 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4fdc1e` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4fdc1e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4fdc1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4fdc1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4fdc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4fdc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4fdc1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4fdc1e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000669, 10)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x4fdc23` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 608 | `0x4fdc23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x4fdc31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x4fdc33` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 611 | `0x4fdc33` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 612 | `0x4fdc39` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 613 | `0x4fdc39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x4fdc3c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 615 | `0x4fdc40` | **CBRANCH** | `` | `(ram, 0x4fdc47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x4fdc42` | **PTRSUB** | `(unique, 0x10000677, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 617 | `0x4fdc42` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x4fdc47` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 619 | `0x4fdc47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x4fdc47` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4fdc47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x4fdc4a` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 623 | `0x4fdc4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x4fdc4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x4fdc4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x4fdc4f` | **CBRANCH** | `` | `(ram, 0x4fdc56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x4fdc51` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 628 | `0x4fdc51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x4fdc54` | **BRANCH** | `` | `(ram, 0x4fdc59, 1)` | Unconditional jump to target address |
| | | | | | |
| 630 | `0x4fdc56` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 631 | `0x4fdc56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x4fdc59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x4fdc59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4fdc59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 635 | `0x4fdc5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x4fdc5c` | **FLOAT_SUB** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 637 | `0x4fdc5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x4fdc5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x4fdc5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x4fdc62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x4fdc62` | **FLOAT_SUB** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 642 | `0x4fdc62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x4fdc65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 644 | `0x4fdc67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 645 | `0x4fdc67` | **FLOAT_SUB** | `(unique, 0x100002df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 646 | `0x4fdc6b` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002df, 4)` | Floating-point multiplication |
| | | | | | |
| 647 | `0x4fdc6f` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000307, 4)` | Floating-point multiplication |
| | | | | | |
| 648 | `0x4fdc71` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002d7, 4)` | Floating-point addition |
| | | | | | |
| 649 | `0x4fdc75` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x4fdc77` | **FLOAT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002cf, 4)` | Floating-point addition |
| | | | | | |
| 651 | `0x4fdc7f` | **FLOAT_SQRT** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002a7, 4)` | Floating-point square root |
| | | | | | |
| 652 | `0x4fdc85` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x100002bf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 653 | `0x4fdc90` | **CBRANCH** | `` | `(ram, 0x4fdcea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x4fdc96` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42400000, 4), (unique, 0x100002bf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 655 | `0x4fdca1` | **CBRANCH** | `` | `(ram, 0x4fdcad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x4fdca3` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x4fdcab` | **BRANCH** | `` | `(ram, 0x4fdd03, 1)` | Unconditional jump to target address |
| | | | | | |
| 658 | `0x4fdcb1` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0x100002bf, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 659 | `0x4fdcb7` | **FLOAT_MULT** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x4fdcc6` | **CALL** | `(unique, 0x10000695, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x1000032f, 4)` | Direct function call |
| 661 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4fdcc6` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4fdcc6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4fdcc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4fdcc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4fdcc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4fdcc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4fdcc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4fdcc6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000695, 10)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x4fdccb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 689 | `0x4fdccb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x4fdcd2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 691 | `0x4fdcd6` | **CALL** | `(unique, 0x1000069f, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 692 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4fdcd6` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4fdcd6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4fdcd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4fdcd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4fdcd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4fdcd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4fdcd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4fdcd6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000069f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x4fdcdb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 720 | `0x4fdcdb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x4fdce4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 722 | `0x4fdce4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 723 | `0x4fdce8` | **BRANCH** | `` | `(ram, 0x4fdcf9, 1)` | Unconditional jump to target address |
| | | | | | |
| 724 | `0x4fdceb` | **CALL** | `(unique, 0x1000068b, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 725 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4fdceb` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4fdceb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4fdceb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4fdceb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4fdceb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4fdceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4fdceb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4fdceb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000068b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x4fdcf0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 753 | `0x4fdcf0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 754 | `0x4fdcf9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 755 | `0x4fdcf9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 756 | `0x4fdcf9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x4fdcf9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x4fdcf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x4fdcf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4fdcf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x4fdcff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 784 | `0x4fdd03` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |

---

[Next part →](pcode_2.md)