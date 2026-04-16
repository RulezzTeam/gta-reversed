_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058aa50`

> **Function:** `FUN_0058aa50` | **Entry:** `0x58aa50` | **Total ops:** 825

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ade0` | `0x50ade0` | — | [method.md](../FUN_0050ade0_0x50ade0/method.md) | No |
| `FUN_0050ae20` | `0x50ae20` | — | [method.md](../FUN_0050ae20_0x50ae20/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a820` | `0x71a820` | — | [method.md](../FUN_0071a820_0x71a820/method.md) | No |
| `FUN_00719420` | `0x719420` | — | [method.md](../FUN_00719420_0x719420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58aa5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58aa5c` | **CBRANCH** | `` | `(ram, 0x58ae79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58aa6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x58aa76` | **CBRANCH** | `` | `(ram, 0x58aaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58aa7d` | **BRANCHIND** | `` | `(ram, 0xbaa930, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x58aa8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x58aa8c` | **CBRANCH** | `` | `(ram, 0x58aa98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x58aa94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x58aa96` | **CBRANCH** | `` | `(ram, 0x58aaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x58aa9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x58aaa1` | **CBRANCH** | `` | `(ram, 0x58aaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x58aaa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x58aaa6` | **CBRANCH** | `` | `(ram, 0x58aaeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x58aaae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x58aab6` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x58aabb` | **COPY** | `(ram, 0xbaa938, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x58aac1` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x58aac7` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x58aacd` | **CBRANCH** | `` | `(ram, 0x58aad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x58aacf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x58aad1` | **CBRANCH** | `` | `(ram, 0x58aaeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x58aad3` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x58aad9` | **BRANCH** | `` | `(ram, 0x58aaeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x58aae0` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x58aae5` | **COPY** | `(ram, 0xbaa938, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x58aae5` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x58aaeb` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x58aaeb` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x58aaeb` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x58aaeb` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x58aaeb` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x58aaed` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x58aaf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa930, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x58aaf3` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x58aaf3` | **COPY** | `(unique, 0x10000291, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x58aaf5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x58aafd` | **CBRANCH** | `` | `(ram, 0x58ae77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x58ab0c` | **BRANCHIND** | `` | `(ram, 0xbaa930, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 43 | `0x58ab18` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ade0, 8)` | Direct function call |
| 44 | `0x58ab18` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58ab18` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58ab18` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58ab18` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58ab18` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58ab18` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58ab18` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58ab18` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58ab18` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58ab18` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58ab18` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58ab18` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58ab18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x58ab1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x58ab1f` | **CBRANCH** | `` | `(ram, 0x58ab4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x58ab26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 65 | `0x58ab26` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58ab26` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58ab26` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58ab26` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58ab26` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58ab26` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58ab26` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58ab26` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58ab26` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58ab26` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58ab26` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58ab26` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58ab26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x58ab2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x58ab2e` | **CBRANCH** | `` | `(ram, 0x58ab4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x58ab42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 86 | `0x58ab42` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58ab42` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58ab42` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58ab42` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58ab42` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58ab42` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58ab42` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58ab42` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58ab42` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58ab42` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58ab42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58ab42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58ab42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x58ab47` | **INT_ADD** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 105 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x58ab4d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x58ab4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x58ab4d` | **INT2FLOAT** | `(unique, 0x100001dc, 4)` | `(ram, 0xbaa934, 4)` | P-code operation |
| | | | | | |
| 124 | `0x58ab60` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x100001dc, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x58ab63` | **CBRANCH** | `` | `(ram, 0x58ab75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x58ab65` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x58ab6b` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x58ab75` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x58ab75` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x58ab7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 131 | `0x58ab7a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58ab7a` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58ab7a` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58ab7a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58ab7a` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58ab7a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58ab7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58ab7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58ab7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x58ab7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x58ab82` | **CBRANCH** | `` | `(ram, 0x58ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x58ab9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ade0, 8)` | Direct function call |
| 152 | `0x58ab9a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58ab9a` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58ab9a` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58ab9a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58ab9a` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58ab9a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58ab9a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58ab9a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58ab9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x58ab9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x58aba1` | **CBRANCH** | `` | `(ram, 0x58abcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x58aba8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 173 | `0x58aba8` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58aba8` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58aba8` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58aba8` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58aba8` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58aba8` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58aba8` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58aba8` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58aba8` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58aba8` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58aba8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58aba8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58aba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x58abad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x58abb0` | **CBRANCH** | `` | `(ram, 0x58abcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x58abc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 194 | `0x58abc4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58abc4` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58abc4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58abc4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58abc4` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58abc4` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58abc4` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58abc4` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58abc4` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58abc4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58abc4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58abc4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58abc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x58abc9` | **INT_ADD** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 213 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x58abcf` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x58abcf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x58abcf` | **INT2FLOAT** | `(unique, 0x100001e8, 4)` | `(ram, 0xbaa934, 4)` | P-code operation |
| | | | | | |
| 232 | `0x58abd5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x58abe0` | **CBRANCH** | `` | `(ram, 0x58abee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x58abe2` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x58abe8` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x58abee` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x58abee` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x58abf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 239 | `0x58abf3` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58abf3` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58abf3` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58abf3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58abf3` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58abf3` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58abf3` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58abf3` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58abf3` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58abf3` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58abf3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58abf3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58abf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x58abf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x58abfb` | **CBRANCH** | `` | `(ram, 0x58ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x58abfd` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x58ac07` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x58ac0f` | **BRANCH** | `` | `(ram, 0x58acac, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x58ac26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 263 | `0x58ac26` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58ac26` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58ac26` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58ac26` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58ac26` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58ac26` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58ac26` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58ac26` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58ac26` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58ac26` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58ac26` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58ac26` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58ac26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x58ac31` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbaa934, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 282 | `0x58ac39` | **INT2FLOAT** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 283 | `0x58ac3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 284 | `0x58ac4a` | **CBRANCH** | `` | `(ram, 0x58ac62, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x58ac4a` | **COPY** | `(unique, 0x10000295, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x58ac4c` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x58ac52` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x58ac5c` | **COPY** | `(unique, 0x10000299, 4)` | `(unique, 0x10000291, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(register, 0x4, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000299, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x58ac62` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x58ac62` | **INT2FLOAT** | `(unique, 0x10000206, 4)` | `(ram, 0xbaa934, 4)` | P-code operation |
| | | | | | |
| 307 | `0x58ac68` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000206, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x58ac6e` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x58ac78` | **BRANCH** | `` | `(ram, 0x58acac, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x58ac7a` | **INT2FLOAT** | `(unique, 0x1000020e, 4)` | `(ram, 0xbaa938, 4)` | P-code operation |
| | | | | | |
| 311 | `0x58ac85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x58ac8d` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x58ac9b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020e, 4), (const, 0x453b8000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 314 | `0x58ac9e` | **CBRANCH** | `` | `(ram, 0x58acac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x58aca0` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 316 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x58aca0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x58aca0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x58aca6` | **COPY** | `(ram, 0xbaa934, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x58acac` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x58acac` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4), (ram, 0xbaa934, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x58acac` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x58acac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100001fe, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x58acb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x58acb3` | **CBRANCH** | `` | `(ram, 0x58ae71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x58acbf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3e0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 354 | `0x58acca` | **CBRANCH** | `` | `(ram, 0x58ae71, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x58acd6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3e4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 356 | `0x58ace1` | **CBRANCH** | `` | `(ram, 0x58ae71, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x58acfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 358 | `0x58acfa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58acfa` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x58acfa` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x58acfa` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x58acfa` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x58acfa` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x58acfa` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x58acfa` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58acfa` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58acfa` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58acfa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58acfa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58acfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x58ad05` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbaa938, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 377 | `0x58ad0f` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 378 | `0x58ad0f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58ad0f` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58ad0f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58ad0f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58ad0f` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58ad0f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58ad0f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58ad0f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58ad0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x58ad16` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 397 | `0x58ad16` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58ad16` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58ad16` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58ad16` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58ad16` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58ad16` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58ad16` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58ad16` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58ad16` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58ad16` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58ad16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58ad16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58ad16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x58ad1b` | **INT2FLOAT** | `(unique, 0x10000236, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 416 | `0x58ad24` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000236, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x58ad2a` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (const, 0x3ff33333, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x58ad34` | **INT2FLOAT** | `(unique, 0x1000024a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 419 | `0x58ad3a` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000024a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x58ad40` | **FLOAT_MULT** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x58ad49` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x10000242, 4), (unique, 0x1...` | Direct function call |
| 422 | `0x58ad49` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58ad49` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58ad49` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x58ad49` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58ad49` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58ad49` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58ad49` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58ad49` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58ad49` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x58ad49` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58ad49` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58ad49` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58ad49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x58ad50` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 441 | `0x58ad50` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58ad50` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58ad50` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58ad50` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58ad50` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58ad50` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58ad50` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58ad50` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58ad50` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58ad50` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58ad50` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58ad50` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x58ad50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x58ad57` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 460 | `0x58ad57` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x58ad57` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x58ad57` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x58ad57` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58ad57` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58ad57` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58ad57` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58ad57` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58ad57` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58ad57` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58ad57` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58ad57` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58ad57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x58ad5c` | **INT2FLOAT** | `(unique, 0x1000025e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 479 | `0x58ad65` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x1000025e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x58ad6b` | **FLOAT_MULT** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x58ad74` | **CALL** | `` | `(ram, 0x7194f0, 8), (unique, 0x10000256, 4)` | Direct function call |
| 482 | `0x58ad74` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58ad74` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58ad74` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58ad74` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x58ad74` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x58ad74` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x58ad74` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x58ad74` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58ad74` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58ad74` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58ad74` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58ad74` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58ad74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x58ad80` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 501 | `0x58ad80` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x58ad80` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x58ad80` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x58ad80` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58ad80` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58ad80` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58ad80` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58ad80` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58ad80` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58ad80` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58ad80` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58ad80` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58ad80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x58ad91` | **CALL** | `(unique, 0x1000029d, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 520 | `0x58ad91` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58ad91` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x58ad91` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x58ad91` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x58ad91` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x58ad91` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x58ad91` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x58ad91` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x58ad91` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x58ad91` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x58ad91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x58ad91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x58ad91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x58ad91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x58ad96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 540 | `0x58ad99` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 541 | `0x58ad99` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x58ad99` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x58ad99` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x58ad99` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x58ad99` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x58ad99` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x58ad99` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x58ad99` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x58ad99` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x58ad99` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x58ad99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58ad99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58ad99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x58ad9f` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 560 | `0x58ad9f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58ad9f` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58ad9f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58ad9f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x58ad9f` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58ad9f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x58ad9f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58ad9f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x58ad9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x58adac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x58adae` | **CBRANCH** | `` | `(ram, 0x58adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x58adb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x58adb7` | **CBRANCH** | `` | `(ram, 0x58adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x58adb9` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb, 4)` | Integer addition |
| 583 | `0x58adb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x58adb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x58adbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 586 | `0x58adbe` | **CBRANCH** | `` | `(ram, 0x58adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x58adc0` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc, 4)` | Integer addition |
| 588 | `0x58adc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x58adc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x58adc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x58adc5` | **CBRANCH** | `` | `(ram, 0x58adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x58adc7` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(ram, 0xc0bc68, 4), (const, 0xd, 4)` | Integer addition |
| 593 | `0x58adc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x58adc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x58adca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x58adcc` | **CBRANCH** | `` | `(ram, 0x58adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x58add0` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(ram, 0xc0bc68, 4), (const, 0xd, 4)` | Integer addition |
| 598 | `0x58add0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x58add0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x58add5` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc, 4)` | Integer addition |
| 601 | `0x58add5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x58add5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x58add8` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb, 4)` | Integer addition |
| 604 | `0x58add8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x58add8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x58ade4` | **CALL** | `(unique, 0x100002bd, 4)` | `(ram, 0x7170c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 607 | `0x58ade4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58ade4` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x58ade4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x58ade4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x58ade4` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x58ade4` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x58ade4` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x58ade4` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x58ade4` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58ade4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58ade4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58ade4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58ade4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58ade4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x58ade9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 627 | `0x58adec` | **BRANCH** | `` | `(ram, 0x58ae02, 1)` | Unconditional jump to target address |
| | | | | | |
| 628 | `0x58adf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x58adfa` | **CALL** | `(unique, 0x100002ad, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 630 | `0x58adfa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58adfa` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x58adfa` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x58adfa` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58adfa` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58adfa` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58adfa` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58adfa` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58adfa` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58adfa` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58adfa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58adfa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58adfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58adfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x58adff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 650 | `0x58ae02` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 651 | `0x58ae02` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x58ae02` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x58ae02` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x58ae02` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (ram, 0xbaa3e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (ram, 0xbaa3e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (ram, 0xbaa934, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x58ae02` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x58ae02` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x58ae02` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (ram, 0xbab1d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x58ae02` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (ram, 0xbab1d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x58ae02` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x58ae02` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x58ae02` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x58ae02` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58ae02` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x58ae02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x58ae02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x58ae02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 688 | `0x58ae07` | **INT2FLOAT** | `(unique, 0x10000282, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 689 | `0x58ae1c` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x10000282, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x58ae1f` | **INT2FLOAT** | `(unique, 0x10000286, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 691 | `0x58ae32` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 692 | `0x58ae34` | **FLOAT_SUB** | `(unique, 0x10000276, 4)` | `(unique, 0x10000282, 4), (unique, 0x1000026a, 4)` | Floating-point subtraction |
| | | | | | |
| 693 | `0x58ae38` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000266, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 694 | `0x58ae3e` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000276, 4)` | Floating-point addition |
| | | | | | |
| 695 | `0x58ae4a` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000286, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 696 | `0x58ae50` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 697 | `0x58ae56` | **FLOAT_SUB** | `(unique, 0x10000195, 4)` | `(unique, 0x10000286, 4), (unique, 0x10000191, 4)` | Floating-point subtraction |
| | | | | | |
| 698 | `0x58ae5d` | **CALL** | `` | `(ram, 0x71a820, 8), (unique, 0x10000195, 4), (unique, 0x1...` | Direct function call |
| 699 | `0x58ae5d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58ae5d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58ae5d` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58ae5d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58ae5d` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58ae5d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58ae5d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58ae5d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58ae5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000286, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x58ae63` | **CALL** | `` | `(ram, 0x719420, 8), (const, 0x0, 4)` | Direct function call |
| 718 | `0x58ae63` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58ae63` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58ae63` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58ae63` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58ae63` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58ae63` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58ae63` | **INDIRECT** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58ae63` | **INDIRECT** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58ae63` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58ae63` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x58ae63` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58ae63` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58ae63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x58ae70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 737 | `0x58ae70` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 738 | `0x58ae70` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 739 | `0x58ae70` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 740 | `0x58ae70` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 741 | `0x58ae70` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 742 | `0x58ae70` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 743 | `0x58ae70` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 744 | `0x58ae70` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 745 | `0x58ae70` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 746 | `0x58ae70` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 747 | `0x58ae70` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 748 | `0x58ae70` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| 749 | `0x58ae70` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 750 | `0x58ae70` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 751 | `0x58ae70` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 752 | `0x58ae70` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 753 | `0x58ae70` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x58ae79` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 755 | `0x58ae79` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 756 | `0x58ae79` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 757 | `0x58ae79` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 758 | `0x58ae79` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 759 | `0x58ae79` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 760 | `0x58ae79` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 761 | `0x58ae79` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 762 | `0x58ae79` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 763 | `0x58ae79` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 764 | `0x58ae79` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 765 | `0x58ae79` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| 766 | `0x58ae79` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 767 | `0x58ae79` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 768 | `0x58ae79` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 769 | `0x58ae79` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 770 | `0x58ae79` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x58ae7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 772 | `0x58ae7b` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 773 | `0x58ae7b` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 774 | `0x58ae7b` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 775 | `0x58ae7b` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 776 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 777 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 778 | `0x58ae7b` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 779 | `0x58ae7b` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 780 | `0x58ae7b` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 781 | `0x58ae7b` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 782 | `0x58ae7b` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 783 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d0, 4)` | `(ram, 0xbab1d0, 4)` | Direct copy/assignment of a value |
| 784 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 785 | `0x58ae7b` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 786 | `0x58ae7b` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 787 | `0x58ae7b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 788 | `0x58ae7b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 789 | `0x58ae7b` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 790 | `0x58ae7b` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 791 | `0x58ae7b` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 792 | `0x58ae7b` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 793 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e0, 4)` | `(ram, 0xbaa3e0, 4)` | Direct copy/assignment of a value |
| 794 | `0x58ae7b` | **COPY** | `(ram, 0xbaa3e4, 4)` | `(ram, 0xbaa3e4, 4)` | Direct copy/assignment of a value |
| 795 | `0x58ae7b` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 796 | `0x58ae7b` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 797 | `0x58ae7b` | **COPY** | `(ram, 0xbaa934, 4)` | `(ram, 0xbaa934, 4)` | Direct copy/assignment of a value |
| 798 | `0x58ae7b` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)