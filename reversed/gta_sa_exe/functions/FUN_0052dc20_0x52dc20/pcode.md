# P-code Listing: `FUN_0052dc20`

> **Function:** `FUN_0052dc20` | **Entry:** `0x52dc20` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52dc28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x52dc2a` | **CBRANCH** | `` | `(ram, 0x52dd29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52dc36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x52dc36` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x52dc36` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x52dc3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x52dc40` | **CBRANCH** | `` | `(ram, 0x52dd28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x52dc4e` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8 | `0x52dc55` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0xbc, 4)` | Integer addition |
| 9 | `0x52dc55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x52dc55` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x52dc55` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x52dc55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x52dc5c` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x52dc5e` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Integer addition |
| 15 | `0x52dc5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x52dc5e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52dc5e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52dc5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x52dc65` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x52dc67` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Integer addition |
| 21 | `0x52dc67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x52dc67` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52dc67` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x52dc67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x52dc6e` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x52dc70` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Integer addition |
| 27 | `0x52dc70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x52dc70` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x52dc70` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x52dc70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x52dc77` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x52dc79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x52dc7c` | **CBRANCH** | `` | `(ram, 0x52dcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x52dc7e` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4), (const, 0xc0, 4)` | Integer addition |
| 35 | `0x52dc7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x52dc7e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52dc7e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52dc7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x52dc85` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x52dc87` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0xce, 4)` | Integer addition |
| 41 | `0x52dc87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x52dc87` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52dc87` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x52dc87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x52dc8e` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x52dc90` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Integer addition |
| 47 | `0x52dc90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x52dc90` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x52dc90` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x52dc90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x52dc97` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x52dc99` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0xc2, 4)` | Integer addition |
| 53 | `0x52dc99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 54 | `0x52dc99` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x52dc99` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x52dc99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x52dca0` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x52dca2` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Integer addition |
| 59 | `0x52dca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x52dca2` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x52dca2` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x52dca2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x52dca9` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x52dcab` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0xb0, 4)` | Integer addition |
| 65 | `0x52dcab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x52dcab` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x52dcab` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x52dcab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x52dcb2` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x52dcb4` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0xb6, 4)` | Integer addition |
| 71 | `0x52dcb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x52dcb4` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x52dcb4` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x52dcb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x52dcbb` | **BRANCH** | `` | `(ram, 0x52dcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x52dcbd` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Integer addition |
| 77 | `0x52dcbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x52dcbd` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x52dcbd` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x52dcbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x52dcc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9214c, 4), (const, 0x3427, 4)` | Integer inequality comparison (!=) |
| 82 | `0x52dcc4` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4), (ram, 0xc9214c, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x52dcc4` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4), (ram, 0xc92150, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x52dcce` | **CBRANCH** | `` | `(ram, 0x52dcf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x52dcd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92150, 4), (const, 0x1190, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x52dcda` | **CBRANCH** | `` | `(ram, 0x52dcf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x52dce4` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 88 | `0x52dcec` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0xc6, 4)` | Integer addition |
| 89 | `0x52dcec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x52dcec` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x52dcec` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x52dcec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x52dcf5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x52dcf5` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 95 | `0x52dcf5` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x52dd00` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 97 | `0x52dd08` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4), (const, 0xc4, 4)` | Integer addition |
| 98 | `0x52dd08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 99 | `0x52dd08` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x52dd08` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x52dd08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x52dd11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x52dd11` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 104 | `0x52dd11` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x52dd15` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Integer addition |
| 106 | `0x52dd15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 107 | `0x52dd15` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x52dd15` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x52dd15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x52dd1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x52dd1e` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 112 | `0x52dd1e` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x52dd21` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer addition |
| 114 | `0x52dd21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x52dd21` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x52dd21` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x52dd21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x52dd29` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4), (ram, 0xc9214c, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x52dd29` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4), (ram, 0xc92150, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x52dd2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x52dd2b` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 122 | `0x52dd2b` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |