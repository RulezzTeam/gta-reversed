# P-code Listing: `FUN_00724890`

> **Function:** `FUN_00724890` | **Entry:** `0x724890` | **Total ops:** 529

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
| `FUN_007221c0` | `0x7221c0` | — | [method.md](../FUN_007221c0_0x7221c0/method.md) | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| int | int | — |
| short | short | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc40404` | `DAT_00c40404` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c40404/code.c) | [references.md](../../data/globals/DAT_00c40404/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724899` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72489b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c6f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x72489d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7248a1` | **CBRANCH** | `` | `(ram, 0x724b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7248b1` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x7248b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7248b1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x7248b1` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7248b1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7248b1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7248b1` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7248b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7248b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7248bd` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x7248bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7248bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x7248bd` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7248bd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7248bd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7248bd` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7248bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7248bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7248ca` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x7248ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7248ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x7248ca` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7248ca` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7248ca` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7248ca` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7248ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7248ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7248d6` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x7248d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7248d6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x7248d6` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7248d6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7248d6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7248d6` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7248d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7248d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7248de` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7248e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7248e7` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7248ed` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7248f3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc7c6f8, 4)` | Signed integer less-than (<) |
| 45 | `0x7248f3` | **CBRANCH** | `` | `(ram, 0x724b14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7248fa` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7d2ae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x724900` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x724900` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x724900` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x724900` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x724900` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x724900` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x724900` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x724900` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x724900` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x724900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x724906` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xfc0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 58 | `0x724906` | **CBRANCH** | `` | `(ram, 0x724910, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x72490e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7c0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 60 | `0x72490e` | **CBRANCH** | `` | `(ram, 0x724921, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x72490e` | **COPY** | `(unique, 0x100002ae, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 62 | `0x72490e` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x724910` | **CALL** | `` | `(ram, 0x7221c0, 8)` | Direct function call |
| 64 | `0x724910` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x724910` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x724910` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x724910` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x724910` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x72491b` | **COPY** | `(unique, 0x100002b2, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 70 | `0x72491b` | **COPY** | `(unique, 0x100002c2, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x724921` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x724921` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x724921` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100002b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x724921` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x724921` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x724921` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x724921` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x724921` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x724921` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x724924` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x724926` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x724926` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x72492d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x72492d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x724931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x724936` | **CBRANCH** | `` | `(ram, 0x724ab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x724936` | **COPY** | `(unique, 0x100002c6, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x724942` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (ram, 0xc40404, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x724946` | **CBRANCH** | `` | `(ram, 0x72497a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x724946` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 91 | `0x724946` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x724948` | **CALL** | `` | `(ram, 0x7221c0, 8)` | Direct function call |
| 93 | `0x724948` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x724948` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x724948` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x724948` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x724948` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x724953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc40404, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x72495e` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 100 | `0x72495e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x72495e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x72495e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72495e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72495e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72495e` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x72495e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x72495e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x72496d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xc40404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x724977` | **COPY** | `(unique, 0x100002aa, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 110 | `0x724977` | **COPY** | `(unique, 0x100002ba, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x72497a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffda, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x72497a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 113 | `0x72497a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x72497a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100002ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x72497a` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x72497a` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x72497a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x72497a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x72497a` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x72497d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x724982` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x724985` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffaa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x724985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4)` | Load value from memory address |
| 124 | `0x724985` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x724988` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 126 | `0x72498e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 127 | `0x724991` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 128 | `0x724993` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x724998` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 130 | `0x72499b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x7249a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 132 | `0x7249a3` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7249a3` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7249a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7249a3` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x7249a3` | **INT_MULT** | `(unique, 0x100001da, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 137 | `0x7249a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4), (unique, 0x100001da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7249a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 139 | `0x7249a9` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7249a9` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7249a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7249a9` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7249a9` | **INT_MULT** | `(unique, 0x100001e2, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 144 | `0x7249a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4), (unique, 0x100001e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7249af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffae, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7249af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4)` | Load value from memory address |
| 147 | `0x7249af` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7249b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 149 | `0x7249b2` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7249b2` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7249b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7249b2` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x7249b2` | **INT_MULT** | `(unique, 0x100001ea, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 154 | `0x7249b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4), (unique, 0x100001ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7249b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffb2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7249b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 157 | `0x7249b8` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7249bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x7249bb` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7249bb` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7249bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7249bb` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x7249bb` | **INT_MULT** | `(unique, 0x100001f2, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 164 | `0x7249bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4), (unique, 0x100001f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7249c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffb6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7249c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f6, 4)` | Load value from memory address |
| 167 | `0x7249c1` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7249c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 169 | `0x7249c4` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x7249c4` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7249c4` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7249c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7249c4` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x7249c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7249cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 176 | `0x7249cc` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7249cc` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7249cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7249cc` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x7249cc` | **INT_MULT** | `(unique, 0x100001fe, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 181 | `0x7249cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4), (unique, 0x100001fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7249d2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 183 | `0x7249d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffde, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7249d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4)` | Load value from memory address |
| 185 | `0x7249d5` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7249d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 187 | `0x7249d8` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7249d8` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7249d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7249d8` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x7249d8` | **INT_MULT** | `(unique, 0x10000206, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 192 | `0x7249d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000206, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7249de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 194 | `0x7249de` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7249de` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7249de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7249de` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x7249de` | **INT_MULT** | `(unique, 0x1000020e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 199 | `0x7249de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4), (unique, 0x1000020e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7249e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7249e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fe, 4)` | Load value from memory address |
| 202 | `0x7249e4` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7249e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 204 | `0x7249e7` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7249e7` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7249e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7249e7` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x7249e7` | **INT_MULT** | `(unique, 0x10000216, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 209 | `0x7249e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000216, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x7249ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffba, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7249ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000302, 4)` | Load value from memory address |
| 212 | `0x7249ed` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7249f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x7249f0` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7249f0` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7249f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7249f0` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x7249f0` | **INT_MULT** | `(unique, 0x1000021e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 219 | `0x7249f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4), (unique, 0x1000021e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x7249f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffbe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7249f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000306, 4)` | Load value from memory address |
| 222 | `0x7249f6` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7249f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 224 | `0x7249f9` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7249f9` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7249f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7249f9` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x7249f9` | **INT_MULT** | `(unique, 0x10000226, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 229 | `0x7249f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000226, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x7249ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffc2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7249ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030a, 4)` | Load value from memory address |
| 232 | `0x7249ff` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x724a02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 234 | `0x724a02` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x724a02` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x724a02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x724a02` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x724a02` | **INT_MULT** | `(unique, 0x1000022e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 239 | `0x724a02` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000022e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x724a08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x724a08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030e, 4)` | Load value from memory address |
| 242 | `0x724a08` | **CAST** | `(unique, 0x1000030e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x724a11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 244 | `0x724a11` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x724a11` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(unique, 0x100002ce, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x724a11` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x724a11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x724a11` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x724a11` | **INT_MULT** | `(unique, 0x10000236, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 250 | `0x724a11` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4), (unique, 0x10000236, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 251 | `0x724a11` | **COPY** | `(unique, 0x100002ce, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x724a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x724a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000312, 4)` | Load value from memory address |
| 254 | `0x724a17` | **CAST** | `(unique, 0x10000312, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x724a1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 256 | `0x724a1a` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x724a1a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x724a1a` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x724a1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x724a1a` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x724a1a` | **INT_MULT** | `(unique, 0x1000023e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 262 | `0x724a1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4), (unique, 0x1000023e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x724a20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 264 | `0x724a20` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x724a20` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x724a20` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x724a20` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x724a20` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x724a20` | **INT_MULT** | `(unique, 0x10000246, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 270 | `0x724a20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4), (unique, 0x10000246, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x724a26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffc6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x724a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000316, 4)` | Load value from memory address |
| 273 | `0x724a26` | **CAST** | `(unique, 0x10000316, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x724a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 275 | `0x724a29` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x724a29` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x724a29` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x724a29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x724a29` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x724a29` | **INT_MULT** | `(unique, 0x1000024e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 281 | `0x724a29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4), (unique, 0x1000024e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x724a2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffca, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x724a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031a, 4)` | Load value from memory address |
| 284 | `0x724a2f` | **CAST** | `(unique, 0x1000031a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x724a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 286 | `0x724a32` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x724a32` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x724a32` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x724a32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x724a32` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x724a32` | **INT_MULT** | `(unique, 0x10000256, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 292 | `0x724a32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4), (unique, 0x10000256, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x724a38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 294 | `0x724a38` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x724a38` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x724a38` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x724a38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x724a38` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x724a38` | **INT_MULT** | `(unique, 0x1000025e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 300 | `0x724a38` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4), (unique, 0x1000025e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x724a3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x724a3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031e, 4)` | Load value from memory address |
| 303 | `0x724a3e` | **CAST** | `(unique, 0x1000031e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x724a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 305 | `0x724a41` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x724a41` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x724a41` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x724a41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x724a41` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x724a41` | **INT_MULT** | `(unique, 0x10000266, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 311 | `0x724a41` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4), (unique, 0x10000266, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x724a47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x724a47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000322, 4)` | Load value from memory address |
| 314 | `0x724a47` | **CAST** | `(unique, 0x10000322, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x724a4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 316 | `0x724a4a` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x724a4a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x724a4a` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x724a4a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x724a4a` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x724a4a` | **INT_MULT** | `(unique, 0x1000026e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 322 | `0x724a4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4), (unique, 0x1000026e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x724a50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffce, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x724a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000326, 4)` | Load value from memory address |
| 325 | `0x724a50` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x724a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 327 | `0x724a53` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x724a53` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x724a53` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x724a53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x724a53` | **PTRSUB** | `(unique, 0x100001c2, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x724a53` | **INT_MULT** | `(unique, 0x10000276, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 333 | `0x724a53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4), (unique, 0x10000276, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x724a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x724a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4)` | Load value from memory address |
| 336 | `0x724a59` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x724a5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x724a5c` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x724a5c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x724a5c` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x724a5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x724a5c` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x724a5c` | **INT_MULT** | `(unique, 0x1000027e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 344 | `0x724a5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4), (unique, 0x1000027e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x724a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x724a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032e, 4)` | Load value from memory address |
| 347 | `0x724a62` | **CAST** | `(unique, 0x1000032e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x724a65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 349 | `0x724a65` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x724a65` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x724a65` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x724a65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x724a65` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x724a65` | **INT_MULT** | `(unique, 0x10000286, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 355 | `0x724a65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4), (unique, 0x10000286, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x724a6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 357 | `0x724a6b` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x724a6b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x724a6b` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x724a6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x724a6b` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x724a6b` | **INT_MULT** | `(unique, 0x1000028e, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 363 | `0x724a6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4), (unique, 0x1000028e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x724a71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x724a71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000332, 4)` | Load value from memory address |
| 366 | `0x724a71` | **CAST** | `(unique, 0x10000332, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x724a74` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 368 | `0x724a77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 369 | `0x724a77` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x724a77` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x724a77` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x724a77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x724a77` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x724a77` | **INT_MULT** | `(unique, 0x10000296, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 375 | `0x724a77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4), (unique, 0x10000296, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x724a7d` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 377 | `0x724a80` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 378 | `0x724a80` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000152, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 379 | `0x724a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000336, 4), (register, 0x...` | Store value to memory address |
| 380 | `0x724a80` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x724a80` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x724a80` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x724a80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x724a80` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xc4b94e, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x724a80` | **CAST** | `(unique, 0x10000336, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x724a88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 387 | `0x724a88` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000033a, 4), (unique, 0x6d00, 4)` | Integer addition |
| 388 | `0x724a88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 389 | `0x724a88` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x724a88` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x724a88` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x724a88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x724a88` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0xc4b950, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x724a88` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| 395 | `0x724a88` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x724a90` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 397 | `0x724a90` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x10000342, 4), (unique, 0x1000029e, 4)` | Integer addition |
| 398 | `0x724a90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 399 | `0x724a90` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x724a90` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x724a90` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x724a90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x724a90` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xc4b950, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x724a90` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 405 | `0x724a90` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| 406 | `0x724a90` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x724a98` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 408 | `0x724a98` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (unique, 0x6d00, 4)` | Integer addition |
| 409 | `0x724a98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 410 | `0x724a98` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x724a98` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x724a98` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x724a98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x724a98` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xc4b954, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x724a98` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 416 | `0x724a98` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x724aa0` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 418 | `0x724aa3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 419 | `0x724aa3` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (unique, 0x100002a2, 4)` | Integer addition |
| 420 | `0x724aa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 421 | `0x724aa3` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x724aa3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x724aa3` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x724aa3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x724aa3` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xc4b954, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x724aa3` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 427 | `0x724aa3` | **CAST** | `(unique, 0x10000352, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| 428 | `0x724aa3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x724aab` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 430 | `0x724aae` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x724ab4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x724ab4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x724ab4` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x724ab4` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x724ab4` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x724ab4` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x724ab4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x724ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x724ab9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 440 | `0x724aba` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x724abf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xc7c6f8, 4)` | Signed integer less-than (<) |
| 442 | `0x724abf` | **CBRANCH** | `` | `(ram, 0x724900, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x724ac5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x724ac8` | **CBRANCH** | `` | `(ram, 0x724b13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x724aca` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 446 | `0x724aca` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x724aca` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x724aca` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x724aca` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x724aca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x724ae0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000017a, 4), (ram, 0xc4b9...` | Direct function call |
| 452 | `0x724ae0` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x724ae0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x724ae0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x724ae0` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x724ae0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x724ae0` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x724ae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x724aea` | **CBRANCH** | `` | `(ram, 0x724b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x724afa` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000172,...` | Direct function call |
| 461 | `0x724afa` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x724afa` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x724afa` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x724afa` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x724afa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x724afa` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x724b02` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 468 | `0x724b02` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x724b02` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x724b02` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x724b02` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x724b02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x724b07` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x724b07` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x724b07` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x724b0d` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x724b14` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x724b14` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x724b14` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x724b14` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x724b1d` | **COPY** | `(ram, 0xc7c6f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x724b27` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 483 | `0x724b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x724b27` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 485 | `0x724b27` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x724b27` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x724b27` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x724b27` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x724b27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x724b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x724b34` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 492 | `0x724b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x724b34` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 494 | `0x724b34` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x724b34` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x724b34` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x724b34` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x724b34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x724b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x724b41` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 501 | `0x724b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x724b41` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 503 | `0x724b41` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x724b41` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x724b41` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x724b41` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x724b41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x724b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x724b4d` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 510 | `0x724b4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x724b4d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 512 | `0x724b4d` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x724b4d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x724b4d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x724b4d` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x724b4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x724b4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x724b54` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x724b54` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x724b54` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x724b54` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x724b54` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x724b58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 524 | `0x724b58` | **COPY** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4)` | Direct copy/assignment of a value |
| 525 | `0x724b58` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 526 | `0x724b58` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 527 | `0x724b58` | **COPY** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4)` | Direct copy/assignment of a value |
| 528 | `0x724b58` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |