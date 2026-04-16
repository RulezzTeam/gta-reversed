_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01159bf0`

> **Function:** `FUN_01159bf0` | **Entry:** `0x1159bf0` | **Total ops:** 1086

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155785a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557972, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |
| `?` | `(unique, 0x100004b4, 4)` | — | — | Yes |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 * | undefined1 | — |
| undefined4 * * | undefined4 | — |
| uint | uint | — |
| char * | char | — |
| undefined * | undefined | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1159bfb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1159c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1159c03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1159c08` | **COPY** | `(stack, 0xffffffffffffcbb8, 4)` | `(const, 0xf003f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1159c0d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1159c0f` | **COPY** | `(stack, 0xffffffffffffcbb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1159c10` | **PTRSUB** | `(stack, 0xffffffffffffcbb0, 4)` | `(const, 0x0, 4), (const, 0x154598c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1159c15` | **COPY** | `(stack, 0xffffffffffffcbac, 4)` | `(const, 0x80000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1159c1a` | **COPY** | `(stack, 0xffffffffffffcbd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1159c22` | **COPY** | `(stack, 0xffffffffffffcba8, 4)` | `(const, 0x1159c28, 4)` | Direct copy/assignment of a value |
| 9 | `0x1159c22` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x1159c22` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1159c22` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1159c22` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1159c22` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1159c22` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1159c22` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(unique, 0x7600, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1159c22` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1159c22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1159c28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1159c2a` | **CBRANCH** | `` | `(ram, 0x1159c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1159c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1159c35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x1159c35` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 34 | `0x1159c35` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 35 | `0x1159c35` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 36 | `0x1159c35` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 37 | `0x1159c35` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| 38 | `0x1159c35` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1159c36` | **COPY** | `(stack, 0xffffffffffffcbcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1159c3e` | **COPY** | `(unique, 0x10000530, 4)` | `(stack, 0xffffffffffffcbcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1159c40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1159c40` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (stack, 0xffffffffffffcb8...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffcbc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbcc, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000534, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1159c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1159c42` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x1159c45` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(register, 0x10, 4), (const, 0xffffcde4, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x1159c45` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000312, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1159c4c` | **PTRSUB** | `(stack, 0xffffffffffffcba8, 4)` | `(const, 0x0, 4), (const, 0x1545980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x1159c52` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x1159c58, 4)` | Direct copy/assignment of a value |
| 67 | `0x1159c52` | **CALLIND** | `` | `(ram, 0x155785a, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x1159c52` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1159c52` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1159c52` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1159c52` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1159c52` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1159c52` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(unique, 0x1000050c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1159c52` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1159c52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1159c52` | **COPY** | `(unique, 0x1000050c, 4)` | `(unique, 0x1000053d, 4)` | Direct copy/assignment of a value |
| 90 | `0x1159c52` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1159c61` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x1159c61` | **CAST** | `(unique, 0x10000541, 4)` | `(stack, 0xffffffffffffcbcc, 4)` | Type cast without changing bit representation |
| 93 | `0x1159c61` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x1159c66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x1159c6b` | **COPY** | `(stack, 0xffffffffffffcba4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x1159c6d` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1159c6f` | **COPY** | `(stack, 0xffffffffffffcb9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1159c71` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x1159c7a` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(register, 0x10, 4), (const, 0xffffcdee, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x1159c7a` | **INT_MULT** | `(unique, 0x10000498, 4)` | `(register, 0xc, 4), (const, 0x40, 4)` | Integer multiplication |
| 101 | `0x1159c7a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000032a, 4), (unique, 0x10000498, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x1159c82` | **COPY** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcbcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1159c84` | **COPY** | `(stack, 0xffffffffffffcbbc, 4)` | `(const, 0xf6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x1159c8c` | **COPY** | `(stack, 0xffffffffffffcb88, 4)` | `(const, 0x1159c92, 4)` | Direct copy/assignment of a value |
| 105 | `0x1159c8c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557972, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x1159c8c` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1159c8c` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1159c8c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1159c8c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1159c8c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1159c8c` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(unique, 0x7d00, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(unique, 0x7600, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(unique, 0x7600, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1159c8c` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1159c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x1159c92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x1159c94` | **CBRANCH** | `` | `(ram, 0x1159da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x1159c94` | **COPY** | `(unique, 0x10000528, 4)` | `(stack, 0xffffffffffffcbc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x1159c9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x1159c9f` | **COPY** | `(stack, 0xffffffffffffcba4, 4)` | `(const, 0xf003f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x1159ca4` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x1159ca7` | **COPY** | `(stack, 0xffffffffffffcb98, 4)` | `(const, 0x80000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x1159cac` | **COPY** | `(stack, 0xffffffffffffcb94, 4)` | `(const, 0x1159cb2, 4)` | Direct copy/assignment of a value |
| 135 | `0x1159cac` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 136 | `0x1159cac` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1159cac` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1159cac` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1159cac` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1159cac` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1159cac` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(unique, 0x10000508, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(unique, 0x7600, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1159cac` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1159cac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1159cac` | **COPY** | `(unique, 0x10000508, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x1159cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x1159cb4` | **CBRANCH** | `` | `(ram, 0x1159d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x1159cb4` | **COPY** | `(unique, 0x100004c0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 161 | `0x1159cb4` | **COPY** | `(unique, 0x10000518, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x1159cba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 163 | `0x1159cba` | **INT_NOTEQUAL** | `(unique, 0x100002e0, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x1159cba` | **COPY** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x1159cbd` | **CBRANCH** | `` | `(ram, 0x1159cc9, 1), (unique, 0x100002e0, 1)` | Conditional branch based on boolean condition |
| 166 | `0x1159cbd` | **MULTIEQUAL** | `(unique, 0x100002e1, 4)` | `(unique, 0x100002ea, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1159cbd` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x1159cc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 169 | `0x1159cc0` | **PTRADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100004a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 170 | `0x1159cc0` | **PTRSUB** | `(unique, 0x10000472, 4)` | `(register, 0x10, 4), (const, 0xffffcde4, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x1159cc0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000549, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 172 | `0x1159cc0` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x1159cc0` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x1159cc4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x1159ccd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x1159ccf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffccd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x1159cd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x5c, 1)` | Store value to memory address |
| 178 | `0x1159cd7` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x1159cd7` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000551, 4)` | Integer addition |
| 180 | `0x1159cd7` | **CAST** | `(unique, 0x1000054d, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| 181 | `0x1159cd7` | **CAST** | `(unique, 0x10000551, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 182 | `0x1159cd7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x1159ce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x1159ce0` | **PTRADD** | `(unique, 0x10000356, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x1159ce0` | **PTRSUB** | `(unique, 0x1000035a, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x1159ce0` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x10000559, 4), (unique, 0x1000055d, 4)` | Integer addition |
| 187 | `0x1159ce0` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| 188 | `0x1159ce0` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| 189 | `0x1159ce0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x1159ce8` | **CALLIND** | `` | `(ram, 0x155785a, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x1159ce8` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1159ce8` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1159ce8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1159ce8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1159ce8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1159ce8` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(unique, 0x7f00, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(unique, 0x10000500, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1159ce8` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1159ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1159ce8` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x10000565, 4)` | Direct copy/assignment of a value |
| 213 | `0x1159ce8` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x1159cf5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1159cfa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 216 | `0x1159cfa` | **CBRANCH** | `` | `(ram, 0x1159d8f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 217 | `0x1159cfa` | **COPY** | `(unique, 0x100004b8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 218 | `0x1159cfa` | **COPY** | `(unique, 0x100004c4, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| 219 | `0x1159cfa` | **COPY** | `(unique, 0x10000510, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| 220 | `0x1159cfa` | **COPY** | `(unique, 0x1000051c, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x1159d00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1159d00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1159d00` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (stack, 0xffffffffffffcb8...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb4, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000514, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1159d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1159d00` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffccd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x1159d08` | **PTRSUB** | `(unique, 0x1000036e, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x1159d08` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(unique, 0x10000569, 4), (register, 0x18, 4)` | Integer addition |
| 245 | `0x1159d08` | **CAST** | `(unique, 0x10000569, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| 246 | `0x1159d08` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x1159d10` | **CALLIND** | `` | `(ram, 0x155785a, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x1159d10` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1159d10` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1159d10` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1159d10` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1159d10` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1159d10` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(unique, 0x100004fc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(unique, 0x7f00, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1159d10` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1159d10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1159d10` | **COPY** | `(unique, 0x100004fc, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x1159d16` | **LOAD** | `(unique, 0x100004a4, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 271 | `0x1159d16` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 272 | `0x1159d1b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x1159d1d` | **INT_NOTEQUAL** | `(unique, 0x100002e9, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x1159d1f` | **CBRANCH** | `` | `(ram, 0x1159d2a, 1), (unique, 0x100002e9, 1)` | Conditional branch based on boolean condition |
| 275 | `0x1159d1f` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1159d1f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x1000053c, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1159d1f` | **COPY** | `(unique, 0x1000053c, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x1159d21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 279 | `0x1159d21` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x100002e5, 4), (register, 0x18, 4)` | Integer addition |
| 280 | `0x1159d21` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000376, 4), (const, 0x1, 4)` | Integer addition |
| 281 | `0x1159d21` | **PTRSUB** | `(unique, 0x1000047e, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x1159d21` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(unique, 0x10000571, 4), (unique, 0x1000047a, 4)` | Integer addition |
| 283 | `0x1159d21` | **CAST** | `(unique, 0x10000571, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| 284 | `0x1159d21` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x1159d25` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x1159d2f` | **INT_SUB** | `(unique, 0x10000579, 4)` | `(const, 0x100, 4), (unique, 0x100002e5, 4)` | Integer subtraction |
| 287 | `0x1159d2f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x1159d31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x1159d33` | **INT_NOTEQUAL** | `(unique, 0x10000496, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x1159d3b` | **CBRANCH** | `` | `(ram, 0x1159d49, 1), (unique, 0x10000496, 1)` | Conditional branch based on boolean condition |
| 291 | `0x1159d3b` | **MULTIEQUAL** | `(unique, 0x10000492, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1159d3b` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x1159d40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 294 | `0x1159d40` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x10000492, 4), (register, 0x18, 4)` | Integer addition |
| 295 | `0x1159d40` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x1000037e, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x1159d40` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x1159d40` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000486, 4)` | Integer addition |
| 298 | `0x1159d40` | **CAST** | `(unique, 0x1000057d, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| 299 | `0x1159d40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x1159d44` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000492, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 301 | `0x1159d49` | **PTRSUB** | `(unique, 0x10000585, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x1159d49` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x1159d4e` | **COPY** | `(stack, 0xffffffffffffcb90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x1159d52` | **COPY** | `(stack, 0xffffffffffffcb88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x1159d54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x1159d59` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000492, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 307 | `0x1159d5b` | **PTRSUB** | `(unique, 0x10000396, 4)` | `(register, 0x10, 4), (const, 0xffffcdd0, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x1159d5b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000589, 4), (register, 0x0, 4)` | Integer addition |
| 309 | `0x1159d5b` | **CAST** | `(unique, 0x10000589, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x1159d69` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 311 | `0x1159d6a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557972, 4), (stack, 0xffffffffffffcbbc, 4), (reg...` | Indirect (virtual/computed) function call |
| 312 | `0x1159d6a` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1159d6a` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1159d6a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1159d6a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1159d6a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1159d6a` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(unique, 0x7600, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(register, 0x8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1159d6a` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1159d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x1159d70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x1159d72` | **CBRANCH** | `` | `(ram, 0x1159d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 335 | `0x1159d72` | **COPY** | `(unique, 0x100004c8, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| 336 | `0x1159d72` | **COPY** | `(unique, 0x10000520, 4)` | `(stack, 0xffffffffffffcbb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x1159d78` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 338 | `0x1159d79` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 339 | `0x1159d89` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x3200, 4)` | Signed integer less-than (<) |
| 340 | `0x1159d89` | **CBRANCH** | `` | `(ram, 0x1159d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 341 | `0x1159d89` | **COPY** | `(unique, 0x100004bc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 342 | `0x1159d89` | **COPY** | `(unique, 0x10000514, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x1159d93` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004c0, 4), (unique, 0x100004c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4), (ram, 0x155785a...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1159d93` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4), (ram, 0x1557972...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (stack, 0xffffffffffffcb8...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb4, 4)` | `(unique, 0x10000518, 4), (unique, 0x1000051c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (unique, 0x100002e1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1159d93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x1159d97` | **COPY** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcbbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x1159d98` | **COPY** | `(stack, 0xffffffffffffcb90, 4)` | `(const, 0x1159d9e, 4)` | Direct copy/assignment of a value |
| 366 | `0x1159d98` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 367 | `0x1159d98` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1159d98` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1159d98` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1159d98` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1159d98` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1159d98` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1159d98` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1159d98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x1159da1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 389 | `0x1159da1` | **CBRANCH** | `` | `(ram, 0x1159c40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 390 | `0x1159da1` | **COPY** | `(unique, 0x1000052c, 4)` | `(stack, 0xffffffffffffcbc0, 4)` | Direct copy/assignment of a value |
| 391 | `0x1159da1` | **COPY** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x1159da7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x1159da7` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (stack, 0xffffffffffffcb8...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (stack, 0xffffffffffffcb9...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(unique, 0x10000528, 4), (unique, 0x1000052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x1159da7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x1159dac` | **COPY** | `(stack, 0xffffffffffffcba4, 4)` | `(const, 0x1159db2, 4)` | Direct copy/assignment of a value |
| 414 | `0x1159dac` | **CALLIND** | `` | `(ram, 0x1557946, 4)` | Indirect (virtual/computed) function call |
| 415 | `0x1159dac` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1159dac` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1159dac` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1159dac` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1159dac` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1159dac` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1159dac` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1159dac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1159dac` | **COPY** | `(unique, 0x100004b4, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x1159dbc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 438 | `0x1159dbc` | **CBRANCH** | `` | `(ram, 0x115a0a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x1159dc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffcde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x1159dd3` | **COPY** | `(unique, 0x10000538, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x1159dd7` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (stack, 0xffffffffffffcb8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (stack, 0xffffffffffffcba...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (stack, 0xffffffffffffcbb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd4, 4)` | `(unique, 0x10000538, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x1159dd7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x1159ddb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x1159de0` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x1159de5` | **COPY** | `(stack, 0xffffffffffffcb9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x1159de8` | **COPY** | `(stack, 0xffffffffffffcb94, 4)` | `(const, 0x80000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x1159ded` | **COPY** | `(stack, 0xffffffffffffcb90, 4)` | `(const, 0x1159df3, 4)` | Direct copy/assignment of a value |
| 463 | `0x1159ded` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 464 | `0x1159ded` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1159ded` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1159ded` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1159ded` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1159ded` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1159ded` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(unique, 0x10000504, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(unique, 0x7600, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1159ded` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1159ded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1159ded` | **COPY** | `(unique, 0x10000504, 4)` | `(unique, 0x1000058d, 4)` | Direct copy/assignment of a value |
| 487 | `0x1159ded` | **CAST** | `(unique, 0x1000058d, 4)` | `(stack, 0xffffffffffffcbc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x1159df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x1159df5` | **CBRANCH** | `` | `(ram, 0x115a06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x1159dfb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x1159e00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbe0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x1159e00` | **COPY** | `(unique, 0x100004f4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x1159e04` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x1159e04` | **CBRANCH** | `` | `(ram, 0x1159e06, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 495 | `0x1159e04` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 496 | `0x1159e04` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x1159e04` | **BRANCH** | `` | `(ram, 0x1159e04, 1)` | Unconditional jump to target address |
| 498 | `0x1159e04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x1159e04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x1159e04` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 501 | `0x1159e04` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x1159e06` | **PTRSUB** | `(unique, 0x10000591, 4)` | `(register, 0x10, 4), (const, 0xffffcbb8, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x1159e06` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x1159e0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x1159e14` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x1159e19` | **COPY** | `(stack, 0xffffffffffffcb98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x1159e1b` | **PTRSUB** | `(unique, 0x10000595, 4)` | `(const, 0x0, 4), (const, 0x1545970, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x1159e1b` | **CAST** | `(stack, 0xffffffffffffcb94, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x1159e20` | **COPY** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcbbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x1159e29` | **COPY** | `(stack, 0xffffffffffffcbb8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x1159e31` | **CALLIND** | `` | `(unique, 0x100004b4, 4)` | Indirect (virtual/computed) function call |
| 512 | `0x1159e31` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1159e31` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1159e31` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1159e31` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1159e31` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1159e31` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(unique, 0x7600, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(unique, 0x7600, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(unique, 0x7600, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1159e31` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1159e31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x1159e36` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x1159e3d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x1159e3f` | **INT_SUB** | `(unique, 0x100003c2, 4)` | `(const, 0xffffffe8, 4), (unique, 0x10000599, 4)` | Integer subtraction |
| 537 | `0x1159e3f` | **PTRSUB** | `(unique, 0x100003c6, 4)` | `(register, 0x10, 4), (const, 0xffffcbe0, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x1159e3f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100003c2, 4)` | Integer addition |
| 539 | `0x1159e3f` | **CAST** | `(unique, 0x10000599, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 540 | `0x1159e3f` | **CAST** | `(unique, 0x1000059d, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x1159e41` | **LOAD** | `(unique, 0x100004a8, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 542 | `0x1159e41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1159e41` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x1159e41` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 545 | `0x1159e43` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(register, 0x1c, 4), (unique, 0x100005a1, 4)` | Integer addition |
| 546 | `0x1159e43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 547 | `0x1159e43` | **CAST** | `(unique, 0x100005a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 548 | `0x1159e43` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x1159e46` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x100005a9, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x1159e46` | **CAST** | `(unique, 0x100005a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 551 | `0x1159e46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x1159e47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 553 | `0x1159e49` | **CBRANCH** | `` | `(ram, 0x115a025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x1159e4f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 555 | `0x1159e53` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 556 | `0x1159e53` | **CBRANCH** | `` | `(ram, 0x1159e41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x1159e57` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x1159e5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| 559 | `0x1159e5c` | **COPY** | `(unique, 0x100004ec, 4)` | `(unique, 0x100005b1, 4)` | Direct copy/assignment of a value |
| 560 | `0x1159e5c` | **CAST** | `(unique, 0x100005b1, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x1159e60` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x1159e60` | **CBRANCH** | `` | `(ram, 0x1159e62, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 563 | `0x1159e60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 564 | `0x1159e60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 565 | `0x1159e60` | **BRANCH** | `` | `(ram, 0x1159e60, 1)` | Unconditional jump to target address |
| 566 | `0x1159e60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x1159e60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ec, 4), (unique, 0x100004f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x1159e60` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1159e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x1159e60` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1159e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x1159e60` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 573 | `0x1159e60` | **COPY** | `(unique, 0x100004f0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x1159e6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 575 | `0x1159e70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x1159e7d` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x1159e85` | **CALLIND** | `` | `(unique, 0x100004b4, 4), (stack, 0xffffffffffffcba4, 4), ...` | Indirect (virtual/computed) function call |
| 578 | `0x1159e85` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1159e85` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1159e85` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1159e85` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1159e85` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1159e85` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(unique, 0x7600, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1159e85` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1159e85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1159e85` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(const, 0x0, 4), (const, 0x1545964, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 601 | `0x1159e8a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x1159e91` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x1159e93` | **INT_SUB** | `(unique, 0x100003e6, 4)` | `(const, 0xffffffe8, 4), (unique, 0x100005b5, 4)` | Integer subtraction |
| 604 | `0x1159e93` | **PTRSUB** | `(unique, 0x100003ea, 4)` | `(register, 0x10, 4), (const, 0xffffcbe0, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x1159e93` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100005b9, 4), (unique, 0x100003e6, 4)` | Integer addition |
| 606 | `0x1159e93` | **CAST** | `(unique, 0x100005b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 607 | `0x1159e93` | **CAST** | `(unique, 0x100005b9, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x1159e95` | **LOAD** | `(unique, 0x100004ac, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 609 | `0x1159e95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x1159e95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1159e95` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 612 | `0x1159e97` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(register, 0x1c, 4), (unique, 0x100005bd, 4)` | Integer addition |
| 613 | `0x1159e97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 614 | `0x1159e97` | **CAST** | `(unique, 0x100005bd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 615 | `0x1159e97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x1159e9a` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x100005c5, 4), (const, 0x1, 4)` | Integer addition |
| 617 | `0x1159e9a` | **CAST** | `(unique, 0x100005c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 618 | `0x1159e9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x1159e9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 620 | `0x1159e9d` | **CBRANCH** | `` | `(ram, 0x115a025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x1159ea3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 622 | `0x1159ea7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 623 | `0x1159ea7` | **CBRANCH** | `` | `(ram, 0x1159e95, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x1159eab` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x1159eb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| 626 | `0x1159eb0` | **COPY** | `(unique, 0x100004e4, 4)` | `(unique, 0x100005cd, 4)` | Direct copy/assignment of a value |
| 627 | `0x1159eb0` | **CAST** | `(unique, 0x100005cd, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x1159eb4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 629 | `0x1159eb4` | **CBRANCH** | `` | `(ram, 0x1159eb6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 630 | `0x1159eb4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 631 | `0x1159eb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 632 | `0x1159eb4` | **BRANCH** | `` | `(ram, 0x1159eb4, 1)` | Unconditional jump to target address |
| 633 | `0x1159eb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x1159eb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x1159eb4` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1159eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x1159eb4` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1159eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x1159eb4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 640 | `0x1159eb4` | **COPY** | `(unique, 0x100004e8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x1159ebf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 642 | `0x1159ec4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 643 | `0x1159ed1` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x1159ed9` | **CALLIND** | `` | `(unique, 0x100004b4, 4), (stack, 0xffffffffffffcba4, 4), ...` | Indirect (virtual/computed) function call |
| 645 | `0x1159ed9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1159ed9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1159ed9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1159ed9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1159ed9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1159ed9` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(unique, 0x7600, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1159ed9` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1159ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1159ed9` | **PTRSUB** | `(unique, 0x100002fe, 4)` | `(const, 0x0, 4), (const, 0x1545954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0x1159ede` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x1159ee5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x1159ee7` | **INT_SUB** | `(unique, 0x1000040a, 4)` | `(const, 0xffffffe8, 4), (unique, 0x100005d1, 4)` | Integer subtraction |
| 671 | `0x1159ee7` | **PTRSUB** | `(unique, 0x1000040e, 4)` | `(register, 0x10, 4), (const, 0xffffcbe0, 4)` | Pointer subtraction or struct field offset access |
| 672 | `0x1159ee7` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100005d5, 4), (unique, 0x1000040a, 4)` | Integer addition |
| 673 | `0x1159ee7` | **CAST** | `(unique, 0x100005d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 674 | `0x1159ee7` | **CAST** | `(unique, 0x100005d5, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x1159ef0` | **LOAD** | `(unique, 0x100004b0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 676 | `0x1159ef0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1159ef0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x1159ef0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 679 | `0x1159ef2` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(register, 0x1c, 4), (unique, 0x100005d9, 4)` | Integer addition |
| 680 | `0x1159ef2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 681 | `0x1159ef2` | **CAST** | `(unique, 0x100005d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 682 | `0x1159ef2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x1159ef5` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x100005e1, 4), (const, 0x1, 4)` | Integer addition |
| 684 | `0x1159ef5` | **CAST** | `(unique, 0x100005e1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 685 | `0x1159ef5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x1159ef6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 687 | `0x1159ef8` | **CBRANCH** | `` | `(ram, 0x115a025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x1159efe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 689 | `0x1159f02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 690 | `0x1159f02` | **CBRANCH** | `` | `(ram, 0x1159ef0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x1159f06` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x1159f0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x1159f0b` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x100005e9, 4)` | Direct copy/assignment of a value |
| 694 | `0x1159f0b` | **CAST** | `(unique, 0x100005e9, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x1159f0f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 696 | `0x1159f0f` | **CBRANCH** | `` | `(ram, 0x1159f11, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 697 | `0x1159f0f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 698 | `0x1159f0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 699 | `0x1159f0f` | **BRANCH** | `` | `(ram, 0x1159f0f, 1)` | Unconditional jump to target address |
| 700 | `0x1159f0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x1159f0f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x1159f0f` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1159f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x1159f0f` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1159f0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x1159f0f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 707 | `0x1159f0f` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x1159f1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x1159f1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x1159f2c` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x1159f34` | **CALLIND** | `` | `(unique, 0x100004b4, 4), (stack, 0xffffffffffffcba4, 4), ...` | Indirect (virtual/computed) function call |
| 712 | `0x1159f34` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1159f34` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1159f34` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1159f34` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1159f34` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1159f34` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(unique, 0x7600, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1159f34` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1159f34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x1159f36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x1159f3b` | **COPY** | `(stack, 0xffffffffffffcb88, 4)` | `(const, 0x1159f40, 4)` | Direct copy/assignment of a value |
| 736 | `0x1159f3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x7600, 4)` | Direct function call |
| 737 | `0x1159f3b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1159f3b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1159f3b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1159f3b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1159f3b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1159f3b` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcb88, 4)` | `(stack, 0xffffffffffffcb88, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcb90, 4)` | `(stack, 0xffffffffffffcb90, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcb94, 4)` | `(stack, 0xffffffffffffcb94, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcb98, 4)` | `(stack, 0xffffffffffffcb98, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcb9c, 4)` | `(stack, 0xffffffffffffcb9c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcba0, 4)` | `(stack, 0xffffffffffffcba0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcba4, 4)` | `(stack, 0xffffffffffffcba4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcba8, 4)` | `(stack, 0xffffffffffffcba8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbac, 4)` | `(stack, 0xffffffffffffcbac, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbb0, 4)` | `(stack, 0xffffffffffffcbb0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbb4, 4)` | `(stack, 0xffffffffffffcbb4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbb8, 4)` | `(stack, 0xffffffffffffcbb8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbbc, 4)` | `(stack, 0xffffffffffffcbbc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1159f3b` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1159f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x1159f43` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(unique, 0x100005ed, 4), (const, 0x1, 4)` | Integer addition |
| 760 | `0x1159f43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x1159f43` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 762 | `0x1159f43` | **CAST** | `(unique, 0x100005ed, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 763 | `0x1159f43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x1159f4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 765 | `0x1159f4c` | **CBRANCH** | `` | `(ram, 0x115a062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x1159f54` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x1159f59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x1159f59` | **COPY** | `(unique, 0x100004d4, 4)` | `(unique, 0x100005f5, 4)` | Direct copy/assignment of a value |
| 769 | `0x1159f59` | **CAST** | `(unique, 0x100005f5, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x1159f5d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 771 | `0x1159f5d` | **CBRANCH** | `` | `(ram, 0x1159f5f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 772 | `0x1159f5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 773 | `0x1159f5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 774 | `0x1159f5d` | **BRANCH** | `` | `(ram, 0x1159f5d, 1)` | Unconditional jump to target address |
| 775 | `0x1159f5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x1159f5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x1159f5d` | **INDIRECT** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1159f5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd4, 4)` | `(stack, 0xffffffffffffcbd4, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x1159f5d` | **INDIRECT** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1159f5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbd8, 4)` | `(stack, 0xffffffffffffcbd8, 4), (stack, 0xffffffffffffcbd...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x1159f5d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 782 | `0x1159f5d` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x1159f68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 784 | `0x1159f6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffcba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 785 | `0x1159f7a` | **COPY** | `(stack, 0xffffffffffffcba0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x1159f82` | **CALLIND** | `` | `(unique, 0x100004b4, 4), (stack, 0xffffffffffffcba4, 4), ...` | Indirect (virtual/computed) function call |
| 787 | `0x1159f82` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1159f82` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1159f82` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1159f82` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)