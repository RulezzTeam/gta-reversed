_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007223d0`

> **Function:** `FUN_007223d0` | **Entry:** `0x7223d0` | **Total ops:** 911

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00459350` | `0x459350` | — | [method.md](../FUN_00459350_0x459350/method.md) | No |
| `FUN_005a2e60` | `0x5a2e60` | — | [method.md](../FUN_005a2e60_0x5a2e60/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00735bd0` | `0x735bd0` | — | [method.md](../FUN_00735bd0_0x735bd0/method.md) | No |
| `FUN_00735c40` | `0x735c40` | — | [method.md](../FUN_00735c40_0x735c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| uint | uint | — |
| short | short | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7223d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7223d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848cd3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7223dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7223dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7223dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7223ef` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 6 | `0x7223ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7223ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7223f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7223f6` | **CBRANCH** | `` | `(ram, 0x722684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7223fc` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 11 | `0x7223fc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7223fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 13 | `0x7223fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x722401` | **CBRANCH** | `` | `(ram, 0x722411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x72240c` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x72240c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x72240c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x72240c` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72240c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72240c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72240c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x72240c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72240c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x72240c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x72240c` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 45 | `0x72240c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x72240f` | **BRANCH** | `` | `(ram, 0x72241e, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x72241b` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x72241b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x72241b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x72241b` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72241b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72241b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72241b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72241b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72241b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x72241b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x72241b` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 77 | `0x72241b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x72241e` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x72241e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x72241e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x72241e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x722423` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 105 | `0x722423` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x722423` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x722423` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x722423` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x722423` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x722423` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x722423` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x722428` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x72242f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x722436` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 134 | `0x722436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x722436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x722442` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x722449` | **CALL** | `` | `(ram, 0x59bd10, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 138 | `0x722449` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x722449` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x722449` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x722449` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x722449` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x722449` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x722449` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x722449` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x72244e` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 167 | `0x72244e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x72244e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x722452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x722456` | **CBRANCH** | `` | `(ram, 0x722462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x722458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x72245c` | **CBRANCH** | `` | `(ram, 0x722593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x722463` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x722467` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x72246f` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 176 | `0x72246f` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 177 | `0x722477` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 178 | `0x722477` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x722477` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x722477` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x722477` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x722477` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x722477` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x722477` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x722477` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x72247c` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 207 | `0x72247c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x72247c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x72247f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 210 | `0x722485` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 211 | `0x722485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x72248d` | **CBRANCH** | `` | `(ram, 0x7224af, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x72248f` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 214 | `0x72248f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x72248f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x722492` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 217 | `0x72249d` | **CBRANCH** | `` | `(ram, 0x7224af, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x72249f` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 219 | `0x72249f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x72249f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer inequality comparison (!=) |
| 221 | `0x72249f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7224a9` | **CBRANCH** | `` | `(ram, 0x722571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7224b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x7224b5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x7224bd` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x7224c5` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7224cd` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7224d5` | **CALL** | `(unique, 0x100001e4, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 229 | `0x7224d5` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7224d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7224d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7224d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7224d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7224d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7224d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7224d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7224d5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7224da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x7224e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7224e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x7224e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x7224e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7224f5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 249 | `0x7224f5` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7224f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7224f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7224f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7224f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7224f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7224f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7224f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x7224fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x7224ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x722505` | **CALL** | `(unique, 0x100001e8, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 268 | `0x722505` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x722505` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x722505` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x722505` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x722505` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x722505` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x722505` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x722505` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x722505` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x72250a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x722510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x722510` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x722517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x722517` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x722525` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 291 | `0x722525` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x722525` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x722525` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x722525` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x722525` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x722525` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x722525` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x722525` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x722532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 311 | `0x722534` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x72253c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x722548` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 314 | `0x722548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x722548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x72254b` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x722553` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x72255f` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 319 | `0x72255f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x72255f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x722565` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x722569` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x722571` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x722571` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x722571` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x722571` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x722571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x722571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x722571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x722571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x722571` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x72257d` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 353 | `0x72257d` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x72257d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x72257d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x72257d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x72257d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x72257d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x72257d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x72257d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x722586` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 382 | `0x72258d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 383 | `0x72258d` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x72258d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72258d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x72258d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x72258d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x72258d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x72258d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x72258d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x722593` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 412 | `0x722593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x722593` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x722593` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x722593` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x722593` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x722593` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x722593` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x722593` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x722593` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x722593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x72259e` | **CALL** | `` | `(ram, 0x459350, 8), (unique, 0x17200, 4)` | Direct function call |
| 443 | `0x72259e` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x72259e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x72259e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x72259e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x72259e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x72259e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x72259e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x72259e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x7225a3` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 472 | `0x7225a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x7225a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 474 | `0x7225a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7225a8` | **CBRANCH** | `` | `(ram, 0x7225c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x7225c0` | **CALL** | `` | `(ram, 0x5a2e60, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 477 | `0x7225c0` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7225c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7225c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7225c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7225c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7225c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7225c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7225c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x7225c5` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7225c5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7225c5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7225c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x7225cc` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 534 | `0x7225cc` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7225cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7225cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7225cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7225cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7225cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7225cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7225cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x7225d1` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 563 | `0x7225d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x7225d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x7225d4` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 566 | `0x7225d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x7225d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7225d8` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 569 | `0x7225d8` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7225d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7225d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7225d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7225d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7225d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7225d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7225d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x7225dd` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 598 | `0x7225dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x7225dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x7225e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x7225e7` | **CBRANCH** | `` | `(ram, 0x7225f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x7225e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x7225ed` | **CBRANCH** | `` | `(ram, 0x7225f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x7225ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 605 | `0x7225f3` | **CBRANCH** | `` | `(ram, 0x7225f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x7225f5` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 607 | `0x7225f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 608 | `0x7225f5` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7225f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7225f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7225f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x7225f9` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 613 | `0x7225f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x7225f9` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7225f9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7225f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7225f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7225fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x8d5e44, 1)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x722602` | **CBRANCH** | `` | `(ram, 0x722611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x722606` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Unsigned integer less-than (<) |
| 621 | `0x722606` | **CBRANCH** | `` | `(ram, 0x72260c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x722608` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 623 | `0x72260a` | **BRANCH** | `` | `(ram, 0x72260e, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x72260c` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 625 | `0x72260e` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 626 | `0x72260e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 627 | `0x72260e` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x72260e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x72260e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x72260e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x722611` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 632 | `0x722611` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x722611` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x722611` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x722611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x722614` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 637 | `0x722614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x722614` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x722617` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 640 | `0x722617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x722617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x722620` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 643 | `0x722620` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 644 | `0x722620` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(unique, 0x17000, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x722620` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x722620` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x722620` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x722623` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 649 | `0x722623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x722623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x722627` | **CALL** | `` | `(ram, 0x735bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 652 | `0x722627` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x722627` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x722627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x722627` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x722627` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x722627` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x722627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x722627` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x722635` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 681 | `0x722635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x722635` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 683 | `0x722635` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x722635` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x722635` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x722635` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x722635` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x722635` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x722635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x722635` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x722635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x72263b` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 713 | `0x72263b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x72263b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 715 | `0x72263b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x722640` | **CBRANCH** | `` | `(ram, 0x722651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x72264b` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 718 | `0x72264b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x72264b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 720 | `0x72264b` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x72264b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x72264b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x72264b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x72264b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x72264b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x72264b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x72264b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x72264b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x722651` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 750 | `0x722651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x722651` | **MULTIEQUAL** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (ram, 0x8d5e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x722651` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x722651` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x722651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x722651` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x722651` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x722651` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x722651` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x722651` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x722655` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 781 | `0x722655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x722655` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 783 | `0x722655` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x722655` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x722655` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x722655` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x722655` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x722655` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x722655` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x722655` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x722655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x722662` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 813 | `0x722662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x722662` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 815 | `0x722662` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x722662` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x722662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x722662` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x722662` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x722662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x722662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x722662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x722662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x722668` | **CALL** | `` | `(ram, 0x735c40, 8)` | Direct function call |
| 845 | `0x722668` | **INDIRECT** | `(ram, 0x8d5e44, 1)` | `(ram, 0x8d5e44, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x722668` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)