# P-code Listing: `_realloc`

> **Function:** `_realloc` | **Entry:** `0x115fbea` | **Total ops:** 305

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `___sbh_find_block` | `0x115e722` | — | [method.md](../sbh_find_block_0x115e722/method.md) | No |
| `___sbh_resize_block` | `0x115ec22` | — | [method.md](../sbh_resize_block_0x115ec22/method.md) | No |
| `___sbh_alloc_block` | `0x115ef01` | — | [method.md](../sbh_alloc_block_0x115ef01/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `___sbh_free_block` | `0x115e74d` | — | [method.md](../sbh_free_block_0x115e74d/method.md) | No |
| `?` | `(ram, 0x15577b2, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577ae, 4)` | — | — | Yes |
| `__callnewh` | `0x115f1fd` | — | [method.md](../callnewh_0x115f1fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fbef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115fbf3` | **CBRANCH** | `` | `(ram, 0x115fc04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115fbf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x115fbf9` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115fbf9` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x115fbf9` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115fbf9` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115fbf9` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115fbf9` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x115fbff` | **BRANCH** | `` | `(ram, 0x115fd48, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x115fc09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x115fc0b` | **CBRANCH** | `` | `(ram, 0x115fc19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115fc0e` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x115fc0e` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115fc0e` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115fc0e` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115fc0e` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115fc0e` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115fc0e` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x115fc14` | **BRANCH** | `` | `(ram, 0x115fd45, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x115fc19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424680, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x115fc20` | **CBRANCH** | `` | `(ram, 0x115fd11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115fc26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115fc26` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x115fc2b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 30 | `0x115fc2b` | **CBRANCH** | `` | `(ram, 0x115fcf3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x115fc32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115e722, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x115fc32` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115fc32` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115fc32` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115fc32` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115fc32` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115fc32` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x115fc39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x115fc3c` | **CBRANCH** | `` | `(ram, 0x115fcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115fc48` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x142466c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 41 | `0x115fc48` | **CBRANCH** | `` | `(ram, 0x115fc92, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x115fc4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ec22, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 43 | `0x115fc4d` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115fc4d` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x115fc4d` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x115fc4d` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115fc4d` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115fc4d` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x115fc55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x115fc57` | **CBRANCH** | `` | `(ram, 0x115fc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x115fc57` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x115fc5e` | **CALL** | `(unique, 0x10000195, 4)` | `(ram, 0x115ef01, 8), (register, 0x18, 4)` | Direct function call |
| 53 | `0x115fc5e` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x115fc5e` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115fc5e` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115fc5e` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115fc5e` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115fc5e` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115fc5e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x115fc65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x115fc68` | **CBRANCH** | `` | `(ram, 0x115fc92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x115fc6a` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 63 | `0x115fc6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x115fc6a` | **CAST** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 65 | `0x115fc6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x115fc6d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x115fc6e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 68 | `0x115fc70` | **CBRANCH** | `` | `(ram, 0x115fc74, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 69 | `0x115fc70` | **COPY** | `(unique, 0x10000181, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x115fc72` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x115fc74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x115fc77` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 73 | `0x115fc77` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x115fc77` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x115fc77` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115fc77` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115fc77` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x115fc77` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x115fc7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115e722, 8), (stack, 0x4, 4)` | Direct function call |
| 80 | `0x115fc7d` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115fc7d` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115fc7d` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115fc7d` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115fc7d` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x115fc7d` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x115fc86` | **CALL** | `` | `(ram, 0x115e74d, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 87 | `0x115fc86` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115fc86` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115fc86` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115fc86` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115fc86` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x115fc86` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x115fc8b` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x115fc8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x115fc8e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x115fc8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115fc8e` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x115fc90` | **CBRANCH** | `` | `(ram, 0x115fcce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x115fc92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x115fc92` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4), (ram, 0x142285c...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4), (ram, 0x15577ae...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x115fc92` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x115fc94` | **CBRANCH** | `` | `(ram, 0x115fc97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x115fc96` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x115fc97` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 115 | `0x115fc97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x115fc9a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x115fca6` | **CALLIND** | `(unique, 0x100001a1, 4)` | `(ram, 0x15577b2, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 118 | `0x115fca6` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115fca6` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115fca6` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x115fca6` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115fca6` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x115fca6` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115fca6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x115fcae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x115fcb0` | **CBRANCH** | `` | `(ram, 0x115fcce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x115fcb2` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 128 | `0x115fcb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x115fcb2` | **CAST** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 130 | `0x115fcb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x115fcb5` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x115fcb6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 133 | `0x115fcb8` | **CBRANCH** | `` | `(ram, 0x115fcbc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 134 | `0x115fcb8` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x115fcba` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x115fcbc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x115fcbf` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 138 | `0x115fcbf` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x115fcbf` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x115fcbf` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x115fcbf` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115fcbf` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x115fcbf` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x115fcc6` | **CALL** | `` | `(ram, 0x115e74d, 8), (register, 0x14, 4), (stack, 0x4, 4)` | Direct function call |
| 145 | `0x115fcc6` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x115fcc6` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x115fcc6` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115fcc6` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x115fcc6` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x115fcc6` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x115fcce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x115fcce` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x115fcce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x115fcce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4), (ram, 0x142285c...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4), (ram, 0x15577ae...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x115fcce` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x115fcd0` | **CBRANCH** | `` | `(ram, 0x115fcef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x115fcd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x115fcd2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x115fcd2` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x115fcd4` | **CBRANCH** | `` | `(ram, 0x115fcd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x115fcd6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x115fcd7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 173 | `0x115fcd7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x115fcda` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x115fce7` | **CALLIND** | `(unique, 0x100001ad, 4)` | `(ram, 0x15577ae, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 176 | `0x115fce7` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115fce7` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x115fce7` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115fce7` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x115fce7` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x115fce7` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x115fce7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x115fcef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x115fcef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x115fcef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x115fcef` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x115fcf1` | **CBRANCH** | `` | `(ram, 0x115fd0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x115fcf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x142285c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x115fcf3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x115fcf3` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x115fcfa` | **CBRANCH** | `` | `(ram, 0x115fd0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x115fcfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f1fd, 8), (register, 0x18, 4)` | Direct function call |
| 203 | `0x115fcfd` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x115fcfd` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x115fcfd` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x115fcfd` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x115fcfd` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x115fcfd` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x115fd02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x115fd05` | **CBRANCH** | `` | `(ram, 0x115fc26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x115fd11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x115fd11` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x115fd16` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 219 | `0x115fd16` | **CBRANCH** | `` | `(ram, 0x115fd31, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x115fd18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x115fd1a` | **CBRANCH** | `` | `(ram, 0x115fd1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x115fd1c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x115fd1d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x115fd27` | **CALLIND** | `(unique, 0x10000191, 4)` | `(ram, 0x15577ae, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 225 | `0x115fd27` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x115fd27` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x115fd27` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x115fd27` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x115fd27` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x115fd27` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x115fd27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x115fd2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x115fd2f` | **CBRANCH** | `` | `(ram, 0x115fd47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x115fd31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x142285c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x115fd31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x115fd31` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x115fd38` | **CBRANCH** | `` | `(ram, 0x115fd47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x115fd3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f1fd, 8), (register, 0x18, 4)` | Direct function call |
| 244 | `0x115fd3b` | **INDIRECT** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x115fd3b` | **INDIRECT** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x115fd3b` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x115fd3b` | **INDIRECT** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115fd3b` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115fd3b` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x115fd40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x115fd43` | **CBRANCH** | `` | `(ram, 0x115fd11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x115fd45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4), (ram, 0x142285c...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4), (ram, 0x142466c...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4), (ram, 0x142467c...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4), (ram, 0x1424680...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4), (ram, 0x15577ae...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x115fd45` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4), (ram, 0x15577b2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x115fd48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4), (ram, 0x142285c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4), (ram, 0x142466c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4), (ram, 0x1424680, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x115fd48` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x115fd48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x115fd48` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 268 | `0x115fd48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x115fd48` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x115fd4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x115fd4b` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 272 | `0x115fd4b` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 273 | `0x115fd4b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 274 | `0x115fd4b` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 275 | `0x115fd4b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 276 | `0x115fd4b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 277 | `0x115fd4b` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 278 | `0x115fd4b` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 279 | `0x115fd4b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 280 | `0x115fd4b` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 281 | `0x115fd4b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 282 | `0x115fd4b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 283 | `0x115fd4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x115fd4b` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 285 | `0x115fd4b` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 286 | `0x115fd4b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 287 | `0x115fd4b` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 288 | `0x115fd4b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 289 | `0x115fd4b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 290 | `0x115fd4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x115fd4b` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 292 | `0x115fd4b` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 293 | `0x115fd4b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 294 | `0x115fd4b` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 295 | `0x115fd4b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 296 | `0x115fd4b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 297 | `0x115fd4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 298 | `0x115fd4b` | **COPY** | `(ram, 0x142285c, 4)` | `(ram, 0x142285c, 4)` | Direct copy/assignment of a value |
| 299 | `0x115fd4b` | **COPY** | `(ram, 0x142466c, 4)` | `(ram, 0x142466c, 4)` | Direct copy/assignment of a value |
| 300 | `0x115fd4b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 301 | `0x115fd4b` | **COPY** | `(ram, 0x1424680, 4)` | `(ram, 0x1424680, 4)` | Direct copy/assignment of a value |
| 302 | `0x115fd4b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 303 | `0x115fd4b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 304 | `0x115fd4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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