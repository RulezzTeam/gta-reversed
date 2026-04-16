_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004fd290`

> **Function:** `FUN_004fd290` | **Entry:** `0x4fd290` | **Total ops:** 1571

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
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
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
| uint | uint | — |
| char | char | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fd292` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c3c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4fd29d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4fd29d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4fd2c1` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 4 | `0x4fd2c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4fd2c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fd2cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4fd2db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 8 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4fd2db` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4fd2db` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4fd2db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4fd2db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000557, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4fd2db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4fd2db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4fd2db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4fd2db` | **COPY** | `(unique, 0x10000557, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4fd2e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4fd2e2` | **CBRANCH** | `` | `(ram, 0x4fd2f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4fd2f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 40 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fd2f0` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fd2f0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fd2f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fd2f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fd2f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fd2f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fd2f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fd2f0` | **COPY** | `(unique, 0x10000553, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4fd2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x4fd2f7` | **CBRANCH** | `` | `(ram, 0x4fd312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4fd2f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4fd2f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4fd2f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4fd2fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4fd308` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 100 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4fd308` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fd308` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fd308` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4fd308` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4fd308` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4fd308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4fd308` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4fd31b` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x4fd31b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4fd31b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4fd31e` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 132 | `0x4fd31e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x4fd31e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 134 | `0x4fd31e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x4fd31e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4fd325` | **CBRANCH** | `` | `(ram, 0x4fd344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4fd327` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4fd330` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4fd330` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4fd330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4fd330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4fd330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x4fd333` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 168 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4fd333` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4fd333` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4fd333` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fd333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4fd333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4fd333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4fd333` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x4fd338` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x4fd339` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 198 | `0x4fd33d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 199 | `0x4fd33d` | **CBRANCH** | `` | `(ram, 0x4fd330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4fd344` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 201 | `0x4fd344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x4fd344` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4fd34a` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x4fd35a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000b8, 4)` | Floating-point less-than |
| | | | | | |
| 205 | `0x4fd363` | **CBRANCH** | `` | `(ram, 0x4fd380, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4fd371` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 207 | `0x4fd374` | **CBRANCH** | `` | `(ram, 0x4fd388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4fd376` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x4fd37e` | **BRANCH** | `` | `(ram, 0x4fd388, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x4fd380` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x4fd388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000b8, 4), (stack, 0xffffffffffffff68, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x4fd394` | **CALL** | `(unique, 0x100005b3, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xffffffffffffff68, 4), (cons...` | Direct function call |
| 213 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fd394` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fd394` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4fd394` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fd394` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fd394` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fd394` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fd394` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fd394` | **PTRSUB** | `(unique, 0x100004f5, 4)` | `(const, 0x0, 4), (const, 0x8cbe00, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x4fd394` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x4fd399` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 244 | `0x4fd3a3` | **CALL** | `` | `(ram, 0x4f5080, 8), (unique, 0x10000553, 4)` | Direct function call |
| 245 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fd3a3` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fd3a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fd3a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fd3a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fd3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fd3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fd3a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4fd3b1` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x100004f9, 4)` | Direct function call |
| 274 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4fd3b1` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4fd3b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4fd3b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fd3b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4fd3b1` | **PTRSUB** | `(unique, 0x100004f9, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x4fd3bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x4fd3bd` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 305 | `0x4fd3bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4fd3c0` | **CBRANCH** | `` | `(ram, 0x4fd3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x4fd3c2` | **PTRSUB** | `(unique, 0x100005c1, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x4fd3c2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4fd3c7` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 310 | `0x4fd3c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x4fd3c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4fd3c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4fd3ca` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x4fd3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x4fd3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4fd3cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x4fd3cf` | **CBRANCH** | `` | `(ram, 0x4fd3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x4fd3d1` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 319 | `0x4fd3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4fd3d4` | **BRANCH** | `` | `(ram, 0x4fd3d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x4fd3d6` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 322 | `0x4fd3d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4fd3d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x4fd3d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4fd3d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4fd3dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x4fd3dc` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 328 | `0x4fd3dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x4fd3df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x4fd3df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x4fd3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x4fd3e2` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 333 | `0x4fd3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x4fd3e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x4fd3e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 336 | `0x4fd3e7` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 337 | `0x4fd411` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 338 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4fd411` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4fd411` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4fd411` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4fd411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4fd411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4fd411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4fd411` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x4fd41a` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x10000553, 4), (const, 0x10, 4)` | Integer addition |
| 367 | `0x4fd41a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4fd41a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4fd41d` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 370 | `0x4fd41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x4fd41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4fd420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x4fd420` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x1000011c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 374 | `0x4fd420` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x4fd427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x4fd427` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000100, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 377 | `0x4fd427` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x4fd42a` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000140, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x4fd430` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4fd430` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 381 | `0x4fd430` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x4fd433` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000148, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x4fd435` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4fd435` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x4fd438` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x4fd438` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 387 | `0x4fd438` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x4fd43b` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x4fd441` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x4fd441` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 391 | `0x4fd441` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x4fd444` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 393 | `0x4fd44e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x4fd44e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x4fd451` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 396 | `0x4fd451` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 397 | `0x4fd453` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x4fd459` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x4fd459` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 400 | `0x4fd459` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4fd460` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 402 | `0x4fd46b` | **CBRANCH** | `` | `(ram, 0x4fd47b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x4fd471` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001d4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x4fd47b` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x10000553, 4), (const, 0x20, 4)` | Integer addition |
| 405 | `0x4fd47b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x4fd47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4fd47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x4fd47f` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000154, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 409 | `0x4fd485` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x4fd48f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 411 | `0x4fd48f` | **CBRANCH** | `` | `(ram, 0x4fd499, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x4fd491` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x4fd499` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x10000553, 4), (const, 0x22, 4)` | Integer addition |
| 414 | `0x4fd499` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x4fd499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4fd499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x4fd49d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 418 | `0x4fd49d` | **CBRANCH** | `` | `(ram, 0x4fd4ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x4fd4a3` | **FLOAT_SUB** | `(unique, 0x100001fc, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 420 | `0x4fd4ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x100001fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x4fd4b3` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(ram, 0x8cbd98, 4), (unique, 0x1000017c, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x4fd4b7` | **FLOAT_SUB** | `(unique, 0x100004d2, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004ce, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x4fd4bd` | **FLOAT_MULT** | `(unique, 0x100004d6, 4)` | `(unique, 0x100004d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x4fd4ca` | **CALL** | `(unique, 0x100005e5, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100004d6, 4)` | Direct function call |
| 425 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fd4ca` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fd4ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4fd4ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fd4ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fd4ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4fd4ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4fd4ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4fd4ca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x4fd4cf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 455 | `0x4fd4cf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x4fd4d5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 457 | `0x4fd4d5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 458 | `0x4fd4db` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 459 | `0x4fd4e3` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x1000017c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x4fd4e9` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 461 | `0x4fd4ef` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x4fd4fc` | **CALL** | `(unique, 0x100005ef, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000218, 4)` | Direct function call |
| 463 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4fd4fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x4fd501` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 493 | `0x4fd501` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x4fd50c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 495 | `0x4fd50c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 496 | `0x4fd512` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 497 | `0x4fd516` | **CALL** | `(unique, 0x100005f9, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 498 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4fd516` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4fd516` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4fd516` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4fd516` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4fd516` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4fd516` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fd516` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4fd516` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x4fd51b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 528 | `0x4fd51b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x4fd529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x4fd52b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 531 | `0x4fd52b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 532 | `0x4fd531` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 533 | `0x4fd531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x4fd534` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 535 | `0x4fd538` | **CBRANCH** | `` | `(ram, 0x4fd53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x4fd53a` | **PTRSUB** | `(unique, 0x10000607, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0x4fd53a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x4fd53f` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 539 | `0x4fd53f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x4fd53f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4fd53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x4fd542` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 543 | `0x4fd542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x4fd542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x4fd545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x4fd547` | **CBRANCH** | `` | `(ram, 0x4fd54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x4fd549` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 548 | `0x4fd549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x4fd54c` | **BRANCH** | `` | `(ram, 0x4fd551, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x4fd54e` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 551 | `0x4fd54e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x4fd551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x4fd551` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4fd551` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x4fd554` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x4fd554` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 557 | `0x4fd554` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x4fd557` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x4fd557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x4fd55a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x4fd55a` | **FLOAT_SUB** | `(unique, 0x100002c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 562 | `0x4fd55a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x4fd55d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x4fd55f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 565 | `0x4fd55f` | **FLOAT_SUB** | `(unique, 0x10000298, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 566 | `0x4fd563` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x10000298, 4), (unique, 0x10000298, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x4fd567` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c0, 4)` | Floating-point multiplication |
| | | | | | |
| 568 | `0x4fd569` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x100002ac, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 569 | `0x4fd56d` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x1000023c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 570 | `0x4fd56f` | **FLOAT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000288, 4)` | Floating-point addition |
| | | | | | |
| 571 | `0x4fd577` | **FLOAT_SQRT** | `(unique, 0x10000278, 4)` | `(unique, 0x10000260, 4)` | Floating-point square root |
| | | | | | |
| 572 | `0x4fd57d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (unique, 0x10000278, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 573 | `0x4fd588` | **CBRANCH** | `` | `(ram, 0x4fd5e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x4fd58e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42400000, 4), (unique, 0x10000278, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 575 | `0x4fd599` | **CBRANCH** | `` | `(ram, 0x4fd5a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x4fd59b` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x4fd5a3` | **BRANCH** | `` | `(ram, 0x4fd5fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x4fd5a9` | **FLOAT_SUB** | `(unique, 0x100002e4, 4)` | `(unique, 0x10000278, 4), (const, 0x42400000, 4)` | Floating-point subtraction |
| | | | | | |
| 579 | `0x4fd5af` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 580 | `0x4fd5be` | **CALL** | `(unique, 0x10000625, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100002e8, 4)` | Direct function call |
| 581 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4fd5be` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4fd5be` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4fd5be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4fd5be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4fd5be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4fd5be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4fd5be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4fd5be` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000625, 10)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x4fd5c3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 611 | `0x4fd5c3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x4fd5ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 613 | `0x4fd5ce` | **CALL** | `(unique, 0x1000062f, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 614 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4fd5ce` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4fd5ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4fd5ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4fd5ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4fd5ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4fd5ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4fd5ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4fd5ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000062f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x4fd5d3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 644 | `0x4fd5d3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 645 | `0x4fd5dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 646 | `0x4fd5dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 647 | `0x4fd5e0` | **BRANCH** | `` | `(ram, 0x4fd5f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 648 | `0x4fd5e3` | **CALL** | `(unique, 0x1000061b, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 649 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4fd5e3` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4fd5e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4fd5e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4fd5e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4fd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4fd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4fd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4fd5e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000061b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x4fd5e8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 679 | `0x4fd5e8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x4fd5f1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 681 | `0x4fd5f1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 682 | `0x4fd5f1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4fd5f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4fd5f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4fd5f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4fd5f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 711 | `0x4fd5f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 712 | `0x4fd5fb` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 713 | `0x4fd5fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x4fd5fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 715 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x4fd5fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x4fd5fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x4fd5fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x4fd5fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x4fd5fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x4fd5fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x4fd600` | **CBRANCH** | `` | `(ram, 0x4fd60f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x4fd608` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 747 | `0x4fd608` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8cbdc4, 2)` | Store value to memory address |
| 748 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4fd608` | **INDIRECT** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4fd608` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4fd608` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4fd608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4fd608` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x4fd60f` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 775 | `0x4fd60f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbd98, 4)` | `(ram, 0x8cbd98, 4), (ram, 0x8cbd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbda4, 4)` | `(ram, 0x8cbda4, 4), (ram, 0x8cbda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbda8, 4)` | `(ram, 0x8cbda8, 4), (ram, 0x8cbda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdac, 4)` | `(ram, 0x8cbdac, 4), (ram, 0x8cbdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdb0, 4)` | `(ram, 0x8cbdb0, 4), (ram, 0x8cbdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdb4, 4)` | `(ram, 0x8cbdb4, 4), (ram, 0x8cbdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdb8, 4)` | `(ram, 0x8cbdb8, 4), (ram, 0x8cbdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdbc, 4)` | `(ram, 0x8cbdbc, 4), (ram, 0x8cbdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdc0, 4)` | `(ram, 0x8cbdc0, 4), (ram, 0x8cbdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdc4, 2)` | `(ram, 0x8cbdc4, 2), (ram, 0x8cbdc4, 2)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdc8, 4)` | `(ram, 0x8cbdc8, 4), (ram, 0x8cbdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdcc, 4)` | `(ram, 0x8cbdcc, 4), (ram, 0x8cbdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdd0, 4)` | `(ram, 0x8cbdd0, 4), (ram, 0x8cbdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdd4, 4)` | `(ram, 0x8cbdd4, 4), (ram, 0x8cbdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdd8, 4)` | `(ram, 0x8cbdd8, 4), (ram, 0x8cbdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbddc, 4)` | `(ram, 0x8cbddc, 4), (ram, 0x8cbddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbde0, 4)` | `(ram, 0x8cbde0, 4), (ram, 0x8cbde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbde4, 4)` | `(ram, 0x8cbde4, 4), (ram, 0x8cbde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbde8, 4)` | `(ram, 0x8cbde8, 4), (ram, 0x8cbde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdec, 4)` | `(ram, 0x8cbdec, 4), (ram, 0x8cbdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdf0, 4)` | `(ram, 0x8cbdf0, 4), (ram, 0x8cbdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0x8cbdf4, 4)` | `(ram, 0x8cbdf4, 4), (ram, 0x8cbdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x4fd60f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x4fd60f` | **COPY** | `(unique, 0x10000547, 4)` | `(ram, 0x8cbdc8, 4)` | Direct copy/assignment of a value |
| 802 | `0x4fd60f` | **COPY** | `(unique, 0x1000054b, 4)` | `(ram, 0x8cbdcc, 4)` | Direct copy/assignment of a value |
| 803 | `0x4fd60f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x4fd617` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x4fd61f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 806 | `0x4fd61f` | **CBRANCH** | `` | `(ram, 0x4fd644, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)