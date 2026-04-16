# P-code Listing: `_realloc`

> **Function:** `_realloc` | **Entry:** `0x148ebbd` | **Total ops:** 305

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |
| `___sbh_find_block` | `0x149079a` | — | [method.md](../sbh_find_block_0x149079a/method.md) | No |
| `___sbh_resize_block` | `0x1490c9a` | — | [method.md](../sbh_resize_block_0x1490c9a/method.md) | No |
| `___sbh_alloc_block` | `0x1490f79` | — | [method.md](../sbh_alloc_block_0x1490f79/method.md) | No |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |
| `___sbh_free_block` | `0x14907c5` | — | [method.md](../sbh_free_block_0x14907c5/method.md) | No |
| `?` | `(ram, 0x10011120, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011128, 4)` | — | — | Yes |
| `__callnewh` | `0x148f8a0` | — | [method.md](../callnewh_0x148f8a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ebc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148ebc6` | **CBRANCH** | `` | `(ram, 0x148ebd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148ebcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148ebcc` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x148ebd2` | **BRANCH** | `` | `(ram, 0x148ed1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x148ebdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x148ebde` | **CBRANCH** | `` | `(ram, 0x148ebec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148ebe1` | **CALL** | `` | `(ram, 0x148eb48, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148ebe1` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x148ebe7` | **BRANCH** | `` | `(ram, 0x148ed18, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x148ebec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f60, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x148ebf3` | **CBRANCH** | `` | `(ram, 0x148ece4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148ebf9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x148ebf9` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x148ebfe` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 30 | `0x148ebfe` | **CBRANCH** | `` | `(ram, 0x148ecc6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148ec05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149079a, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x148ec05` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148ec05` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148ec05` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148ec05` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148ec05` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148ec05` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x148ec0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x148ec0f` | **CBRANCH** | `` | `(ram, 0x148eca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x148ec1b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x10015f4c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 41 | `0x148ec1b` | **CBRANCH** | `` | `(ram, 0x148ec65, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x148ec20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1490c9a, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 43 | `0x148ec20` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148ec20` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148ec20` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148ec20` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148ec20` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148ec20` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x148ec28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x148ec2a` | **CBRANCH** | `` | `(ram, 0x148ec30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x148ec2a` | **COPY** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x148ec31` | **CALL** | `(unique, 0x1000016f, 4)` | `(ram, 0x1490f79, 8), (register, 0x18, 4)` | Direct function call |
| 53 | `0x148ec31` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148ec31` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148ec31` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148ec31` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148ec31` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148ec31` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148ec31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x148ec38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x148ec3b` | **CBRANCH** | `` | `(ram, 0x148ec65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x148ec3d` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 63 | `0x148ec3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x148ec3d` | **CAST** | `(unique, 0x10000173, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 65 | `0x148ec3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x148ec40` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x148ec41` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 68 | `0x148ec43` | **CBRANCH** | `` | `(ram, 0x148ec47, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 69 | `0x148ec43` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x148ec45` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x148ec47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x148ec4a` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 73 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148ec4a` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x148ec50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149079a, 8), (stack, 0x4, 4)` | Direct function call |
| 80 | `0x148ec50` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148ec50` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148ec50` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148ec50` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148ec50` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148ec50` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x148ec59` | **CALL** | `` | `(ram, 0x14907c5, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 87 | `0x148ec59` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148ec59` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148ec59` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148ec59` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148ec59` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148ec59` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x148ec5e` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x148ec61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x148ec61` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x148ec61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x148ec61` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x148ec63` | **CBRANCH** | `` | `(ram, 0x148eca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x148ec65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x148ec65` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x148ec65` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x148ec67` | **CBRANCH** | `` | `(ram, 0x148ec6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x148ec69` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x148ec6a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 115 | `0x148ec6a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x148ec6d` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x148ec79` | **CALLIND** | `(unique, 0x1000017b, 4)` | `(ram, 0x10011120, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 118 | `0x148ec79` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x148ec79` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x148ec79` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x148ec79` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x148ec79` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x148ec79` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x148ec79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x148ec81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x148ec83` | **CBRANCH** | `` | `(ram, 0x148eca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x148ec85` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 128 | `0x148ec85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x148ec85` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 130 | `0x148ec85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x148ec88` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x148ec89` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 133 | `0x148ec8b` | **CBRANCH** | `` | `(ram, 0x148ec8f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 134 | `0x148ec8b` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x148ec8d` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x148ec8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x148ec92` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 138 | `0x148ec92` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x148ec92` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x148ec92` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x148ec92` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x148ec92` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x148ec92` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x148ec99` | **CALL** | `` | `(ram, 0x14907c5, 8), (register, 0x14, 4), (stack, 0x4, 4)` | Direct function call |
| 145 | `0x148ec99` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x148ec99` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x148ec99` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x148ec99` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x148ec99` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x148ec99` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x148eca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x148eca1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x148eca1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x148eca1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x148eca1` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x148eca3` | **CBRANCH** | `` | `(ram, 0x148ecc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x148eca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x148eca5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x148eca5` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x148eca7` | **CBRANCH** | `` | `(ram, 0x148ecaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x148eca9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x148ecaa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 173 | `0x148ecaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x148ecad` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x148ecba` | **CALLIND** | `(unique, 0x10000187, 4)` | `(ram, 0x10011128, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 176 | `0x148ecba` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x148ecba` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x148ecba` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x148ecba` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x148ecba` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x148ecba` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x148ecba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x148ecc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x148ecc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x148ecc2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x148ecc2` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x148ecc4` | **CBRANCH** | `` | `(ram, 0x148ece0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x148ecc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014a38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x148ecc6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x148ecc6` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x148eccd` | **CBRANCH** | `` | `(ram, 0x148ece0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x148ecd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f8a0, 8), (register, 0x18, 4)` | Direct function call |
| 203 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x148ecd0` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x148ecd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x148ecd8` | **CBRANCH** | `` | `(ram, 0x148ebf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x148ece4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x148ece4` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x148ece9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 219 | `0x148ece9` | **CBRANCH** | `` | `(ram, 0x148ed04, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x148eceb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x148eced` | **CBRANCH** | `` | `(ram, 0x148ecf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x148ecef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x148ecf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x148ecfa` | **CALLIND** | `(unique, 0x1000016b, 4)` | `(ram, 0x10011128, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 225 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x148ecfa` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x148ecfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x148ed00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x148ed02` | **CBRANCH** | `` | `(ram, 0x148ed1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x148ed04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014a38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x148ed04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x148ed04` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x148ed0b` | **CBRANCH** | `` | `(ram, 0x148ed1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x148ed0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f8a0, 8), (register, 0x18, 4)` | Direct function call |
| 244 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x148ed0e` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x148ed13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x148ed16` | **CBRANCH** | `` | `(ram, 0x148ece4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x148ed18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x148ed18` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x148ed1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4), (ram, 0x10014a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (ram, 0x10015f4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x148ed1b` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x148ed1b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x148ed1b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 268 | `0x148ed1b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x148ed1b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x148ed1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x148ed1e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 272 | `0x148ed1e` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 273 | `0x148ed1e` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 274 | `0x148ed1e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 275 | `0x148ed1e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 276 | `0x148ed1e` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 277 | `0x148ed1e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 278 | `0x148ed1e` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 279 | `0x148ed1e` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 280 | `0x148ed1e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 281 | `0x148ed1e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 282 | `0x148ed1e` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 283 | `0x148ed1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x148ed1e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 285 | `0x148ed1e` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 286 | `0x148ed1e` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 287 | `0x148ed1e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 288 | `0x148ed1e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 289 | `0x148ed1e` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 290 | `0x148ed1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x148ed1e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 292 | `0x148ed1e` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 293 | `0x148ed1e` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 294 | `0x148ed1e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 295 | `0x148ed1e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 296 | `0x148ed1e` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 297 | `0x148ed1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 298 | `0x148ed1e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 299 | `0x148ed1e` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 300 | `0x148ed1e` | **COPY** | `(ram, 0x10014a38, 4)` | `(ram, 0x10014a38, 4)` | Direct copy/assignment of a value |
| 301 | `0x148ed1e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 302 | `0x148ed1e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 303 | `0x148ed1e` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 304 | `0x148ed1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |