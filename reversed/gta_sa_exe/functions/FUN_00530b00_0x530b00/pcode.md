# P-code Listing: `FUN_00530b00`

> **Function:** `FUN_00530b00` | **Entry:** `0x530b00` | **Total ops:** 251

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00530490` | `0x530490` | — | [method.md](../FUN_00530490_0x530490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530b0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x530b0a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x530b0a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x530b0d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x530b0d` | **CBRANCH** | `` | `(ram, 0x530b14, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x530b0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x530b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9214c, 4), (const, 0x3427, 4)` | Integer equality comparison (==) |
| 7 | `0x530b14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x530b1e` | **CBRANCH** | `` | `(ram, 0x530cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x530b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92150, 4), (const, 0x1190, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x530b2e` | **CBRANCH** | `` | `(ram, 0x530cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x530b3e` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 12 | `0x530b4d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x30, 4), (const, 0x10, 4), (...` | Direct function call |
| 13 | `0x530b4d` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x530b4d` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x530b52` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x530b52` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x530b5a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x32, 4), (const, 0xf, 4), (c...` | Direct function call |
| 18 | `0x530b5a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x530b5a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x530b67` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1b, 4), (const, 0xf, 4), (c...` | Direct function call |
| 21 | `0x530b67` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x530b67` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x530b6c` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x530b6c` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x530b74` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2f, 4), (const, 0xe, 4), (c...` | Direct function call |
| 26 | `0x530b74` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x530b74` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x530b79` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x530b79` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x530b81` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x31, 4), (const, 0xd, 4), (c...` | Direct function call |
| 31 | `0x530b81` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x530b81` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x530b8e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1a, 4), (const, 0xd, 4), (c...` | Direct function call |
| 34 | `0x530b8e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x530b8e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x530b93` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x530b93` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x530b9b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xe, 4), (const, 0xb, 4), (co...` | Direct function call |
| 39 | `0x530b9b` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x530b9b` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x530ba8` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1e, 4), (const, 0xb, 4), (c...` | Direct function call |
| 42 | `0x530ba8` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x530ba8` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x530bad` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x530bad` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x530bb5` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1d, 4), (const, 0xa, 4), (c...` | Direct function call |
| 47 | `0x530bb5` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x530bb5` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x530bc2` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xf, 4), (const, 0xa, 4), (co...` | Direct function call |
| 50 | `0x530bc2` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x530bc2` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x530bc7` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x530bc7` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x530bcf` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xb, 4), (const, 0x9, 4), (co...` | Direct function call |
| 55 | `0x530bcf` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x530bcf` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x530bd4` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x530bd4` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x530bdc` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1f, 4), (const, 0x8, 4), (c...` | Direct function call |
| 60 | `0x530bdc` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x530bdc` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x530be9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2d, 4), (const, 0x8, 4), (c...` | Direct function call |
| 63 | `0x530be9` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x530be9` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x530bee` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x530bee` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x530bf6` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x10, 4), (const, 0x7, 4), (c...` | Direct function call |
| 68 | `0x530bf6` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x530bf6` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x530c03` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1, 4), (const, 0x7, 4), (co...` | Direct function call |
| 71 | `0x530c03` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x530c03` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x530c10` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x13, 4), (const, 0x7, 4), (c...` | Direct function call |
| 74 | `0x530c10` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x530c10` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x530c15` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x530c15` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x530c1d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2, 4), (const, 0x6, 4), (co...` | Direct function call |
| 79 | `0x530c1d` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x530c1d` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x530c2a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x23, 4), (const, 0x6, 4), (c...` | Direct function call |
| 82 | `0x530c2a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x530c2a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x530c2f` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x530c2f` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x530c37` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x3, 4), (const, 0x5, 4), (co...` | Direct function call |
| 87 | `0x530c37` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x530c37` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x530c44` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x22, 4), (const, 0x5, 4), (c...` | Direct function call |
| 90 | `0x530c44` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x530c44` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x530c49` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x530c49` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x530c51` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x19, 4), (const, 0x4, 4), (c...` | Direct function call |
| 95 | `0x530c51` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x530c51` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x530c5e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xc, 4), (const, 0x4, 4), (co...` | Direct function call |
| 98 | `0x530c5e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x530c5e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x530c6b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x8, 4), (const, 0x4, 4), (co...` | Direct function call |
| 101 | `0x530c6b` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x530c6b` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x530c70` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x530c70` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x530c78` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x18, 4), (const, 0x3, 4), (c...` | Direct function call |
| 106 | `0x530c78` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x530c78` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x530c85` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xd, 4), (const, 0x3, 4), (co...` | Direct function call |
| 109 | `0x530c85` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x530c85` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x530c92` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x9, 4), (const, 0x3, 4), (co...` | Direct function call |
| 112 | `0x530c92` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x530c92` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x530c97` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x530c97` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x530c9f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 117 | `0x530c9f` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x530c9f` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x530cac` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x12, 4), (const, 0x2, 4), (c...` | Direct function call |
| 120 | `0x530cac` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x530cac` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x530cb1` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x530cb1` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x530cb9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xa, 4), (const, 0x1, 4), (co...` | Direct function call |
| 125 | `0x530cb9` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x530cb9` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x530cbf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x530cbf` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 129 | `0x530cbf` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x530ccc` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 131 | `0x530cdb` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x30, 4), (const, 0x10, 4), (...` | Direct function call |
| 132 | `0x530cdb` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x530cdb` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x530ce0` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x530ce0` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x530ce8` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x32, 4), (const, 0xf, 4), (c...` | Direct function call |
| 137 | `0x530ce8` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x530ce8` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x530cf5` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1b, 4), (const, 0xf, 4), (c...` | Direct function call |
| 140 | `0x530cf5` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x530cf5` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x530cfa` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x530cfa` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x530d02` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2f, 4), (const, 0xe, 4), (c...` | Direct function call |
| 145 | `0x530d02` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x530d02` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x530d07` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x530d07` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x530d0f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x31, 4), (const, 0xd, 4), (c...` | Direct function call |
| 150 | `0x530d0f` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x530d0f` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x530d1c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1a, 4), (const, 0xd, 4), (c...` | Direct function call |
| 153 | `0x530d1c` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x530d1c` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x530d21` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x530d21` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x530d29` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xe, 4), (const, 0xb, 4), (co...` | Direct function call |
| 158 | `0x530d29` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x530d29` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x530d36` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1e, 4), (const, 0xb, 4), (c...` | Direct function call |
| 161 | `0x530d36` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x530d36` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x530d3b` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x530d3b` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x530d43` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1d, 4), (const, 0xa, 4), (c...` | Direct function call |
| 166 | `0x530d43` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x530d43` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x530d50` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xf, 4), (const, 0xa, 4), (co...` | Direct function call |
| 169 | `0x530d50` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x530d50` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x530d55` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x530d55` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x530d5d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xb, 4), (const, 0x9, 4), (co...` | Direct function call |
| 174 | `0x530d5d` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x530d5d` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x530d62` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x530d62` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x530d6a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1f, 4), (const, 0x8, 4), (c...` | Direct function call |
| 179 | `0x530d6a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x530d6a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x530d77` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2d, 4), (const, 0x8, 4), (c...` | Direct function call |
| 182 | `0x530d77` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x530d77` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x530d7c` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x530d7c` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x530d84` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x10, 4), (const, 0x7, 4), (c...` | Direct function call |
| 187 | `0x530d84` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x530d84` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x530d91` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1, 4), (const, 0x7, 4), (co...` | Direct function call |
| 190 | `0x530d91` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x530d91` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x530d9e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x13, 4), (const, 0x7, 4), (c...` | Direct function call |
| 193 | `0x530d9e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x530d9e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x530da3` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x530da3` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x530dab` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2, 4), (const, 0x6, 4), (co...` | Direct function call |
| 198 | `0x530dab` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x530dab` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x530db8` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x23, 4), (const, 0x6, 4), (c...` | Direct function call |
| 201 | `0x530db8` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x530db8` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x530dbd` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x530dbd` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x530dc5` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x3, 4), (const, 0x5, 4), (co...` | Direct function call |
| 206 | `0x530dc5` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x530dc5` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x530dd2` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x22, 4), (const, 0x5, 4), (c...` | Direct function call |
| 209 | `0x530dd2` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x530dd2` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x530dd7` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x530dd7` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x530ddf` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xa, 4), (const, 0x4, 4), (co...` | Direct function call |
| 214 | `0x530ddf` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x530ddf` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x530de4` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x530de4` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x530dec` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x19, 4), (const, 0x3, 4), (c...` | Direct function call |
| 219 | `0x530dec` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x530dec` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x530df9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xc, 4), (const, 0x3, 4), (co...` | Direct function call |
| 222 | `0x530df9` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x530df9` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x530e06` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x8, 4), (const, 0x3, 4), (co...` | Direct function call |
| 225 | `0x530e06` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x530e06` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x530e0b` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x530e0b` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x530e13` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x18, 4), (const, 0x2, 4), (c...` | Direct function call |
| 230 | `0x530e13` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x530e13` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x530e20` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xd, 4), (const, 0x2, 4), (co...` | Direct function call |
| 233 | `0x530e20` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x530e20` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x530e2d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x9, 4), (const, 0x2, 4), (co...` | Direct function call |
| 236 | `0x530e2d` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x530e2d` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x530e32` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x530e32` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x530e3a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 241 | `0x530e3a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x530e3a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x530e47` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x12, 4), (const, 0x1, 4), (c...` | Direct function call |
| 244 | `0x530e47` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x530e47` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x530e4c` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x530e4c` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x530e4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x530e4d` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 250 | `0x530e4d` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |