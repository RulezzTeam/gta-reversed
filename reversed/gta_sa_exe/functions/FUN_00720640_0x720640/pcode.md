# P-code Listing: `FUN_00720640`

> **Function:** `FUN_00720640` | **Entry:** `0x720640` | **Total ops:** 431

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short | short | — |
| byte | byte | — |
| char | char | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc79a88` | `DAT_00c79a88` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c79a88/code.c) | [references.md](../../data/globals/DAT_00c79a88/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720650` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x720650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x720650` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x720650` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x720650` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x720650` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x720650` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x720650` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x720650` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x720650` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x720650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x72065d` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x72065d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x72065d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x72065d` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72065d` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72065d` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72065d` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72065d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72065d` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72065d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72065d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x72066a` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x72066a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x72066a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x72066a` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72066a` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72066a` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72066a` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72066a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72066a` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72066a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72066a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x720676` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x720676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x720676` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x720676` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x720676` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x720676` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x720676` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x720676` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x720676` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x720676` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x720676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x720683` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x720683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x720683` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x720683` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x720683` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x720683` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x720683` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x720683` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x720683` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x720683` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x720683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x72068c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc79a88, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x720697` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x720697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x720697` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x720697` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x720697` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x720697` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x720697` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x720697` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x720697` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x720697` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x720697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7206a2` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0xc79bf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x7206a6` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (const, 0xa, 4)` | Integer addition |
| 69 | `0x7206a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (ram, 0x8d5d78, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (ram, 0x8d5d7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (ram, 0x8d5d80, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (ram, 0x8d5d84, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7206a6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7206a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7206a6` | **CAST** | `(unique, 0x10000280, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 79 | `0x7206a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7206a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7206af` | **CBRANCH** | `` | `(ram, 0x7208d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7206b5` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7206b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 84 | `0x7206b5` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x7206bd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 86 | `0x7206bd` | **CBRANCH** | `` | `(ram, 0x7208d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7206c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7206c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7206da` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 90 | `0x7206e7` | **BRANCH** | `` | `(ram, 0x720706, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x7206f2` | **BRANCH** | `` | `(ram, 0x72070a, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7206fe` | **BRANCH** | `` | `(ram, 0x72070a, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x720731` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 94 | `0x720731` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x720731` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x720731` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x720731` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x720731` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x720731` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x720731` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x720749` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 102 | `0x720749` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x720749` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x720749` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x720749` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x720749` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x720749` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x720749` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x720757` | **PIECE** | `(stack, 0xffffffffffffffe4, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 110 | `0x720761` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 111 | `0x720761` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x720761` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x720761` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x720761` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x720761` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x720761` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x720761` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x720768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x72076b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 120 | `0x72076d` | **CBRANCH** | `` | `(ram, 0x720791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x720775` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x720775` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000288, 4)` | Unsigned integer less-than (<) |
| 123 | `0x720775` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 124 | `0x720775` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x720778` | **CBRANCH** | `` | `(ram, 0x720791, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x72077a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x72077e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Integer subtraction |
| | | | | | |
| 128 | `0x720780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x720780` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x720783` | **INT_MULT** | `(unique, 0x7ae00, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x720789` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x72078d` | **INT_DIV** | `(unique, 0x100001b4, 4)` | `(unique, 0x7ae00, 4), (unique, 0x1000028c, 4)` | Unsigned integer division |
| 133 | `0x72078d` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x72078d` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x72078f` | **BRANCH** | `` | `(ram, 0x720796, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x720791` | **COPY** | `(register, 0x0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x720796` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x720796` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x72079b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x7207a1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7207a5` | **CBRANCH** | `` | `(ram, 0x720895, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7207ab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 143 | `0x7207b0` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x7207b3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001c1, 4), (const, 0xff, 4)` | Bitwise AND |
| 145 | `0x7207b3` | **INT_ZEXT** | `(unique, 0x100001c1, 4)` | `(stack, 0xffffffffffffffe4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x7207c7` | **PTRADD** | `(unique, 0x10000290, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffaf, 4), (...` | Pointer arithmetic with element-size scaling |
| 147 | `0x7207c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7207cd` | **PTRADD** | `(unique, 0x10000294, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffed, 4), (...` | Pointer arithmetic with element-size scaling |
| 149 | `0x7207cd` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7207d0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7207d5` | **BRANCH** | `` | `(ram, 0x7207e0, 1)` | Unconditional jump to target address |
| 152 | `0x7207d5` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 153 | `0x7207d5` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7207e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x1000029c, 4)` | Integer equality comparison (==) |
| 155 | `0x7207e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7207e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7207e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (ram, 0x8d5d78, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (ram, 0x8d5d7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (ram, 0x8d5d80, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (ram, 0x8d5d84, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7207e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7207e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7207e0` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x7207e0` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7207e5` | **COPY** | `(register, 0x14, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7207ea` | **CBRANCH** | `` | `(ram, 0x7207f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7207ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x7207f0` | **CBRANCH** | `` | `(ram, 0x7207fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7207f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x7207f7` | **CBRANCH** | `` | `(ram, 0x7207fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7207f9` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7207fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7207fb` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7207fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7207fe` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 179 | `0x720801` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x720801` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 181 | `0x720801` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x720808` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x72080b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 184 | `0x72080b` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x72080b` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x72080b` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x72080b` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x72080b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x72080b` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x72080b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x72080b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x72080e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x720810` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x720810` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 195 | `0x720810` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x720813` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000e...` | Store value to memory address |
| 197 | `0x720813` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x720813` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x720813` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x720813` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x720813` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x720813` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x720813` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x720815` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x720817` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x720820` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x720820` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 208 | `0x720820` | **INT_RIGHT** | `(unique, 0x10000254, 4)` | `(unique, 0x100002a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x720820` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x720823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 211 | `0x720823` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x720823` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x720823` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x720823` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x720823` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x720823` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x720823` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x720823` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x720826` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 220 | `0x72082a` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 221 | `0x72082d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 222 | `0x72082f` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000138, 4), (const, 0x40a051ec, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x720839` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 224 | `0x72083c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 225 | `0x720842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 226 | `0x720842` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x720842` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x720842` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x720842` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x720842` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x720842` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x720842` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x720842` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x720845` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x720845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x720848` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 237 | `0x72084b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x72084b` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 239 | `0x72084b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x72084e` | **INT_OR** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise OR |
| 241 | `0x72084e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x720850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 243 | `0x720850` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x720850` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x720850` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x720850` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x720850` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x720850` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x720850` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x720850` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x720853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 252 | `0x720853` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x720853` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x720853` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x720853` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x720853` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x720853` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x720853` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x720853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x72085a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 261 | `0x72085a` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x72085a` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x72085a` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x72085a` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x72085a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x72085a` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x72085a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x72085a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x720861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 270 | `0x720861` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x720861` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x720861` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x720861` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x720861` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x720861` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x720861` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x720861` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x720864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x720864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x720867` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 281 | `0x720868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 282 | `0x720868` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 283 | `0x72086a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 284 | `0x72086a` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x72086a` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x72086a` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x72086a` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x72086a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x72086a` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x72086a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x72086a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x720871` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x720874` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x720877` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 295 | `0x720877` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x720877` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x720877` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x720877` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x720877` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x720877` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x720877` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x720877` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x72087a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x720881` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 305 | `0x720881` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x720881` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x720881` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x720881` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x720881` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x720881` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x720881` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x720881` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x720888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 314 | `0x720888` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x720888` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x720888` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x720888` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x720888` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x720888` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x720888` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x720888` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x72088b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 323 | `0x72088b` | **CBRANCH** | `` | `(ram, 0x7207e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x72088b` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x720895` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 326 | `0x720895` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x720895` | **MULTIEQUAL** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (ram, 0x8d5d78, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x720895` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x720895` | **MULTIEQUAL** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (ram, 0x8d5d7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x720895` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x720895` | **MULTIEQUAL** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (ram, 0x8d5d80, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x720895` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x720895` | **MULTIEQUAL** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (ram, 0x8d5d84, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x720895` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x720895` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x720895` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x720895` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x720895` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x720895` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x72089a` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x72089a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 342 | `0x72089a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 343 | `0x72089a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 344 | `0x7208a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001b0, 4), (const, 0x2, 4)` | Integer addition |
| 345 | `0x7208a2` | **INT_MULT** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 346 | `0x7208ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100001cd, 4), (unique, 0x7...` | Direct function call |
| 347 | `0x7208ac` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7208ac` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7208ac` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7208ac` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7208ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7208ac` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7208ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7208ac` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x7208b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x7208b6` | **CBRANCH** | `` | `(ram, 0x7208d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7208b8` | **LOAD** | `(unique, 0x1000025c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x7208b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 359 | `0x7208b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 360 | `0x7208b8` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000025c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 361 | `0x7208bf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 362 | `0x7208c9` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x100001d5,...` | Direct function call |
| 363 | `0x7208c9` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7208c9` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7208c9` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7208c9` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7208c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7208c9` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7208c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7208c9` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc799c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x7208d1` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 372 | `0x7208d1` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7208d1` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7208d1` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7208d1` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7208d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7208d1` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7208d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (ram, 0x8d5d78, 4), (ram, 0x8d5d78, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (ram, 0x8d5d7c, 4), (ram, 0x8d5d7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (ram, 0x8d5d80, 4), (ram, 0x8d5d80, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (ram, 0x8d5d84, 4), (ram, 0x8d5d84, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4), (ram, 0xc79a88, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7208d6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7208d6` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x7208e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002a8, 4), (const, 0xc7c6f4, 4)` | Signed integer less-than (<) |
| 388 | `0x7208e6` | **CBRANCH** | `` | `(ram, 0x7206a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7208e6` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7208f6` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 391 | `0x7208f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x7208f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 393 | `0x7208f6` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7208f6` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7208f6` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7208f6` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7208f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7208f6` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7208f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7208f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x720903` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 402 | `0x720903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x720903` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 404 | `0x720903` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x720903` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x720903` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x720903` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x720903` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x720903` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x720903` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x720903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x72090f` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 413 | `0x72090f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x72090f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 415 | `0x72090f` | **INDIRECT** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72090f` | **INDIRECT** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72090f` | **INDIRECT** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72090f` | **INDIRECT** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72090f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72090f` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x72090f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x72090f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x72091c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 424 | `0x72091c` | **COPY** | `(ram, 0x8d5d78, 4)` | `(ram, 0x8d5d78, 4)` | Direct copy/assignment of a value |
| 425 | `0x72091c` | **COPY** | `(ram, 0x8d5d7c, 4)` | `(ram, 0x8d5d7c, 4)` | Direct copy/assignment of a value |
| 426 | `0x72091c` | **COPY** | `(ram, 0x8d5d80, 4)` | `(ram, 0x8d5d80, 4)` | Direct copy/assignment of a value |
| 427 | `0x72091c` | **COPY** | `(ram, 0x8d5d84, 4)` | `(ram, 0x8d5d84, 4)` | Direct copy/assignment of a value |
| 428 | `0x72091c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 429 | `0x72091c` | **COPY** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4)` | Direct copy/assignment of a value |
| 430 | `0x72091c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |