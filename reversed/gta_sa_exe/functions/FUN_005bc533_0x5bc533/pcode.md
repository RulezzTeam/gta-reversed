_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005bc533`

> **Function:** `FUN_005bc533` | **Entry:** `0x5bc533` | **Total ops:** 1399

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004010f8` | `0x50d2d0` | — | [method.md](../thunk_FUN_004010f8_0x50d2d0/method.md) | No |
| `FUN_0050e490` | `0x50e490` | — | [method.md](../FUN_0050e490_0x50e490/method.md) | No |
| `FUN_0050ab10` | `0x50ab10` | — | [method.md](../FUN_0050ab10_0x50ab10/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0059aed0` | `0x59aed0` | — | [method.md](../FUN_0059aed0_0x59aed0/method.md) | No |
| `FUN_0050bf40` | `0x50bf40` | — | [method.md](../FUN_0050bf40_0x50bf40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc533` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bc535` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5bc535` | **CBRANCH** | `` | `(ram, 0x5bc537, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5bc535` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x5bc535` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x5bc535` | **BRANCH** | `` | `(ram, 0x5bc535, 1)` | Unconditional jump to target address |
| 6 | `0x5bc535` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5bc535` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5bc535` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5bc535` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5bc535` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5bc535` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5bc535` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5bc535` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5bc535` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bc535` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5bc535` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5bc535` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5bc53e` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x18, 4), (const, 0x954, 4)` | Integer addition |
| 25 | `0x5bc53e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5bc53e` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bc53e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bc53e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bc53e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bc53e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5bc53e` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bc53e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5bc53e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5bc544` | **CALL** | `` | `(ram, 0x50d2d0, 8)` | Direct function call |
| 35 | `0x5bc544` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bc544` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bc544` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bc544` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bc544` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bc544` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bc544` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5bc54f` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x18, 4), (const, 0x27, 4)` | Integer addition |
| 43 | `0x5bc54f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5bc54f` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bc54f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bc54f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bc54f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bc54f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bc54f` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bc54f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bc54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5bc552` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4), (const, 0x3e, 4)` | Integer addition |
| 53 | `0x5bc552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5bc552` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5bc552` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bc552` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bc552` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bc552` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bc552` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5bc552` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5bc552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5bc555` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 63 | `0x5bc555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5bc555` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bc555` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bc555` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bc555` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5bc555` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bc555` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bc555` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bc555` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5bc55b` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 73 | `0x5bc55b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5bc55b` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bc55b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bc55b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bc55b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bc55b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bc55b` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bc55b` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bc55b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5bc55e` | **CALL** | `` | `(ram, 0x50e490, 8)` | Direct function call |
| 83 | `0x5bc55e` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bc55e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bc55e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bc55e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bc55e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bc55e` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bc55e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5bc569` | **CALL** | `` | `(ram, 0x50e490, 8)` | Direct function call |
| 91 | `0x5bc569` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5bc569` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5bc569` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bc569` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bc569` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5bc569` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5bc569` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5bc574` | **CALL** | `` | `(ram, 0x50e490, 8)` | Direct function call |
| 99 | `0x5bc574` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5bc574` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5bc574` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5bc574` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5bc574` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bc574` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bc574` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5bc58a` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4), (const, 0x180, 4)` | Integer addition |
| 107 | `0x5bc58a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 108 | `0x5bc58a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bc58a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bc58a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bc58a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5bc58a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5bc58a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5bc58a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bc58a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5bc591` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4), (const, 0x3b8, 4)` | Integer addition |
| 117 | `0x5bc591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 118 | `0x5bc591` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5bc591` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5bc591` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5bc591` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5bc591` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5bc591` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5bc591` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5bc591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5bc59d` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4), (const, 0x274, 4)` | Integer addition |
| 127 | `0x5bc59d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e6f640...` | Store value to memory address |
| 128 | `0x5bc59d` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5bc59d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5bc59d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5bc59d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5bc59d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5bc59d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5bc59d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5bc59d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5bc5a5` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 137 | `0x5bc5a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x5bc5a5` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5bc5a5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5bc5a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5bc5a8` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 147 | `0x5bc5a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x5bc5a8` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5bc5a8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5bc5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5bc5ab` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4), (const, 0x43, 4)` | Integer addition |
| 157 | `0x5bc5ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x5bc5ab` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5bc5ab` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5bc5ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5bc5ae` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 167 | `0x5bc5ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 168 | `0x5bc5ae` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5bc5ae` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5bc5ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5bc5b2` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 177 | `0x5bc5b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x5bc5b2` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5bc5b2` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5bc5b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5bc5b5` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4), (const, 0x270, 4)` | Integer addition |
| 187 | `0x5bc5b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fecccc...` | Store value to memory address |
| 188 | `0x5bc5b5` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5bc5b5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5bc5b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5bc5bb` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4), (const, 0x250, 4)` | Integer addition |
| 197 | `0x5bc5bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf0cccc...` | Store value to memory address |
| 198 | `0x5bc5bb` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5bc5bb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5bc5bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5bc5c5` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4), (const, 0x254, 4)` | Integer addition |
| 207 | `0x5bc5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fc0000...` | Store value to memory address |
| 208 | `0x5bc5c5` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5bc5c5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5bc5c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5bc5cf` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4), (const, 0x258, 4)` | Integer addition |
| 217 | `0x5bc5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4066666...` | Store value to memory address |
| 218 | `0x5bc5cf` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5bc5cf` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5bc5cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5bc5d9` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4), (const, 0x25c, 4)` | Integer addition |
| 227 | `0x5bc5d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d75c28...` | Store value to memory address |
| 228 | `0x5bc5d9` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5bc5d9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5bc5d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5bc5e3` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4), (const, 0x260, 4)` | Integer addition |
| 237 | `0x5bc5e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbdccccc...` | Store value to memory address |
| 238 | `0x5bc5e3` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bc5e3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bc5e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5bc5ed` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4), (const, 0x264, 4)` | Integer addition |
| 247 | `0x5bc5ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x5bc5ed` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bc5ed` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5bc5ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x5bc5f3` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4), (const, 0x268, 4)` | Integer addition |
| 257 | `0x5bc5f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbd8f5c2...` | Store value to memory address |
| 258 | `0x5bc5f3` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5bc5f3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5bc5f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5bc5fd` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4), (const, 0x26c, 4)` | Integer addition |
| 267 | `0x5bc5fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66811...` | Store value to memory address |
| 268 | `0x5bc5fd` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5bc5fd` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5bc5fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5bc607` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4), (const, 0x2d, 4)` | Integer addition |
| 277 | `0x5bc607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x5bc607` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5bc607` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5bc607` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bc607` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5bc607` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5bc607` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5bc607` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5bc607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5bc60a` | **CALL** | `` | `(ram, 0x50ab10, 8)` | Direct function call |
| 287 | `0x5bc60a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5bc60a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5bc60a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5bc60a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5bc60a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5bc60a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bc60a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x5bc60f` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 295 | `0x5bc60f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 296 | `0x5bc60f` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bc60f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bc60f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bc60f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bc60f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5bc60f` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5bc60f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5bc60f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5bc612` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x18, 4), (const, 0x390, 4)` | Integer addition |
| 305 | `0x5bc612` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x5bc612` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bc612` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bc612` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bc612` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bc612` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bc612` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bc612` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5bc612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5bc618` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x18, 4), (const, 0x5c8, 4)` | Integer addition |
| 315 | `0x5bc618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x5bc618` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5bc618` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5bc618` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5bc618` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5bc618` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5bc618` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5bc618` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5bc618` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5bc61e` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x18, 4), (const, 0x800, 4)` | Integer addition |
| 325 | `0x5bc61e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x5bc61e` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5bc61e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5bc61e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5bc61e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5bc61e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5bc61e` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5bc61e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5bc61e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5bc624` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x18, 4), (const, 0x1c8, 4)` | Integer addition |
| 335 | `0x5bc624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x5bc624` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5bc624` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5bc624` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5bc624` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5bc624` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5bc624` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5bc624` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5bc624` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x5bc62a` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4), (const, 0x1cc, 4)` | Integer addition |
| 345 | `0x5bc62a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x5bc62a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5bc62a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5bc62a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5bc62a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5bc62a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5bc62a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bc62a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bc62a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x5bc630` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x18, 4), (const, 0x400, 4)` | Integer addition |
| 355 | `0x5bc630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 356 | `0x5bc630` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5bc630` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5bc630` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5bc630` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5bc630` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5bc630` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5bc630` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5bc630` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5bc636` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x18, 4), (const, 0x404, 4)` | Integer addition |
| 365 | `0x5bc636` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 366 | `0x5bc636` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bc636` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bc636` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bc636` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bc636` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bc636` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bc636` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bc636` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5bc63c` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x18, 4), (const, 0x176, 4)` | Integer addition |
| 375 | `0x5bc63c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 376 | `0x5bc63c` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5bc63c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5bc63c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bc63c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bc63c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bc63c` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bc63c` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bc63c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x5bc642` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4), (const, 0x3ae, 4)` | Integer addition |
| 385 | `0x5bc642` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 386 | `0x5bc642` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bc642` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bc642` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bc642` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5bc642` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5bc642` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5bc642` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5bc642` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x5bc648` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x18, 4), (const, 0x5e6, 4)` | Integer addition |
| 395 | `0x5bc648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 396 | `0x5bc648` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bc648` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bc648` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bc648` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bc648` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bc648` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bc648` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bc648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x5bc64e` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4), (const, 0x39c, 4)` | Integer addition |
| 405 | `0x5bc64e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x5bc64e` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5bc64e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bc64e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bc64e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bc64e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bc64e` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5bc64e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bc64e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5bc654` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (const, 0x5d4, 4)` | Integer addition |
| 415 | `0x5bc654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 416 | `0x5bc654` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bc654` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5bc654` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5bc654` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5bc654` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5bc654` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5bc654` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5bc654` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x5bc65a` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4), (const, 0x80c, 4)` | Integer addition |
| 425 | `0x5bc65a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 426 | `0x5bc65a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5bc65a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5bc65a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bc65a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bc65a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5bc65a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bc65a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5bc65a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x5bc660` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4), (const, 0x3f, 4)` | Integer addition |
| 435 | `0x5bc660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 436 | `0x5bc660` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bc660` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bc660` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bc660` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bc660` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bc660` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5bc660` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bc660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x5bc663` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 445 | `0x5bc663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e80000...` | Store value to memory address |
| 446 | `0x5bc663` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bc663` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bc663` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bc663` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bc663` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bc663` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5bc663` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bc663` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x5bc66d` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 455 | `0x5bc66d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f40000...` | Store value to memory address |
| 456 | `0x5bc66d` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bc66d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5bc66d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5bc66d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5bc66d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5bc66d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5bc66d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5bc66d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x5bc677` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4), (const, 0xc20, 4)` | Integer addition |
| 465 | `0x5bc677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f59999...` | Store value to memory address |
| 466 | `0x5bc677` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5bc677` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5bc677` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5bc677` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5bc677` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bc677` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bc677` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bc677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x5bc681` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 475 | `0x5bc681` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 476 | `0x5bc681` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5bc681` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bc681` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bc681` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bc681` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5bc681` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5bc681` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5bc681` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x5bc684` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 485 | `0x5bc684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 486 | `0x5bc684` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bc684` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bc684` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bc684` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5bc684` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5bc684` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5bc684` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5bc684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x5bc687` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x18, 4), (const, 0x12c, 4)` | Integer addition |
| 495 | `0x5bc687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 496 | `0x5bc687` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5bc687` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5bc687` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5bc687` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5bc687` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5bc687` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bc687` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bc687` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x5bc68d` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4), (const, 0xc34, 4)` | Integer addition |
| 505 | `0x5bc68d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1e, 4)` | Store value to memory address |
| 506 | `0x5bc68d` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5bc68d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5bc68d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5bc68d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5bc68d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5bc68d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5bc68d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5bc68d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x5bc697` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 515 | `0x5bc697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 516 | `0x5bc697` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5bc697` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5bc697` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5bc697` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5bc697` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5bc697` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5bc697` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5bc697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x5bc69a` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 525 | `0x5bc69a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 526 | `0x5bc69a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5bc69a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5bc69a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5bc69a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5bc69a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5bc69a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5bc69a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5bc69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x5bc69d` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 535 | `0x5bc69d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 536 | `0x5bc69d` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5bc69d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5bc69d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5bc69d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5bc69d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5bc69d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5bc69d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5bc69d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5bc6a3` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4), (const, 0x820, 4)` | Integer addition |
| 545 | `0x5bc6a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 546 | `0x5bc6a3` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5bc6a3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5bc6a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x5bc6a9` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 555 | `0x5bc6a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 556 | `0x5bc6a9` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5bc6a9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5bc6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x5bc6ac` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 565 | `0x5bc6ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 566 | `0x5bc6ac` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5bc6ac` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5bc6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x5bc6af` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4), (const, 0x138, 4)` | Integer addition |
| 575 | `0x5bc6af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f66666...` | Store value to memory address |
| 576 | `0x5bc6af` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5bc6af` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5bc6af` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5bc6af` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5bc6af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5bc6af` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5bc6af` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5bc6af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x5bc6b9` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x18, 4), (const, 0x31, 4)` | Integer addition |
| 585 | `0x5bc6b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 586 | `0x5bc6b9` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5bc6b9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5bc6b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x5bc6bc` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 595 | `0x5bc6bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 596 | `0x5bc6bc` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5bc6bc` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5bc6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x5bc6bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4), (const, 0x0, 1)` | Store value to memory address |
| 605 | `0x5bc6bf` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5bc6bf` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5bc6bf` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x5bc6c8` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 614 | `0x5bc6c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x5bc6d0` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer addition |
| 616 | `0x5bc6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 617 | `0x5bc6d0` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5bc6d0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5bc6d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x5bc6d3` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4), (const, 0x46, 4)` | Integer addition |
| 626 | `0x5bc6d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 2)` | Store value to memory address |
| 627 | `0x5bc6d3` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5bc6d3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5bc6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x5bc6d9` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 636 | `0x5bc6d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x31, 2)` | Store value to memory address |
| 637 | `0x5bc6d9` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5bc6d9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5bc6d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x5bc6df` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4), (const, 0x4a, 4)` | Integer addition |
| 646 | `0x5bc6df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 2)` | Store value to memory address |
| 647 | `0x5bc6df` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5bc6df` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5bc6df` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5bc6df` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5bc6df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5bc6df` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5bc6df` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5bc6df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x5bc6e5` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 656 | `0x5bc6e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 2)` | Store value to memory address |
| 657 | `0x5bc6e5` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5bc6e5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5bc6e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x5bc6eb` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x18, 4), (const, 0x3d, 4)` | Integer addition |
| 666 | `0x5bc6eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 667 | `0x5bc6eb` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5bc6eb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5bc6eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x5bc6ee` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x18, 4), (const, 0x134, 4)` | Integer addition |
| 676 | `0x5bc6ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 677 | `0x5bc6ee` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5bc6ee` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bc6ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x5bc6f4` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 686 | `0x5bc6f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 687 | `0x5bc6f4` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5bc6f4` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5bc6f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x5bc6f7` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 696 | `0x5bc6f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 697 | `0x5bc6f7` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5bc6f7` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5bc6f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5bc6fd` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4), (const, 0xc8, 4)` | Integer addition |
| 706 | `0x5bc6fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 707 | `0x5bc6fd` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5bc6fd` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5bc6fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x5bc703` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 716 | `0x5bc703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 717 | `0x5bc703` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5bc703` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5bc703` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5bc703` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5bc703` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5bc703` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5bc703` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5bc703` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x5bc709` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x18, 4), (const, 0xbc, 4)` | Integer addition |
| 726 | `0x5bc709` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 727 | `0x5bc709` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5bc709` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5bc709` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5bc709` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5bc709` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5bc709` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5bc709` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5bc709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x5bc70f` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 736 | `0x5bc70f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 737 | `0x5bc70f` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5bc70f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5bc70f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5bc70f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5bc70f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5bc70f` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5bc70f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5bc70f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x5bc715` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4), (const, 0xd4, 4)` | Integer addition |
| 746 | `0x5bc715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 747 | `0x5bc715` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5bc715` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5bc715` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5bc715` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5bc715` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5bc715` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5bc715` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5bc715` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x5bc71b` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4), (const, 0xd0, 4)` | Integer addition |
| 756 | `0x5bc71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 757 | `0x5bc71b` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5bc71b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5bc71b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5bc71b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5bc71b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5bc71b` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5bc71b` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5bc71b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x5bc721` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x18, 4), (const, 0xcc, 4)` | Integer addition |
| 766 | `0x5bc721` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 767 | `0x5bc721` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5bc721` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5bc721` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5bc721` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5bc721` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5bc721` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5bc721` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5bc721` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x5bc727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 776 | `0x5bc727` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5bc727` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5bc727` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5bc727` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5bc727` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5bc727` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5bc727` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x5bc729` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 784 | `0x5bc729` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5bc729` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5bc729` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5bc729` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5bc729` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5bc729` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5bc729` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x5bc731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 792 | `0x5bc733` | **CBRANCH** | `` | `(ram, 0x5bc74c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x5bc735` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 794 | `0x5bc742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 795 | `0x5bc742` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 796 | `0x5bc742` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 797 | `0x5bc742` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x5bc748` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 799 | `0x5bc748` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5bc748` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5bc748` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5bc748` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5bc748` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5bc748` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5bc748` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x5bc74a` | **BRANCH** | `` | `(ram, 0x5bc759, 1)` | Unconditional jump to target address |
| | | | | | |
| 807 | `0x5bc74f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 808 | `0x5bc74f` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5bc74f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5bc74f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5bc74f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5bc74f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5bc74f` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5bc74f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x5bc757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 816 | `0x5bc757` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5bc757` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5bc757` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5bc757` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5bc757` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5bc757` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5bc757` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 823 | `0x5bc759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 824 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x5bc759` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 831 | `0x5bc75b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 832 | `0x5bc75d` | **CBRANCH** | `` | `(ram, 0x5bc765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x5bc760` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 834 | `0x5bc760` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5bc760` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5bc760` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5bc760` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5bc760` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5bc760` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5bc760` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x5bc765` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x5bc76a` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x18, 4), (const, 0x23, 4)` | Integer addition |
| 849 | `0x5bc76a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 850 | `0x5bc76a` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5bc76a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5bc76a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5bc76a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5bc76a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5bc76a` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5bc76a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5bc76a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x5bc76d` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x18, 4), (const, 0x144, 4)` | Integer addition |
| 859 | `0x5bc76d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 860 | `0x5bc76d` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5bc76d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5bc76d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5bc76d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5bc76d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5bc76d` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5bc76d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5bc76d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)